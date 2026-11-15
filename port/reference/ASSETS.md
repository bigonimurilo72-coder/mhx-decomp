# Asset Processing Summary

## Overview
- Total LINK records: 4389 across 69 files (107.1 MiB)
- Extracted: 4349 payloads + 40 zero/skipped
- CPK0 files: 3789 total

## CPK0 Decompression
- CPK0 format: "CPK0" + u32 compressed_size + u32 decompressed_size + u32 reserved (16-byte header)
- Compression: LZSS with 12-bit offset, 4-bit length (+3), 4KB window, LSB-first flag bits
- Successfully decompressed: 809 files (std variant, flag byte 0x7F or 0xBF)
- Remaining: 2980 files use other LZSS variants or different compression schemes
- Decompressed payload types: PTEX (textures), RIFF (audio), PNG (images)

## Audio (port/assets/audio/)
- Source: 536 RIFF/ATRAC3+ files from LINK records
- Converted to PCM WAV (44100 Hz, 16-bit, stereo) using ffmpeg
- Codec: ATRAC3+ (atrac3, 44100 Hz, 2 ch, 104736 bps)
- All 536 files successfully converted
- Manifest: port/assets/audio/audio_manifest.json

## Textures (port/assets/textures/)
- PTEX format: "PTEX" + u32 payloadSize + u32 flags + u32 reserved (16-byte header)
- Descriptors: array of {u32 dataOffset, u32 dataSize, u32 format, u32 index} starting at 0x10
- Pixel data starts at 0x50
- Total PTEX containers: 826 (17 direct + 809 decompressed from CPK0)
- Total individual textures: 912
- Format distribution: 0x00010101 (612), 0x00010202 (107), 0x00000000 (35), others
- Manifest: port/assets/textures/ptex_manifest.json

## Images (port/assets/textures/)
- 6 PNG files directly extracted from LINK
- Standard PNG format, no conversion needed

## Raw (port/assets/decoded/)
- 3789 undecoded CPK0 files remaining
- 40 zero-payload records skipped
- Manifest: port/assets/decoded/manifest.json

## Tools
- tools/decode-assets.mjs: LINK container parser and payload extractor
- tools/link.mjs: LINK format utilities
- tools/decode-cpk0.mjs: CPK0 LZSS decompressor (std variant)
- tools/convert-audio.mjs: RIFF/ATRAC3+ to PCM WAV converter
- tools/decode-ptex.mjs: PTEX descriptor parser and pixel data extractor
- tools/organize-assets.mjs: Asset organization and manifest generator

## CPK0 LZSS Variants (unresolved)
The following first-byte patterns indicate different compression variants:
- 0x7F/0xBF: std LZSS (12-bit offset, 4-bit length, +3, 4KB, LSB-first) - SOLVED
- 0xF5/F9/D5/E7/55/67/5F/DF/FF/EA/FD: unresolved (different params or algorithms)
- 0x5F486561 ("_Hea"): likely uncompressed header data
- 0xDF646273 ("dbsT"): likely database/structured data
- 0xFF524946 ("RIFF"): already RIFF data (uncompressed)
- 0xEAEDFD0C: unknown format

## Next Steps
1. Investigate remaining CPK0 compression variants
2. Parse PTEX format codes to determine pixel format (RGB565, RGBA4444, etc.)
3. Convert PTEX textures to standard image formats (PNG)
4. Extract 3D models from PTEX data (vertex/index buffers)
5. Map texture formats to PSP GU pixel formats