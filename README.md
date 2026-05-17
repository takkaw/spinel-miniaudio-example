# spinel-miniaudio-example

An example of real-time audio synthesis using [Spinel](https://github.com/matz/spinel) and [miniaudio](https://miniaud.io/).

## What is this?

`sine.rb` generates a sine wave in real-time using Spinel's FFI to call miniaudio's audio callback.

## Requirements

- [Spinel](https://github.com/matz/spinel) (built)

> **Note:** Tested on macOS (Apple Silicon) only. miniaudio supports multiple platforms, so it may work on Linux and Windows as well.

## Setup

If you haven't installed Spinel yet:
```bash
git clone https://github.com/matz/spinel
cd spinel && make deps && make all && cd ..
```

Clone this repository and download miniaudio:
```bash
git clone https://github.com/takkaw/spinel-miniaudio-example
cd spinel-miniaudio-example
curl -o miniaudio.h https://raw.githubusercontent.com/mackron/miniaudio/master/miniaudio.h
```

## Usage

```bash
../spinel/spinel sine.rb
./sine
```

Press Enter to stop.
