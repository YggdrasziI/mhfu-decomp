/* unit_09A9E188: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9E188_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_xform(char *m, Vec *src, Vec *dst) {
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

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
struct VObj {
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
    char pad4[0x1D5 - 4];
    u8 b1D5;
    char pad1D6[0x1E6 - 0x1D6];
    u16 h1E6;
};

#define F(o, k) (*(f32 *)((char *)(o) + (k)))
#define W(o, k) (*(s32 *)((char *)(o) + (k)))
#define UW(o, k) (*(u32 *)((char *)(o) + (k)))
#define H(o, k) (*(s16 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))
#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern void func_09A6F4C0_game_task(VObj *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(VObj *, s32);
extern void func_088D5C74(VObj *, s32, s32, s32);
extern void func_09AA5170_game_task(VObj *, s32, s32);
extern void func_09A6A380_game_task(VObj *, s32);
extern void func_09A67778_game_task(VObj *, u16, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A8B478_game_task(VObj *);
extern s32 func_088D852C(VObj *, u16, f32, f32);
extern s32 func_09AA5EB0_game_task(VObj *);
extern u8 func_08865CB8(VObj *, s32, s32);
void func_09A9E188_game_task(VObj *o, s32 arg1);
}

void func_09A9E188_game_task(VObj *o, s32 arg1)
{
    Vec in;
    Vec out;
    u8 r;
    u8 st;

    W(o, 0x614) |= 4;
    st = o->b1D5;
    switch (st) {
    case 0:
        o->b1D5 = st + 1;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x600);
        W(o, 0x3F4) = 0;
        H(o, 0x630) = 0x1E;
        if (arg1 != 1) {
            if (UH(o, 0x324) != 3) {
                func_088D5C74(o, 3, 0, 0);
            }
        } else {
            func_088D5C74(o, 3, 4, 0x1E);
        }
        F(o, 0x94) = 2.5f;
        F(o, 0xD4) = 2.5f;
        H(o, 0x320) = W(o, 0x1F4);
        func_09AA5170_game_task(o, 0, 0);
        return;
    default:
    case 1:
        break;
    }
    F(o, 0x94) = 2.5f;
    F(o, 0xD4) = 2.5f;
    func_09A6A380_game_task(o, -1);
    if (H(o, 0x55A) < 0x4C) {
        func_09A67778_game_task(o, 0, 0x22, 0);
        return;
    }
    if ((W(o, 0x484) & 0x4000) && H(o, 0x55A) >= 0x4B && func_0884FA5C(D_089CC438, 1) == 0) {
        H(o, 0x320) = W(o, 0x1F4);
        o->vfunc_6C(0, 0x1C, 4);
        return;
    }
    if (UH(o, 0x49E) >= 0x28) {
        func_09A8B478_game_task(o);
    }
    if (func_088D852C(o, 0, 85.0f, -60.0f) != 0) {
        H(o, 0x320) = W(o, 0x1F4);
        func_09A67778_game_task(o, 0, 6, 0);
        return;
    }
    if ((s32)((W(o, 0x111C) & 0x100) != 0) == 1 && (u16)(W(o, 0x2C0) - W(o, 0x1F4) + 0x2000) > 0x4000) {
        func_09A67778_game_task(o, 0, 0x20, 0);
        return;
    }
    in.z = 5.0f;
    in.x = 0.0f;
    in.y = 0.0f;
    in.w = 0.0f;
    vec_xform((char *)o + 0x10, &in, &out);
    F(o, 0x200) += out.x;
    F(o, 0x208) += out.z;
    if ((s32)(o->h1E6 == D_089CC438->unk28) != 0) {
        r = func_09AA5EB0_game_task(o);
        if (r != 5 && ((s32)(o->h1E6 == D_089CC438->unk28) == 1 ||
                   (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0)) {
            if (func_08865CB8(o, 0, 0x22) == 0 || H(o, 0x55A) > 0) {
            if (r == 3) {
                if (H(o, 0x630) == 0) {
                    func_09A67778_game_task(o, 0, 0x24, 0);
                } else {
                    func_09AA5170_game_task(o, 0, 0);
                }
            } else {
                W(o, 0x614) |= 4;
                func_09A67778_game_task(o, 0, 0x2C, 0);
            }
            } else {
                o->vfunc_6C(0, 0x21, 0);
            }
        } else {
            func_09AA5170_game_task(o, 0, 0);
        }
        if (B(o, 0x1E0) != 0) {
            o->vfunc_6C(0, 0x3B, 0);
        }
    }
}
