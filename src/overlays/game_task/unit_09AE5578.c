/* unit_09AE5578: 0x09AE5578-0x09AE56B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE5578_game_task.
 */
#include "unk_objects.h"

/* func_09AE5578_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC8EE0_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AD3108_game_task(UnkObj_A *p, s32 bit);
extern s32 func_09AC9020_game_task(UnkObj_A *a0, s16 a1);
extern void func_09ACF500_game_task(UnkObj_A *p);

void func_09AE5578_game_task(char *p) {
    char *q = p + 0x790;
    s32 v;

    func_09AC8EE0_game_task((UnkObj_A *)p, 1, 0, 0);
    func_09AD3108_game_task((UnkObj_A *)p, 3);
    func_09AD3108_game_task((UnkObj_A *)p, 4);
    *(s16 *)(q + 0x10) = 0;
    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x4B6) = 0;
    v = func_09AC9020_game_task((UnkObj_A *)p, 0);
    *(s16 *)(p + 0x2E4) = v;
    *(s16 *)(p + 0x41E) = v;
    if (*(u8 *)(p + 0x1E8) != 8) {
        func_09ACF500_game_task((UnkObj_A *)p);
    }
    *(u8 *)(p + 0x52D) = 0;
    *(u8 *)(p + 0x3D0) = 0;
    *(s16 *)(q + 0xA) = 0x4000;
    *(s32 *)(q + 0x30) = 0x100;
    *(s32 *)(q + 0x34) = 0x200;
    *(s32 *)(q + 0x38) = 0x100;
    *(s32 *)(q + 0x18) = 0x2000;
    *(s32 *)(q + 0x14) = 0;
    *(u8 *)(q + 0x44) = 0;
    *(u8 *)(q + 0x45) = 0;
    *(u8 *)(q + 0x46) = 0;
    *(u8 *)(q + 0xF) = 0;
    *(s16 *)(q + 0x4E) = 0;
    *(u8 *)(q + 0x56) = 0;
    *(u8 *)(q + 0x57) = 0;
    *(s16 *)(q + 0x5E) = 0;
    *(s16 *)(q + 0x60) = 0;
    *(s16 *)(q + 0x50) = 0;
    *(u8 *)(q + 0x58) = 0;
    *(u8 *)(q + 0x59) = 0;
    *(s16 *)(q + 0x62) = 0;
    *(s16 *)(q + 0x64) = 0;
    *(s16 *)(q + 0x52) = 0;
    *(u8 *)(q + 0x5A) = 0;
    *(u8 *)(q + 0x5B) = 0;
    *(s16 *)(q + 0x66) = 0;
    *(s16 *)(q + 0x68) = 0;
    *(s16 *)(q + 0x54) = 0;
    *(u8 *)(q + 0x5C) = 0;
    *(u8 *)(q + 0x5D) = 0;
    *(s16 *)(q + 0x6A) = 0;
    *(s16 *)(q + 0x6C) = 0;
    if (*(u8 *)(p + 0x1E8) == 8) {
        *(f32 *)(p + 0x2A8) = 450.0f;
    } else {
        *(f32 *)(p + 0x2A8) = 250.0f;
    }
}
