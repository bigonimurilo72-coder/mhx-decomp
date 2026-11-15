#pragma once
/*
 * Base types for the Mega Man: Maverick Hunter X source port.
 *
 * Deliberately hardware-agnostic: the game code only ever sees these types,
 * so the same sources can be compiled for a PC backend, wrapped in a Rust or
 * TypeScript host, or transpiled. Nothing here includes a platform header.
 *
 * Ghidra -> port type mapping used when translating:
 *   undefined1 -> u8        undefined2 -> u16
 *   undefined4 -> u32       undefined8 -> u64
 *   byte       -> u8        ushort     -> u16
 *   uint       -> u32       int        -> s32
 *   code *     -> function pointer typedef from the matching module header
 *   DAT_xxxxxx -> a named field in the recovered struct / global table
 */

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

typedef int8_t s8;
typedef int16_t s16;
typedef int32_t s32;
typedef int64_t s64;

typedef float f32;
typedef double f64;

typedef uintptr_t uptr;
typedef intptr_t sptr;

#define MHX_ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))
#define MHX_UNUSED(value) ((void)(value))

/* Helpers for translating MIPS address materialisation (lui/addiu pairs). */
#define MHX_HI16(value) ((u32)(value) >> 16)
#define MHX_LO16(value) ((u32)(value) & 0xFFFFu)
#define MHX_HI16_SIGNED(value) ((((s32)(value) >> 16) + (((s32)(value) & 0x8000) ? 1 : 0)) & 0xFFFFu)

/* Common PSX/PSP pad bits, kept identical to sceCtrl so translated code that
 * compares raw button masks keeps working. */
enum {
	MHX_PAD_SELECT = 0x000001,
	MHX_PAD_START = 0x000008,
	MHX_PAD_UP = 0x000010,
	MHX_PAD_RIGHT = 0x000020,
	MHX_PAD_DOWN = 0x000040,
	MHX_PAD_LEFT = 0x000080,
	MHX_PAD_LTRIGGER = 0x000100,
	MHX_PAD_RTRIGGER = 0x000200,
	MHX_PAD_TRIANGLE = 0x001000,
	MHX_PAD_CIRCLE = 0x002000,
	MHX_PAD_CROSS = 0x004000,
	MHX_PAD_SQUARE = 0x008000,
	MHX_PAD_HOME = 0x010000,
	MHX_PAD_HOLD = 0x020000,
	MHX_PAD_NOTE = 0x800000,
};
