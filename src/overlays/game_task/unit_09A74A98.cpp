/* unit_09A74A98: 0x09A74A98-0x09A74D78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74A98_game_task.
 */
#include "unk_ground.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Inner {
    char pad[0x1F4];
    s32 w1F4;
};

struct EntA {
    s32 a;
    u8 b;
    u8 c;
};

struct EntB {
    s32 a;
    u8 b;
};

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25();
    char pad4[0x1A4];
    u8 b1A8[4];
    char pad1AC[0x4];
    s16 h1B0[4];
    s16 h1B8[4];
    char pad1C0[0x14];
    s32 w1D4;
    s16 h1D8;
    char pad1DA[0x1A];
    s32 w1F4;
    char pad1F8[0x8];
    f32 f200;
    f32 f204;
    f32 f208;
    f32 f20C;
    char pad210[0x10];
    f32 f220;
    f32 f224;
    f32 f228;
    char pad22C[0x14];
    f32 f240;
    f32 f244;
    f32 f248;
    char pad24C[0x4];
    f32 f250;
    f32 f254;
    f32 f258;
    char pad25C[0x34];
    char c290[0x10];
    char c2A0[0x2C];
    f32 f2CC;
    char pad2D0[0x8E];
    u16 h35E;
    char pad360[0x2B4];
    s32 w614;
    char pad618[0x38];
    Vec v650;
    Vec v660;
    s16 h670;
    char pad672[0xC];
    u8 b67E;
    char pad67F[0xB95];
    Inner * p1214;
    char pad1218[0x4];
    s32 w121C;
    s32 w1220;
    EntA a1224[20];
    EntB b12C4[20];
    char pad1364[0x50];
    s16 h13B4;
    char pad13B6[0x4];
    s16 h13BA[6];
    char pad13C6[0x20B];
    u8 b15D1;
    char pad15D2[0x4];
    u8 b15D6;
    char pad15D7[0x9];
    f32 f15E0;
    f32 f15E4;
    f32 f15E8;
    f32 f15EC;
    s32 w15F0;
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;

extern void func_088D2894(Obj *);
extern u8 func_08857C2C(Unk089CC438 *);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32);
extern void func_08865BD0(Obj *);

void func_09A74A98_game_task(Obj *o) {
    f32 h;
    s32 i;
    s32 j;

    o->w1D4 = 0;
    o->h1D8 = 0;
    o->w614 &= ~0x180;
    *(s32 *)&o->f220 = 0x3F99999A;
    *(s32 *)&o->f224 = 0x3F99999A;
    *(s32 *)&o->f228 = 0x3F99999A;
    o->v650.x = 0.0f;
    o->v650.y = 0.0f;
    o->v650.z = 0.0f;
    o->v650.w = 0.0f;
    o->f240 = 0.0f;
    o->f244 = 0.0f;
    o->f248 = 0.0f;
    o->f250 = 0.0f;
    o->f254 = -5.0f;
    o->f258 = 0.0f;
    vec_copy(&o->v650, &o->v660);
    for (i = 0; i < 4; i++) {
        o->b1A8[i] = 0;
        o->h1B8[i] = 0;
        o->h1B0[i] = 0;
    }
    o->b67E = 0;
    func_088D2894(o);
    o->h670 = 0;
    if ((u8)func_08857C2C(D_089CC438) == 1) {
        if (func_09C3E598(D_09D1A060, o, (char *)&o->f200, o->c290, &h, o->c2A0, 0) == 1) {
            if (o->f204 - h < 300.0f) {
                o->f2CC = h;
                o->f204 = h;
            }
        }
    }
    o->w1F4 = o->p1214->w1F4;
    for (i = 0; i < 20; i++) {
        o->a1224[i].a = 0;
        o->a1224[i].b = 0;
        o->a1224[i].c = 1;
    }
    for (j = 0; j < 20; j++) {
        o->b12C4[j].a = 0;
        o->b12C4[j].b = 0;
    }
    o->v_23();
    if (o->h13BA[0] < 30) {
        o->h13BA[0] = 30;
    }
    if (o->h13BA[1] < 30) {
        o->h13BA[1] = 30;
    }
    if (o->h13BA[2] < 30) {
        o->h13BA[2] = 30;
    }
    if (o->h13BA[3] < 30) {
        o->h13BA[3] = 30;
    }
    if (o->h13BA[4] < 30) {
        o->h13BA[4] = 30;
    }
    if (o->h13BA[5] < 30) {
        o->h13BA[5] = 30;
    }
    if (o->h35E < 30) {
        o->h35E = 30;
    }
    o->w121C = 0;
    o->w1220 = 0;
    o->b15D1 = 0;
    o->h13B4 = 0;
    o->b15D6 = 0;
    o->f15E0 = o->f200;
    o->f15E4 = o->f204;
    o->f15E8 = o->f208;
    o->f15EC = o->f20C;
    o->w15F0 = 0;
    func_08865BD0(o);
}

}
