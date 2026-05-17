AMPLITUDE  = 0.3
PHASE_STEP = 2.0 * Math::PI * 440.0 / 44100.0
$phase = 0.0

module Audio
  ffi_cflags "-include spinel_miniaudio.h"
  ffi_func :audio_start, [], :void
  ffi_func :audio_stop,  [], :void
end

module SP
  ffi_func :write_float, [:ptr, :int, :double], :void
end

def fill_buffer(buf, frame_count)
  frame_count.times do |i|
    sample = Math.sin($phase) * AMPLITUDE
    SP.write_float(buf, i, sample)
    $phase += PHASE_STEP
  end
end

Audio.audio_start
gets
Audio.audio_stop

