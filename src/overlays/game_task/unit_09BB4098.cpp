/* unit_09BB4098: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4098_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0xC];
    Vec mtx[4];
    char pad50[0x30];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0xE];
    u16 h1E6;
    char pad1E8[0x18];
    f32 f200;
    char pad204[0x4];
    f32 f208;
    char pad20C[0x118];
    u16 h324;
    char pad326[0xEA];
    s32 w410;
    char pad414[0x54];
    s16 h468;
    char pad46A[0x212];
    u8 b67C;
    char pad67D[0xA9F];
    s32 w111C;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern s32 func_09A8B4D0_game_task(Obj *, s32);
extern s32 func_09BB4850_game_task(Obj *);
extern s32 func_09BB4890_game_task(Obj *, u8, u8);
extern s32 func_09BB4D10_game_task(Obj *);
extern s32 func_09A8B160_game_task(Obj *);

static inline void vec_xform(Vec *m, Vec *src, Vec *dst) {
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

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, anim, 0) != 0 && func_08864408(to, anim, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BB4098_game_task(Obj *p, s32 mode) {
    Vec in;
    Vec out;

    switch (p->b1D5) {
    case 0:
        p->h468 = 0x28;
        p->w410 |= 8;
        p->b1D6 = 0;
        p->b1D7 = 0xFF;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        if (mode == 0) {
            p->b1D5 = 2;
            func_088D5C74(p, 0x581, 4, 10);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x46, 0);
        } else if (mode == 1) {
            p->b1D5++;
            func_088D5C74(p, 0x3F2, 2, 0);
        } else {
            p->b1D5 = 2;
            func_088D5C74(p, 0x581, 4, 0x18);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x6D, 0);
            p->h468 = 0x21;
        }
        break;
    case 1:
        if (!(p->hBC & 1)) {
            p->b1D5++;
            func_088D5C74(p, 0x581, 0, 0x2A);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x46, 0);
            p->w111C &= ~0x800;
        }
        break;
    case 2:
    default:
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((u8)func_09A8B4D0_game_task(p, 7) != 1) {
            if (p->h324 == 0x581 && func_08864408(44.0f, p->anim, 0) == 0) {
                in.x = 0.0f;
                in.y = 0.0f;
                in.z = 4.0f;
                in.w = 0.0f;
                vec_xform(p->mtx, &in, &out);
                p->f200 += out.x;
                p->f208 += out.z;
            }
            if ((s32)(p->h1E6 == D_089CC438->unk28) == 1) {
                if (p->b1D7 == 0xFF) {
                    if ((u8)in_range(p->anim, 78.0f, 100.0f)) {
                        p->b1D7 = func_09BB4850_game_task(p);
                        p->b1D7 = func_09BB4890_game_task(p, p->b1D7, 1);
                    }
                }
                if (p->b1D7 != 0xFF) {
                    if ((u8)in_range(p->anim, 78.0f, 100.0f)) {
                        if (p->b1D7 == 1) {
                            if (p->b67C == 0 || !(u8)func_09BB4D10_game_task(p)) {
                                p->vfunc_6C(1, 0xE, 0xC);
                            } else {
                                p->vfunc_6C(1, 0xC, 4);
                            }
                        } else {
                            func_09BB4890_game_task(p, p->b1D7, 0);
                        }
                    }
                }
                if (func_08864408(78.0f, p->anim, 0) != 0) {
                    func_09A8B160_game_task(p);
                }
            }
        }
        break;
    }
}

}
