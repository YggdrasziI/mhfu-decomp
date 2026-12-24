/* unit_09A9DAC0: 0x09A9DAC0-0x09A9DFE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9DAC0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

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
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A6A498_game_task(UnkObj_A *, s32);
extern void func_09C557E8(UnkObj_A *);
extern void func_09C6B460(char *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08864408(float, char *, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09BA8ED0_game_task(UnkObj_A *);
extern void func_09BAAC60_game_task(UnkObj_A *);
extern void func_09BA64E0_game_task(char *);

static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    s32 r;
    if (func_08864408(lo, p + 0x80, 0) != 0 && func_08864408(hi, p + 0x80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline s32 flag8(char *p) {
    return (*(u32 *)(p + 0x410) & 8) != 0;
}

static inline u8 flag_ready(char *p) {
    u32 f = *(u32 *)(p + 0x480);
    u8 r;
    if ((s32)flag8(p) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09A9DAC0_game_task(char *p, s32 arg1) {
    Vec in;
    Vec out;
    u8 s;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(s32 *)(p + 0x3F4) = 0;
        if (arg1 == 3) {
            func_09A8B618_game_task((UnkObj_A *)p, 0x10);
        } else {
            func_09A8B618_game_task((UnkObj_A *)p, 6);
        }
        *(s32 *)(p + 0x414) = 0;
        func_09AA9128_game_task((UnkObj_A *)p);
        *(s16 *)(p + 0x468) = 0;
        *(u8 *)(p + 0x1D6) = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_09A6A498_game_task((UnkObj_A *)p, -0x4B);
        func_09C557E8((UnkObj_A *)p);
        if (*(u16 *)(p + 0x1138) != 0) {
            *(s16 *)(p + 0x1138) = 0;
            func_09C6B460(p, 4);
        }
        if (arg1 == 0 || arg1 == 3) {
            *(u8 *)(p + 0x1D5) = 2;
            if ((*(u8 *)(p + 0x1E8) == 2 || *(u8 *)(p + 0x1E8) == 8) &&
                (s32)((*(u32 *)(p + 0x410) & 8) != 0) == 1) {
                func_088D5C74((UnkObj_A *)p, 0x3F3, 2, 0);
            } else {
                func_088D5C74((UnkObj_A *)p, 0x1C, 2, 0);
            }
        } else if (arg1 == 2) {
            *(u8 *)(p + 0x1D5) = 2;
            func_088D5C74((UnkObj_A *)p, 0x1C, 2, 0);
        } else {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74((UnkObj_A *)p, 0x16, 0, 0);
        }
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74((UnkObj_A *)p, 0x1C, 0, 6);
        }
        break;
    case 2:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            if (arg1 == 2) {
                func_09A67778_game_task((UnkObj_A *)p, 2, 0x1E, 0);
            } else {
                func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
            }
            break;
        }
        if (func_088D6A1C((UnkObj_A *)p, 0xBC) == 1 && (u8)in_frames(p, 10.0f, 40.0f) == 1) {
            in.z = 10.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform((Mtx *)(p + 0x10), &in, &out);
            *(f32 *)(p + 0x200) = *(f32 *)(p + 0x200) + out.x;
            *(f32 *)(p + 0x208) = *(f32 *)(p + 0x208) + out.z;
        }
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1 &&
            (arg1 == 0 || arg1 == 3) && (s32)((*(u32 *)(p + 0x410) & 8) != 0) != 0) {
            switch (*(u8 *)(p + 0x1E8)) {
            case 4:
            case 6:
                if (*(u8 *)(p + 0x1D6) == 0 && *(s32 *)(p + 0x1120) == 2 &&
                    (u8)in_frames(p, 10.0f, 58.0f)) {
                    *(u8 *)(p + 0x1D6) = 1;
                    if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                        *(u8 *)(p + 0x1D6) = 2;
                    } else if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x200000) == 1) {
                        *(u8 *)(p + 0x1D6) = 3;
                    }
                }
                if (func_08864408(44.0f, p + 0x80, 0) != 0 && (s = *(u8 *)(p + 0x1D6)) != 0) {
                    if (s == 2) {
                        s32 v = *(s32 *)(p + 0x1F4) + 0x2000;
                        *(s32 *)(p + 0x1F4) = v;
                        *(s16 *)(p + 0x320) = v;
                    }
                    if (*(u8 *)(p + 0x1D6) == 3) {
                        s32 v = *(s32 *)(p + 0x1F4) - 0x2000;
                        *(s32 *)(p + 0x1F4) = v;
                        *(s16 *)(p + 0x320) = v;
                    }
                    if (*(u8 *)(p + 0x1E8) == 4) {
                        func_09BA8ED0_game_task((UnkObj_A *)p);
                    } else {
                        func_09BAAC60_game_task((UnkObj_A *)p);
                    }
                }
                break;
            case 2:
                if (func_08864408(40.0f, p + 0x80, 0) && flag_ready(p) == 1) {
                    func_09BA64E0_game_task(p);
                }
                break;
            }
        }
        break;
    }
}
