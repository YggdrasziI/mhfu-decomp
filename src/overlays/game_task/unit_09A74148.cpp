/* unit_09A74148: 0x09A74148-0x09A74A98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74148_game_task.
 */
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09A74148_game_task: initialises an object from its owner entity
 * (func_088DCEBC) and a parameter record (func_08857C38): stats, 64-bit flag
 * word at +0x11E0 and the scalings it selects, position 80 units off the
 * owner (VFPU rotation by the owner's angle at +0x1F4), history buffers, then
 * the setup calls and the virtual method at vtable +0x40. Names and
 * structures are hypotheses read from the code.
 *
 * Speed setting. The history buffers have 26 entries (the unrolled loops
 * test count - 8). D_09A4F0C4 is read into a local first (register order of
 * the first call's arguments); the angle conversion is an inline helper; the
 * angle vector is 16-byte aligned (stack slot below the inline arguments).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct Rec10 {
    f32 x;
    f32 y;
    f32 z;
    u16 w;
    char pad[2];
};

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
};

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

struct V4 {
    f32 x, y, z, w;
};

struct Obj {
    void * vtbl;
    char pad4[0x1BC];
    s32 u1C0;
    char pad1C4[0x24];
    u8 u1E8;
    char pad1E9[0xB];
    s32 u1F4;
    char pad1F8[0x8];
    f32 px;
    f32 py;
    f32 pz;
    f32 pw;
    char pad210[0x70];
    u8 u280;
    char pad281[0x17];
    u8 u298;
    u8 u299;
    u16 u29A;
    char pad29C[0x48];
    s16 u2E4;
    char pad2E6[0x19];
    u8 u2FF[32];
    char pad31F[0x1];
    s16 u320;
    char pad322[0xEE];
    s32 u410;
    char pad414[0xA];
    s16 u41E;
    char pad420[0x34];
    s16 u454;
    char pad456[0xA];
    u8 u460;
    u8 u461;
    char pad462[0x4E];
    f32 u4B0;
    char pad4B4[0x1C];
    f32 u4D0;
    char pad4D4[0x123];
    u8 u5F7[21];
    char pad60C[0x82];
    u8 u68E;
    char pad68F[0x11];
    s16 u6A0[21];
    char pad6CA[0xA2E];
    s16 u10F8;
    char pad10FA[0x14];
    s16 u110E;
    char pad1110[0xC];
    u32 u111C;
    char pad1120[0x22];
    s16 u1142;
    char pad1144[0x8];
    u8 u114C[21];
    char pad1161[0x53];
    s16 u11B4;
    char pad11B6[0xA];
    u8 u11C0;
    char pad11C1[0x3];
    s32 u11C4;
    f32 u11C8;
    f32 u11CC;
    f32 u11D0;
    s8 u11D4;
    char pad11D5[0x3];
    s32 u11D8;
    char pad11DC[0x4];
    u64 flags;
    u8 u11E8;
    s8 u11E9;
    u8 u11EA;
    u8 u11EB;
    u8 u11EC;
    char pad11ED[0x1];
    u8 u11EE;
    char pad11EF[0x25];
    struct Obj * parent;
    char pad1218[0x19E];
    s16 u13B6[9];
    u8 u13C8;
    u8 u13C9;
    u8 u13CA;
    u8 u13CB;
    u8 u13CC;
    u8 u13CD;
    char pad13CE[0x2];
    V4 cur;
    u16 u13E0;
    char pad13E2[0xE];
    V4 hist[26];
    s16 u1590[26];
    s32 u15C4;
    u8 u15C8;
    u8 u15C9;
    char pad15CA[0x1];
    u8 u15CB[6];
    char pad15D1[0x2];
    u8 u15D3;
    s16 u15D4;
};


static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}
extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Rec10 D_09CE10A0[];
extern s16 D_09BB7538_game_task[];
extern s16 D_09BB753A_game_task[];
extern s16 D_09BB753C_game_task[];
extern s16 D_09BB753E_game_task[];
extern u16 D_09BB7506_game_task[];
extern u16 D_09BB7516_game_task[];
extern u16 D_09BB7526_game_task[];

extern void func_08864554(Obj *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_08857C38(Unk089CC438 *);
extern void func_09A87F28_game_task(Obj *);
extern void func_088DA940(Obj *, Rec10 *);
extern void func_09A681B8_game_task(Obj *);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern void func_09A77750_game_task(Obj *, u8);
extern void func_09C57BA0(Obj *, s32);

void func_09A74148_game_task(Obj *o) {
    IVec ang;
    Mtx m;
    Vec in;
    Vec out;
    Vec fv;
    Unk09A4F0C4 *mgr;
    char *g;
    Obj *p;
    s32 v;
    u8 r;
    s16 t;
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    func_08864554(o);
    o->u1C0 = 2;
    o->u1E8 = 0xC;
    o->u68E = 0xFF;
    o->u298 = 0;
    o->u299 = 0;
    o->u460 = o->u298;
    o->u461 = o->u299;
    o->u280 = 0;
    o->u410 |= 1;
    mgr = D_09A4F0C4;
    o->parent = (Obj *)func_088DCEBC((Unk09A4F0C4 *)mgr, D_089CC438->unk28);
    g = func_08857C38(D_089CC438);
    o->u11C0 = *(u8 *)(g + 0x16);
    o->u11C4 = *(u16 *)(g + 0x26);
    o->u11C8 = *(f32 *)(g + 0x18) + (f32)(u32)*(u8 *)(g + 0x4C);
    o->u11CC = *(f32 *)(g + 0x1C) + (f32)(u32)*(u8 *)(g + 0x4D);
    o->u11D0 = 1.0f;
    o->u11D4 = *(s8 *)(g + 0x29);
    v = *(s16 *)(g + 0x2A);
    if (v < 1000) {
        r = 0;
    } else if (v < 2500) {
        r = 1;
    } else if (v < 4500) {
        r = 2;
    } else if (v < 6000) {
        r = 3;
    } else if (v < 7000) {
        r = 4;
    } else {
        r = 5;
    }
    o->u11D8 = r;
    o->u11E8 = *(u8 *)(g + 0x2C);
    t = D_09BB7538_game_task[*(u8 *)(g + 0x4B) * 4];
    if (t == -1) {
        o->u11E9 = -1;
    } else {
        o->u11E9 = D_09BB7506_game_task[t];
    }
    o->u11EA = D_09BB7516_game_task[D_09BB753A_game_task[*(u8 *)(g + 0x4B) * 4]];
    o->u11EB = D_09BB7526_game_task[D_09BB753C_game_task[*(u8 *)(g + 0x4B) * 4]];
    o->u11EC = D_09BB753E_game_task[*(u8 *)(g + 0x4B) * 4];
    o->u11EE = D_089CC438->unk4A0.unk69CFC;
    o->flags = 0;
    { u64 x = *(u32 *)(g + 0x34) + ((u64)*(u32 *)(g + 0x38) << 32); o->flags |= x; }
    if ((s32)((o->flags & 0x40) != 0) == 1) {
        o->u11D4 += 20;
    }
    if ((s32)((o->flags & 0x200) != 0) == 1) {
        o->u11D0 *= 1.25f;
    }
    o->u41E = *(u8 *)(g + 0x28);
    if ((s32)((o->flags & 0x200000) != 0) == 1) {
        o->u41E *= 1.2f;
    }
    if ((s32)((o->flags & 0x40000000) != 0) == 1) {
        o->u41E *= 0.75f;
    }
    o->u2E4 = o->u41E;
    o->u1142 = o->u41E;
    func_09A87F28_game_task(o);
    func_088DA940(o, &D_09CE10A0[D_09A4F060->unk288]);
    o->u29A = o->parent->u29A;
    o->u320 = o->u1F4;
    p = o->parent;
    ang.x = 0;
    ang.y = p->u1F4;
    ang.z = 0;
    ang.w = 0;
    fv.x = a2r(ang.x);
    fv.y = a2r(ang.y);
    fv.z = a2r(ang.z);
    fv.w = 0.0f;
    mtx_identity(&m);
    mtx_euler(&m, fv.x, fv.y, fv.z);
    in.x = 80.0f;
    in.z = 80.0f;
    in.y = 0.0f;
    in.w = 0.0f;
    vec_xform(&in, &m, &out);
    o->px = p->px + out.x;
    o->py = o->parent->py;
    o->pz = o->parent->pz + out.z;
    o->u4B0 = 30.0f;
    o->u4D0 = 30.0f;
    for (i = 0; i < 32; i++) {
        o->u2FF[i] = 1;
    }
    o->u13B6[0] = 0;
    o->u13B6[1] = 0;
    o->u13B6[2] = 0;
    o->u13B6[3] = 0;
    o->u13B6[4] = 0;
    o->u13B6[5] = 0;
    o->u13B6[6] = 0;
    o->u13B6[7] = 0;
    o->u13B6[8] = 0;
    o->u13CC = 0;
    o->u15CB[0] = 0;
    o->u15CB[1] = 0;
    o->u15CB[2] = 0;
    o->u15CB[3] = 0;
    o->u15CB[4] = 0;
    o->u15CB[5] = 0;
    o->u15D4 = 30;
    o->u11B4 = 0;
    o->u111C &= ~0x200;
    o->u111C &= ~0x400;
    o->u13CB = 1;
    o->u13C8 = 0;
    o->u13C9 = 1;
    o->u13CA = 1;
    o->u15C8 = 0;
    o->u15C9 = 0;
    o->u13CD = o->parent->u299;
    p = o->parent;
    o->cur.x = p->px;
    o->cur.y = p->py;
    o->cur.z = p->pz;
    o->cur.w = p->pw;
    o->u13E0 = o->parent->u29A;
    for (j = 0; j < 26; j++) {
        o->hist[j].x = o->cur.x;
        o->hist[j].y = o->cur.y;
        o->hist[j].z = o->cur.z;
        o->hist[j].w = o->cur.w;
    }
    for (k = 0; k < 26; k++) {
        o->u1590[k] = 0;
    }
    o->u15C4 = 0;
    o->u454 = 0;
    o->u110E = 0;
    func_09A681B8_game_task(o);
    func_09C60CA0(o, 7, 0, 1, 0, 0.7f);
    for (l = 0; l < 21; l++) {
        o->u5F7[l] = 0;
        o->u6A0[l] = 0;
        o->u114C[l] = 0;
    }
    if ((s32)((o->flags & 0x8000000) != 0) == 1) {
        o->u10F8 = 300;
    }
    func_09A75930_game_task(o, 0x3E9, 0, 0);
    func_09A77750_game_task(o, 0x11);
    o->u15D3 = 0;
    func_09C57BA0(o, 0);
    ((VObj *)o)->vfunc_40();
}

}
