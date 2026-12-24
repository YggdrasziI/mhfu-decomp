/* unit_09BB6358: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6358_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

extern Unk089CC438 *D_089CC438;
extern s16 D_0899D1A0[][12];
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_088D81F0(char *);
extern void func_088D81E4(char *);

static inline u16 item(s32 i) {
    return *(u16 *)((char *)(i * 4) + (s32)D_089CC438 + 0x6AEA6);
}

void func_09BB6358_game_task(char *p) {
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5) += 1;
        func_088D5C74((UnkObj_A *)p, 0x57C, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        F32(p, 0x69C) = 1.0f;
        if (func_088D6A1C((UnkObj_A *)p, 0x2F) == 1) {
            F32(p, 0x69C) = 1.1764705f;
        } else if (func_088D6A1C((UnkObj_A *)p, 0x30) == 1) {
            F32(p, 0x69C) = 1.3333334f;
        } else if (func_088D6A1C((UnkObj_A *)p, 0x31) == 1) {
            F32(p, 0x69C) = 1.5384616f;
        } else if (func_088D6A1C((UnkObj_A *)p, 0x32) == 1) {
            F32(p, 0x69C) = 0.90909088f;
        } else if (func_088D6A1C((UnkObj_A *)p, 0x33) == 1) {
            F32(p, 0x69C) = 0.8333333f;
        } else if (func_088D6A1C((UnkObj_A *)p, 0x34) == 1) {
            F32(p, 0x69C) = 0.7692308f;
        }
        if (item(U16(p, 0x686)) == 0x80 || item(U16(p, 0x686)) == 0) {
            func_088D81F0(p);
        } else if (U8(p, 0x5F6) != 0xFF) {
            func_088D81F0(p);
            U8(p, 0x55C) = 0;
        } else {
            func_088D81E4(p);
            U8(p, 0x55C) = D_0899D1A0[item(U8(p, 0x5F6))][0];
        }
        break;
    case 1:
    default:
        if (!(U16(p, 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
        }
        break;
    }
}
