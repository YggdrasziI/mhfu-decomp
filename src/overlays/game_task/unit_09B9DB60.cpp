/* unit_09B9DB60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DB60_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09C0B6D8_game_task;
extern f32 D_09C0B6E0_game_task;
extern F2 D_09C0B6E8_game_task;
extern f32 D_09C0B6F0_game_task;
extern s32 __ptmf_test(f32 *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09A878E8_game_task(Unk09A652A0 *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09B9DA48_game_task(char *, UnkObj_A *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C752D0(Vec *, s32, f32);

static inline void set_pmf1(char *o) {
    F3 f;

    f.a = D_09C0B6D8_game_task.a;
    f.b = D_09C0B6D8_game_task.b;
    f.c = D_09C0B6E0_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

static inline void set_pmf2(char *o) {
    F3 f;

    f.a = D_09C0B6E8_game_task.a;
    f.b = D_09C0B6E8_game_task.b;
    f.c = D_09C0B6F0_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void func_09B9DB60_game_task(char *o) {
    char *owner = *(char **)(o + 0x10);

    switch (*(u8 *)(o + 0x89)) {
    case 0:
        if (*(u8 *)(o + 0xD) == 1) {
            *(f32 *)(o + 0xA0) += 0.1f;
        } else {
            *(f32 *)(o + 0xA0) += 0.033333335f;
        }
        if (--*(s16 *)(o + 0xC2) <= 0) {
            *(u8 *)(o + 0x89) += 1;
            if (*(u8 *)(o + 0xD) == 1) {
                *(f32 *)(o + 0xA0) = 3.0f;
            } else {
                *(f32 *)(o + 0xA0) = 1.0f;
            }
        }
        if (func_09A878E8_game_task((Unk09A652A0 *)owner) != 1) {
            set_pmf1(o);
            return;
        }
        break;
    case 1:
        if (*(s16 *)(o + 0xC2) >= 0x3C) {
            *(u8 *)(o + 0x89) += 1;
            *(u8 *)(o + 0x8A) = 0xF;
            if (*(u16 *)(o + 0x18) == cur_id(D_089CC438)) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, *(u8 *)(o + 0xC), 0, (Vec *)(o + 0x40), 1, 0, 0, 0);
            }
        }
    case 2:
        if (++*(s16 *)(o + 0xC2) > 0x153 || func_09A878E8_game_task((Unk09A652A0 *)owner) != 1) {
            if (*(u16 *)(o + 0x18) == cur_id(D_089CC438)) {
                func_09C752D0((Vec *)(o + 0x40), 0, 1.0f);
                if (*(u8 *)(o + 0xD) == 1) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, *(char **)(o + 0x10), (Vec *)(o + 0x40), 0x38,
                                            *(u16 *)(o + 0x18), *(u8 *)(o + 0xE0));
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, *(char **)(o + 0x10), (Vec *)(o + 0x40), 0x37,
                                            *(u16 *)(o + 0x18), *(u8 *)(o + 0xE0));
                }
            }
            set_pmf2(o);
            return;
        }
        if (*(u8 *)(o + 0x8B) == 0) {
            s32 n = 0x140 - *(s16 *)(o + 0xC2);

            if (0.8f * (f32)*(s16 *)(o + 0xC4) > (f32)n && n > 2) {
                *(u8 *)(o + 0x8B) = 2;
            }
        } else if (--*(u8 *)(o + 0x8B) == 0) {
            *(s16 *)(o + 0xC4) = 0x140 - *(s16 *)(o + 0xC2);
        }
        if (*(u16 *)(o + 0x18) == cur_id(D_089CC438) && *(s16 *)(o + 0xC2) >= 0x3C) {
            if (*(s16 *)(o + 0xC2) & 1) {
                func_09C58C50(0xC000, 0, 2, (Vec *)(o + 0x40), 1.0f);
            }
            if (--*(u8 *)(o + 0x8A) <= 0) {
                *(u8 *)(o + 0x8A) = 0xF;
                func_08883B54(D_08A62D8C, 1, 0x25, 0, *(u8 *)(o + 0xC), 0, (Vec *)(o + 0x40), 1, 0, 0, 0);
            }
        }
        break;
    }
    func_09B9DA48_game_task(o, (UnkObj_A *)owner);
}

}
