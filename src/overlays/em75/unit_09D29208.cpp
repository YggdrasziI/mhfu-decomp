/* unit_09D29208: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29208_em75.
 */
/* func_09D29208_em75: state machine on the byte at +0x1D5 (states 0 to 4),
 * the last two dispatching on the second argument. C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 rot1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos200; /* 0x200 */
    char pad210[0x244 - 0x210];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 flags410; /* 0x410 */
    char pad414[0x5D0 - 0x414];
    Vec tgt5D0; /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
};

extern "C" {
void func_08865E40(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_08864348(f32, char *, s32);
s32 func_08864408(f32, char *, s32);
void func_09D26158_em75(Obj *o, s16 a1, s32 a2);
void func_09AC8DE0(Obj *o, s32 *q);
u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
s32 func_09AD9B50(Obj *o, u16 a1, s32 a2);

static inline u8 in_range(Obj *o, f32 from, f32 to) {
    u8 r;
    if ((u8)func_08864408(from, o->anim80, 0) && !(u8)func_08864408(to, o->anim80, 0)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D29208_em75(Obj *o, s32 side, s32 kind) {
    Sub *sub = &o->sub;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        sub->rot40[0] = 0;
        sub->rot40[2] = 0;
        sub->rot40[1] = o->rot1F4;
        func_08865E40(o);
        o->f248 = 150.0f;
        o->f244 = 20.0f;
        o->f254 = -5.0f;
        sub->b1B = side;
        if (kind == 3) {
            o->h76A = func_09AC8AF0(o, &o->pos200, &o->tgt5D0);
            if ((u16)(o->h76A - o->rot1F4) >= 0x8000u) {
                sub->b1B = 1;
            } else {
                sub->b1B = 0;
            }
        }
        if (sub->b1B == 0) {
            func_09AC5228(o, 0x64, 0, 0);
            sub->rot40[1] += 0x2000;
            sub->w54 = 0xF99A;
        } else {
            func_09AC5228(o, 0x75, 0, 0);
            sub->rot40[1] -= 0x2000;
            sub->w54 = 0x666;
        }
        break;
    case 1:
        if ((u8)func_08864348(40.0f, o->anim80, 0) != 1) {
            break;
        }
        o->state++;
        o->b280 = 2;
    case 2:
        func_09AC8DE0(o, sub->rot40);
        if (in_range(o, 40.0f, 50.0f) == 1) {
            o->rot1F4 += sub->w54;
        }
        if (in_range(o, 50.0f, 60.0f) == 1) {
            func_09AD9B50(o, 0xCCC, 1);
            o->rot1F4 += sub->w54;
        }
        if (o->f2CC >= o->pos200.y) {
            o->f244 -= o->f254;
            if ((u8)func_08864408(60.0f, o->anim80, 0) == 1) {
                o->state++;
                o->f244 = 0.0f;
                o->f254 = 0.0f;
                o->f258 = -10.0f;
                o->b280 = 0;
                if (sub->b1B == 0) {
                    func_09AC5228(o, 0x65, 0, 0);
                } else {
                    func_09AC5228(o, 0x76, 0, 0);
                }
            }
        }
        break;
    case 3:
        switch (kind) {
        case 0:
            if ((s32)((o->flagsBC & 1) != 0) == 0) {
                o->state++;
                func_09D26158_em75(o, 0, 0);
            }
            break;
        case 1:
            if ((u8)func_08864348(58.0f, o->anim80, 0) == 1) {
                o->state++;
                if (sub->b1B == 0) {
                    o->vfunc_88(3, 0x48, 4);
                } else {
                    o->vfunc_88(3, 0x66, 4);
                }
            }
            break;
        case 2:
            if ((u8)func_08864348(58.0f, o->anim80, 0) == 1) {
                o->state++;
                o->vfunc_88(3, 1, 4);
            }
            break;
        case 3:
            if ((u8)func_08864348(58.0f, o->anim80, 0) == 1) {
                o->state++;
                o->vfunc_88(3, 0x19, 4);
            }
            break;
        }
        break;
    case 4:
        switch (kind) {
        case 1:
            if ((bool)o->b6DB == true) {
                if (sub->b1B == 0) {
                    o->vfunc_88(3, 0x48, 4);
                } else {
                    o->vfunc_88(3, 0x66, 4);
                }
            }
            break;
        case 2:
            if ((bool)o->b6DB == true) {
                o->vfunc_88(3, 1, 4);
            }
            break;
        case 3:
            if ((bool)o->b6DB == true) {
                o->vfunc_88(3, 0x19, 4);
            }
            break;
        }
        break;
    }
}
}
