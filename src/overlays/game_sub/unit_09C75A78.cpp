/* unit_09C75A78: 0x09C75A78-0x09C766DC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C75A78_game_sub.
 */
#include "unk_lists.h"
#include "unk_stage.h"
#include "unk_camera.h"
#pragma exceptions off

/* func_09C75A78_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model (0x40-byte records from +0x60 of the first
 * argument, selected by the byte at +0x20 of the second): scale, colour,
 * texture offset (GE commands 0x4A/0x4B) and mode depend on the kind byte
 * at +0x24 (jump table jtbl_09CFA080_game_sub, 18 words, 0x48 bytes).
 * Names are hypotheses read from the code. Optimized for speed.
 * Matching notes: texture offsets go through two function-level float
 * locals (fu, fv: one stack slot each, as in the original); the colour
 * lerp of kind 10 uses an s16 difference local (makes the reload of +0x3C
 * and the operand order match); case 5's nested test ends with `break`
 * and a shared `k = 2;`. Kind 10: the table load into `mode` comes
 * before `b`/`cur`, and `prev` is set before the +0x3C store (register
 * choice of the h34 index, b * 4 and h3A).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern s16 D_09CEB730_game_sub[];
extern u8 D_09CEB738_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, Vec *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, Col arg5);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline u8 lerp(u8 a, u8 b, f32 t) { return a + (s16)(b - a) * t; }
static inline f32 lerpf(u8 a, u8 b, f32 t) { return a + (s16)(b - a) * t; }
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

#define GE_TU(e)     fu = (e);     GE_PUT((*(u32 *)&fu >> 8) | 0x4A000000)

#define GE_TV(e)     fv = (e);     GE_PUT((*(u32 *)&fv >> 8) | 0x4B000000)

void Unk089BDDA0::func_09C75A78_game_sub(Unk09D19760_19BC0 *a1) {
    f32 fu;
    f32 fv;
    Col col;
    Mtx m;
    Vec rot;
    Vec scale;
    Unk089BDDA0_60 *p;
    char *g;
    u8 *cur;
    u8 *prev;
    u16 order;
    s32 mode;
    u16 k;
    s16 h;
    u8 b;
    s16 d;

    p = &this->unk60[a1->unk20];
    order = 0;
    k = 1;
    g = (char *)D_09A4F060->unk0;
    GE_PUT(0xE7000001);
    col.c.b0 = col.c.b1 = col.c.b2 = 0xFF;
    col.c.b3 = (u32)(255.0f * p->unk24);
    switch (this->unk24) {
    case 0:
    case 11:
    case 16:
        scale.x = scale.y = this->unk3C * p->unk0.y;
        scale.z = 1.0f;
        k = 2;
        switch (p->unk34) {
        case 0:
        case 1:
        case 2:
            h = p->unk30;
            mode = 0x4E;
            fu = 0.25f * (f32)(h & 3);
            fv = 0.25f * (f32)(h / 4);
            GE_PUT((*(u32 *)&fu >> 8) | 0x4A000000);
            GE_PUT((*(u32 *)&fv >> 8) | 0x4B000000);
            break;
        case 3:
            mode = 0x50;
            break;
        case 4:
            mode = 0x58;
            break;
        }
        rot.z = ANG((u32)p->unk36);
        order = 3;
        break;
    case 1:
        scale.x = p->unk28 * p->unk0.x;
        scale.y = p->unk28 * p->unk0.y;
        scale.z = p->unk28 * p->unk0.z;
        h = p->unk30;
        mode = 0x4E;
        fu = 0.25f * (f32)(h & 3);
        fv = 0.25f * (f32)(h >> 2);
        GE_PUT((*(u32 *)&fu >> 8) | 0x4A000000);
        GE_PUT((*(u32 *)&fv >> 8) | 0x4B000000);
        k = 2;
        rot.z = ANG((u32)p->unk36);
        order = 3;
        break;
    case 2:
        scale.z = scale.y = scale.x = this->unk3C;
        mode = 0x15;
        k = 2;
        col.c.b3 = (u32)(255.0f * (0.05f + 0.025f * (1.0f + sin_vfpu(6.2831855f * ((360.0f * ((f32)this->unk38 / 16.0f) - 90.0f) / 360.0f)))));
        break;
    case 3:
    case 6:
    case 12:
    case 14:
    case 15:
        if (this->unk24 == 3 || this->unk24 == 6 || this->unk24 == 15) {
            vec_copy(&p->unk0, &scale);
        } else if (this->unk24 == 12) {
            vec_scale(&p->unk0, p->unk28, &scale);
        } else if (this->unk24 == 14) {
            scale.x = 2.0f * p->unk0.x;
            scale.y = 1.5f * p->unk0.y;
            scale.z = p->unk0.z;
        }
        h = p->unk30;
        mode = 0x60;
        fu = 0.0625f * (f32)(h & 7);
        fv = 0.0625f * (f32)(h >> 3);
        GE_PUT((*(u32 *)&fu >> 8) | 0x4A000000);
        GE_PUT((*(u32 *)&fv >> 8) | 0x4B000000);
        k = 2;
        if (this->unk24 != 15) {
            col.c.b0 = 0xFF;
            col.c.b2 = 0;
            col.c.b1 = 0x5F;
        } else {
            col.c.b1 = 0;
            col.c.b2 = 0;
            col.c.b0 = 0x40;
        }
        break;
    case 4:
    case 17:
        scale.x = p->unk0.x;
        scale.y = p->unk0.y;
        scale.z = p->unk0.z;
        switch (p->unk34) {
        case 0:
        case 1:
            k = 2;
            mode = 0x15;
            break;
        case 2:
            mode = 0x23;
            break;
        case 3:
            scale.x = scale.x * 2.0f;
            scale.y = scale.y * 2.0f;
            scale.z = scale.z * 2.0f;
            mode = 0x48;
            break;
        }
        rot.z = ANG((u32)p->unk36);
        order = 3;
        break;
    case 5:
        scale.x = p->unk0.x;
        scale.y = p->unk0.y;
        scale.z = p->unk0.z;
        h = *(s16 *)(g + 0x3A0);
        mode = (s16)(a1->unk20 + 0x51);
        if (h == 1) {
            if (h == 2) {
                k = 3;
                break;
            }
        }
        k = 2;
        break;
    case 8:
        scale.x = scale.y = p->unk0.y * (this->unk3C * p->unk28);
        scale.z = 1.0f;
        if (!(p->unk34 & 1)) {
            GE_TV(0.25f);
            mode = 0x4D;
        } else {
            mode = 0x4F;
        }
        rot.z = ANG((u32)p->unk36);
        order = 3;
        break;
    case 9:
    case 13:
        mode = 0x22;
        scale.x = scale.y = (3.0f * this->unk3C) * p->unk0.y;
        scale.z = 1.0f;
        GE_TU(0.25f);
        k = 2;
        rot.z = ANG((u32)p->unk36);
        order = 3;
        break;
    case 10:
        scale.x = p->unk0.x;
        scale.y = p->unk0.y;
        scale.z = p->unk0.z;
        mode = D_09CEB730_game_sub[p->unk34];
        b = this->unk29;
        cur = &D_09CEB738_game_sub[b * 4];
        if (b != 0 && this->unk3A < 16) {
            prev = &D_09CEB738_game_sub[(b - 1) * 4];
            this->unk3C = (f32)this->unk3A / 16.0f;
            d = cur[0] - prev[0];
            col.c.b0 = prev[0] + d * this->unk3C;
            d = cur[1] - prev[1];
            col.c.b1 = prev[1] + d * this->unk3C;
            d = cur[2] - prev[2];
            col.c.b2 = prev[2] + d * this->unk3C;
            d = cur[3] - prev[3];
            col.c.b3 = p->unk24 * (prev[3] + d * this->unk3C);
        } else {
            col.c.b0 = cur[0];
            col.c.b1 = cur[1];
            col.c.b2 = cur[2];
            col.c.b3 = (u32)(p->unk24 * (f32)(u32)cur[3]);
        }
        break;
    }
    func_08861E9C(&scale, &rot, &a1->unk10, order, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08861D7C(this->unk2C, this->unk30, &m, mode, k, col);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
    GE_PUT(0xE7000000);
}

}
