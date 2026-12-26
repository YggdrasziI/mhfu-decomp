/* unit_09A74148: 0x09A74148-0x09A74A98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74148_game_task.
 */
#include "unk_objects.h"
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

extern void func_08864554(Unk089BB330 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_08857C38(Unk089CC438 *);
extern void func_09A87F28_game_task(Unk089BB330 *);
extern void func_088DA940(Unk089BB330 *, Rec10 *);
extern void func_09A681B8_game_task(Unk089BB330 *);
extern void func_09C60CA0(Unk089BB330 *, s32, s32, s32, s32, f32);
extern void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk089BB330 *, u8);
extern void func_09C57BA0(Unk089BB330 *, s32);

void Unk089BB330::func_09A74148_game_task() {
    IVec ang;
    Mtx m;
    Vec in;
    Vec out;
    Vec fv;
    Unk09A4F0C4 *mgr;
    char *g;
    Unk089BB330 *p;
    s32 v;
    u8 r;
    s16 t;
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    func_08864554(this);
    this->unk1C0 = 2;
    this->unk1E8 = 0xC;
    this->unk68E = 0xFF;
    this->unk298 = 0;
    this->unk299 = 0;
    this->unk460 = this->unk298;
    this->unk461 = this->unk299;
    this->unk280 = 0;
    this->unk410 |= 1;
    mgr = D_09A4F0C4;
    this->unk1214 = (Unk089BB330 *)func_088DCEBC((Unk09A4F0C4 *)mgr, D_089CC438->unk28);
    g = func_08857C38(D_089CC438);
    this->unk11C0 = *(u8 *)(g + 0x16);
    this->unk11C4 = *(u16 *)(g + 0x26);
    this->unk11C8 = *(f32 *)(g + 0x18) + (f32)(u32)*(u8 *)(g + 0x4C);
    this->unk11CC = *(f32 *)(g + 0x1C) + (f32)(u32)*(u8 *)(g + 0x4D);
    this->unk11D0 = 1.0f;
    this->unk11D4 = *(s8 *)(g + 0x29);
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
    this->unk11D8 = r;
    this->unk11E8 = *(u8 *)(g + 0x2C);
    t = D_09BB7538_game_task[*(u8 *)(g + 0x4B) * 4];
    if (t == -1) {
        this->unk11E9 = -1;
    } else {
        this->unk11E9 = D_09BB7506_game_task[t];
    }
    (*(u8 *)&this->unk11EA) = D_09BB7516_game_task[D_09BB753A_game_task[*(u8 *)(g + 0x4B) * 4]];
    (*(u8 *)&this->unk11EB) = D_09BB7526_game_task[D_09BB753C_game_task[*(u8 *)(g + 0x4B) * 4]];
    (*(u8 *)&this->unk11EC) = D_09BB753E_game_task[*(u8 *)(g + 0x4B) * 4];
    (*(u8 *)&this->unk11EE) = D_089CC438->unk4A0.unk69CFC;
    this->unk11E0 = 0;
    { u64 x = *(u32 *)(g + 0x34) + ((u64)*(u32 *)(g + 0x38) << 32); this->unk11E0 |= x; }
    if ((s32)((this->unk11E0 & 0x40) != 0) == 1) {
        this->unk11D4 += 20;
    }
    if ((s32)((this->unk11E0 & 0x200) != 0) == 1) {
        this->unk11D0 *= 1.25f;
    }
    this->unk41E = *(u8 *)(g + 0x28);
    if ((s32)((this->unk11E0 & 0x200000) != 0) == 1) {
        this->unk41E *= 1.2f;
    }
    if ((s32)((this->unk11E0 & 0x40000000) != 0) == 1) {
        this->unk41E *= 0.75f;
    }
    this->unk2E4 = this->unk41E;
    this->unk1142 = this->unk41E;
    func_09A87F28_game_task(this);
    func_088DA940(this, &D_09CE10A0[D_09A4F060->unk288]);
    this->unk29A = this->unk1214->unk29A;
    (*(s16 *)&this->unk320) = this->unk1F4;
    p = this->unk1214;
    ang.x = 0;
    ang.y = p->unk1F4;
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
    this->unk200 = p->unk200 + out.x;
    this->unk204 = this->unk1214->unk204;
    this->unk208 = this->unk1214->unk208 + out.z;
    this->unk4B0 = 30.0f;
    (*(f32 *)((char *)this + 0x4D0)) = 30.0f;
    for (i = 0; i < 32; i++) {
        (&this->unk2FF)[i] = 1;
    }
    this->unk13B6[0] = 0;
    this->unk13B6[1] = 0;
    this->unk13B6[2] = 0;
    this->unk13B6[3] = 0;
    this->unk13B6[4] = 0;
    this->unk13B6[5] = 0;
    this->unk13B6[6] = 0;
    this->unk13B6[7] = 0;
    this->unk13B6[8] = 0;
    (*(u8 *)&this->unk13CC) = 0;
    this->unk15CB = 0;
    this->unk15CC = 0;
    this->unk15CD = 0;
    this->unk15CE = 0;
    this->unk15CF = 0;
    this->unk15D0 = 0;
    this->unk15D4 = 30;
    (*(s16 *)&this->unk11B4) = 0;
    this->unk111C &= ~0x200;
    this->unk111C &= ~0x400;
    this->unk13CB = 1;
    this->unk13C8 = 0;
    this->unk13C9 = 1;
    this->unk13CA = 1;
    this->unk15C8 = 0;
    this->unk15C9 = 0;
    this->unk13CD = this->unk1214->unk299;
    p = this->unk1214;
    this->unk13D0 = p->unk200;
    this->unk13D4 = p->unk204;
    this->unk13D8 = p->unk208;
    this->unk13DC = p->unk20C;
    this->unk13E0 = this->unk1214->unk29A;
    for (j = 0; j < 26; j++) {
        this->unk13F0[j].unk0 = this->unk13D0;
        this->unk13F0[j].unk4 = this->unk13D4;
        this->unk13F0[j].unk8 = this->unk13D8;
        this->unk13F0[j].unkC = this->unk13DC;
    }
    for (k = 0; k < 26; k++) {
        this->unk1590[k] = 0;
    }
    this->unk15C4 = 0;
    this->unk454 = 0;
    this->unk110E = 0;
    func_09A681B8_game_task(this);
    func_09C60CA0(this, 7, 0, 1, 0, 0.7f);
    for (l = 0; l < 21; l++) {
        this->unk5F7[l] = 0;
        this->unk6A0[l] = 0;
        this->unk114C[l] = 0;
    }
    if ((s32)((this->unk11E0 & 0x8000000) != 0) == 1) {
        (*(s16 *)&this->unk10F8) = 300;
    }
    func_09A75930_game_task(this, 0x3E9, 0, 0);
    func_09A77750_game_task(this, 0x11);
    this->unk15D3 = 0;
    func_09C57BA0(this, 0);
    this->vfunc_40();
}

}
