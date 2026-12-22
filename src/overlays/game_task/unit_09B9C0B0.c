/* unit_09B9C0B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C0B0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C18FD0_game_task;

void func_09B9C0B0_game_task(char *p, UnkObj_A *o, s32 kind) {
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0x26;
    *(u8 *)(p + 0xD) = kind;
    *(u8 *)(p + 0x15) = o->unk1E6;
    *(u16 *)(p + 0xC2) = o->unk324;
    *(char **)(p + 0x10) = (char *)o;
    *(u8 *)(p + 0xF) = o->unk1E9;
    *(u16 *)(p + 0x66) = o->unk1F4;
    *(u16 *)(p + 0xD0) = o->unk322;
    *(u8 *)(p + 0x8A) = 0;
    *(u8 *)(p + 0x8B) = 0;
    *(s32 *)(p + 0x90) = o->unk1F0;
    *(s32 *)(p + 0x94) = o->unk1F4;
    *(s32 *)(p + 0x98) = o->unk1F8;
    *(s32 *)(p + 0x9C) = *(s32 *)((char *)o + 0x1FC);
    *(f32 *)(p + 0x40) = o->unk200;
    *(f32 *)(p + 0x44) = o->unk204;
    *(f32 *)(p + 0x48) = o->unk208;
    *(f32 *)(p + 0x4C) = *(f32 *)((char *)o + 0x20C);
    *(u8 *)((char *)o + 0x33D) = 0;
    *(u8 *)((char *)o + 0x3F8) = 0;
    g = D_09C18FD0_game_task;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}
