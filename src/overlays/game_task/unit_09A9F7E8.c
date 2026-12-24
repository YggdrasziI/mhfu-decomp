/* unit_09A9F7E8: 0x09A9F7E8-0x09A9FBC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9F7E8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern Unk089CC438 *D_089CC438;
extern void func_09A8B618_game_task(UnkObj_A *p, s32 a1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A6A498_game_task(UnkObj_A *, s32);
extern void func_09C557E8(UnkObj_A *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08864408(float, char *, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09BA8ED0_game_task(Unk09A652A0 *);
extern void func_09BAAC60_game_task(Unk09A652A0 *);

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, p->unk80, 0) != 0 && (u8)func_08864408(hi, p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09A9F7E8_game_task(Unk09A652A0 *p, s32 arg1) {
    Vec in;
    Vec out;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk1D6 = 0;
        *(s16 *)((char *)p + 0x468) = 0;
        func_09A8B618_game_task((UnkObj_A *)p, 6);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_09A6A498_game_task((UnkObj_A *)p, -0x4B);
        func_09C557E8((UnkObj_A *)p);
        p->unk3F4 = 0;
        if (arg1 == 0) {
            if (p->unk1E8 == 7) {
                func_088D5C74((UnkObj_A *)p, 0x3EF, 2, 0);
            } else {
                func_088D5C74((UnkObj_A *)p, 0x3F5, 2, 0);
            }
        } else {
            if (p->unk1E8 == 7) {
                func_088D5C74((UnkObj_A *)p, 0x3EE, 2, 0);
            } else {
                func_088D5C74((UnkObj_A *)p, 0x3F4, 2, 0);
            }
        }
        break;
    case 1:
    default:
        if (!(p->unkBC & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
            break;
        }
        if (func_088D6A1C((UnkObj_A *)p, 0xBC) == 1 && (u8)in_frames(p, 10.0f, 40.0f) == 1) {
            if (arg1 == 0) {
                in.x = -8.0f;
            } else {
                in.x = 8.0f;
            }
            in.y = 0.0f;
            in.z = 0.0f;
            in.w = 0.0f;
            vec_xform((Mtx *)((char *)p + 0x10), &in, &out);
            p->unk200 = p->unk200 + out.x;
            p->unk208 = p->unk208 + out.z;
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1 &&
            (s32)((p->unk410 & 8) != 0) != 0) {
            switch (p->unk1E8) {
            case 4:
            case 6:
                if (p->unk1D6 == 0 && p->unk1120 == 2 &&
                    (u8)in_frames(p, 10.0f, 48.0f)) {
                    p->unk1D6 = 1;
                    if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                        p->unk1D6 = 2;
                    } else if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                        p->unk1D6 = 3;
                    }
                }
                if (p->unk1D6 != 0 && (u8)func_08864408(42.0f, p->unk80, 0) != 0) {
                    if (p->unk1D6 == 2) {
                        s32 v = p->unk1F4 + 0x2000;
                        p->unk1F4 = v;
                        *(s16 *)((char *)p + 0x320) = v;
                    }
                    if (p->unk1D6 == 3) {
                        s32 v = p->unk1F4 - 0x2000;
                        p->unk1F4 = v;
                        *(s16 *)((char *)p + 0x320) = v;
                    }
                    if (p->unk1E8 == 4) {
                        func_09BA8ED0_game_task(p);
                    } else {
                        func_09BAAC60_game_task(p);
                    }
                }
                break;
            }
        }
        break;
    }
}
