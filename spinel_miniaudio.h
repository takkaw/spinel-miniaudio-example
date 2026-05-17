#define MINIAUDIO_IMPLEMENTATION
#include "miniaudio.h"

static long long sp_fill_buffer(long long buf, long long frame_count);

static ma_device sp_device;

static void write_float(void* buf, int i, double v) { ((float*)buf)[i] = (float)v; }

static void data_callback(ma_device* pDevice, void* pOutput,
                          const void* pInput, ma_uint32 frameCount) {
    sp_fill_buffer((long long)pOutput, (long long)frameCount);
}

static void audio_start() {
    ma_device_config config = ma_device_config_init(ma_device_type_playback);
    config.playback.format   = ma_format_f32;
    config.playback.channels = 1;
    config.sampleRate        = 44100;
    config.dataCallback      = data_callback;
    ma_device_init(NULL, &config, &sp_device);
    ma_device_start(&sp_device);
}

static void audio_stop() {
    ma_device_uninit(&sp_device);
}
