/* unit_09BA1F60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA1F60_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D1BA8(UnkObj_A *);
extern void func_09CB1C58(char *, s32, f32);

static inline u8 is_cur(char *p) {
    return U16(p, 0x1E6) == D_089CC438->unk28;
}

void func_09BA1F60_game_task(char *p, s32 idx) {
    f32 lo;
    f32 hi;
    s32 v;

    S16(p, 0x468) = 2;
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5) += 1;
        U8(p, 0x1D6) = 0;
        U8(p, 0x1D7) = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        S32(p, 0x410) |= 8;
        S32(p, 0x614) |= 0x800;
        S16(p, 0x672) = 0;
        U8(p, 0x60E) = 0;
        S32(p, 0x414) = 0x5A;
        if ((u8)func_088D6A1C((UnkObj_A *)p, 0xD7) == 1) {
            S32(p, 0x414) = (s16)(0.8f * S32(p, 0x414));
        } else if ((u8)func_088D6A1C((UnkObj_A *)p, 0xD8) == 1) {
            S32(p, 0x414) = (s16)(1.2f * S32(p, 0x414));
        }
        U8(p, 0x1149) = 0;
        switch (idx) {
        case 0:
        case 4:
        default:
            U8(p, 0x1D5) += 1;
            func_088D5C74((UnkObj_A *)p, 0x579, 4, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            return;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x597, 2, 0);
            break;
        case 2:
            func_088D5C74((UnkObj_A *)p, 0x58C, 4, 0);
            break;
        case 3:
            U8(p, 0x1D5) += 1;
            func_088D5C74((UnkObj_A *)p, 0x58A, 4, 0);
            break;
        case 5:
            U8(p, 0x1D5) += 1;
            v = S32(p, 0x1F4) + 0x2000;
            S32(p, 0x1F4) = v & 0xFFFF;
            S16(p, 0x320) = v;
            func_088D5C74((UnkObj_A *)p, 0x590, 0, 0);
            break;
        case 6:
            v = S32(p, 0x1F4) - 0x2000;
            S32(p, 0x1F4) = v & 0xFFFF;
            S16(p, 0x320) = v;
            func_088D5C74((UnkObj_A *)p, 0x592, 0, 0);
            break;
        }
        break;
    case 1:
        switch (idx) {
        case 0:
        default:
            if (!(U16(p, 0xBC) & 1)) {
                U8(p, 0x1D5) += 1;
                func_088D5C74((UnkObj_A *)p, 0x579, 0, 0x38);
            } else if (is_cur(p) != 0) {
                if (U8(p, 0x1D6) == 0 && (u8)func_08864408(10.0f, p + 0x80, 0) == 0 && S32(p, 0x1124) != 2) {
                    U8(p, 0x1D6) = 2;
                }
                if (U8(p, 0x1D6) == 2 && (u8)func_08864408(10.0f, p + 0x80, 0) != 0) {
                    U8(p, 0x60E) = 0;
                    F32(p, 0x69C) = 1.0f;
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0x1D, 4);
                }
            }
            break;
        case 2:
            if (!(U16(p, 0xBC) & 1)) {
                U8(p, 0x1D5) += 1;
                func_088D5C74((UnkObj_A *)p, 0x579, 2, 0x32);
            }
            break;
        case 6:
            if (!(U16(p, 0xBC) & 1)) {
                U8(p, 0x1D5) += 1;
                func_088D5C74((UnkObj_A *)p, 0x579, 0, 0x34);
            }
            break;
        }
        break;
    case 2:
    default:
        if (idx == 3) {
            lo = 0.0f;
            hi = 24.0f;
        } else if (idx == 5) {
            lo = 2.0f;
            hi = 26.0f;
        } else {
            lo = 34.0f;
            hi = 58.0f;
        }
        if (is_cur(p) == 0) {
            if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && U8(p, 0x1D7) == 0 && S8(p, 0x1149) == 1) {
                U8(p, 0x1D7) += 1;
                func_09CB1C58(p, 8, 1.0f);
            }
        } else {
            if ((u8)func_08864408(lo, p + 0x80, 0) != 0) {
                if (S32(p, 0x1124) != 2) {
                    U8(p, 0x1D6) = 1;
                }
                if (U8(p, 0x1D7) == 0 && U8(p, 0x1D6) == 0) {
                    U8(p, 0x1D7) += 1;
                    func_09CB1C58(p, 8, 1.0f);
                    U8(p, 0x1149) = 1;
                }
                if (U8(p, 0x1D6) == 0) {
                    F32(p, 0x69C) = 0.5f;
                    S16(p, 0x672) += 1;
                    if (--S32(p, 0x414) <= 0) {
                        U8(p, 0x1D6) = 1;
                    }
                } else {
                    F32(p, 0x69C) = 1.0f;
                }
            }
            if ((u8)func_08864408(hi, p + 0x80, 0) != 0 && U8(p, 0x1D6) == 1) {
                U8(p, 0x60E) = func_088D1BA8((UnkObj_A *)p);
                F32(p, 0x69C) = 1.0f;
                switch (idx) {
                case 3:
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0x1B, 4);
                    break;
                case 5:
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0x1C, 4);
                    break;
                default:
                    func_09A67778_game_task((UnkObj_A *)p, 1, 0x1A, 4);
                    break;
                }
            }
        }
        break;
    }
}
