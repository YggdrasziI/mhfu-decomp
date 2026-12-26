/* unit_09C9C4A0: 0x09C9C4A0-0x09C9F0B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C4A0_game_sub.
 * Owns four jump tables (split by splat into .data): jtbl_09CFACA0_game_sub
 * (7 words + 1 pad), jtbl_09CFACC0_game_sub (9 words + 1 pad),
 * jtbl_09CFACE8_game_sub (46 words) and jtbl_09CFADA0_game_sub (43 words +
 * 1 pad); the compiler emits each in its own .rodata section, in address
 * order (ACA0, ACC0, ACE8, ADA0), without the pad words.
 *
 * Initialises an effect object by kind (byte at +0x24): places it from an
 * owner bone matrix or the owner's state, then sets up
 * n = D_09CF5BA8_game_sub[kind] 0x60-byte entries from +0x60, each with a
 * child created by func_09C336F0_game_sub. Speed setting. Matching notes:
 * the loop float constants are hoisted by the compiler (stack and $f20-$f31);
 * a one-case switch for `beql K` + `b` tests; `case 2: case 3: case 4:` for a
 * `beql 4` to the join with the body store in its slot; the effect colour
 * byte as a block-scoped u8. Structure and member names are hypotheses.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern s8 D_089AA1C8[];
extern s16 D_09CF5BA8_game_sub[];
extern s16 D_09CF3878_game_sub[];
extern f32 D_09CF3890_game_sub[];
extern f32 D_09CF38B8_game_sub[];
extern s16 D_09CF39F8_game_sub[];
extern s16 D_09CF3BB8_game_sub[];
extern f32 D_09CF3BC0_game_sub[];
extern f32 D_09CF3E60_game_sub[];
extern s16 D_09CF4030_game_sub[];
extern s16 D_09CF4788_game_sub[];
extern u8 D_09CF4A98_game_sub[];
extern s16 D_09CF4C20_game_sub[];
extern u8 D_09CF4E20_game_sub[];
extern u16 D_09CF4E30_game_sub[];
extern s16 D_09CF4E60_game_sub[];
extern s16 D_09CF4E70_game_sub[];
extern s16 D_09CF5128_game_sub[];
extern u8 D_09CF5130_game_sub[];
extern s16 D_09CF5138_game_sub[];
extern s16 D_09CF5228_game_sub[];
extern u8 D_09CF5230_game_sub[];
extern s16 D_09CF5238_game_sub[];
extern s16 D_09CF54F0_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, u8, Vec *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDFD0 *v);
extern void func_09CA6018_game_sub(Unk089BDFD0 *);
extern void func_09CA67C8_game_sub(Unk089BDFD0 *, Vec *);
extern void func_09CA6868_game_sub(Unk089BDFD0 *, Unk089BDFD0_60 *, f32);
extern void func_09CA56C0_game_sub(Unk089BDFD0 *, Unk089BDFD0_60 *);
extern void func_09CA5DA0_game_sub(Unk089BDFD0 *, Unk089BDFD0_60 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

#define RND() func_088900C4(D_08A631A0, 1)
#define FRND() func_088526B4(D_089CC438)
#define SRND() func_088526F8(D_089CC438)
#define ANG(x) ((s32)(0.5f + 65536.0f * (x) / 360.0f) & 0xFFFF)
#define RAD(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))

#define PLACE(id, ox, oy, oz)                    \
    m = func_08865F68(ow, id);                   \
    off.x = ox;                                  \
    off.y = oy;                                  \
    off.z = oz;                                  \
    vec_xform(m, &off, &off);                    \
    base.x = m->r[3].x;                          \
    base.y = m->r[3].y;                          \
    base.z = m->r[3].z;                          \
    vec_add(&base, &off, &this->unk10)

#define EFFECT(id, n)                                                         \
    {                                                                         \
        u8 c = (this->unk20 & 0xFF000000) >> 24;                                   \
        func_09ACB3E0(ow, id, D_089AA1C8[ow->unk1E8], func_08866284(this->unkC),  \
                      c, &this->unk10, n);                                         \
    }

void Unk089BDFD0::func_09C9C4A0_game_sub() {
    s16 arr[4];
    Vec base;
    Vec off;
    f32 scale;
    f32 savedY;
    UnkObj_A *ow;
    Unk089BDFD0_60 *e;
    Mtx *m;
    s16 n;
    s16 i;
    s16 k;
    s16 j;
    s32 t;
    u16 bits;

    n = D_09CF5BA8_game_sub[this->unk24];
    ow = this->unkC;
    e = this->unk60;
    switch (this->unk24) {
    case 3:
        m = func_08865F68(ow, 0x25);
        this->unk10.x = m->r[3].x;
        this->unk10.y = m->r[3].y;
        this->unk10.z = m->r[3].z;
        break;
    case 4:
        vec_copy(&this->unk10, &base);
        vec_copy(&e->unk30, &this->unk10);
        base.x += (f32)((RND() & 0x1FF) - 0x100);
        base.y += (f32)((RND() & 0x1FF) - 0x100);
        base.z += (f32)((RND() & 0x1FF) - 0x100);
        break;
    case 5:
    case 6:
    case 14:
    case 41:
        bits = RND();
        break;
    case 7:
        PLACE(0x12, 0.0f, -70.0f, 42.0f);
        bits = RND();
        switch (this->unkC->unk1E8) {
        case 0x33:
        default:
            this->unk2A = 0;
            break;
        case 0x34:
        case 0x55:
            this->unk2A = 1;
            break;
        case 0x54:
            this->unk2A = 2;
            break;
        }
        break;
    case 8:
        PLACE(0x12, 0.0f, -60.0f, 45.0f);
        this->unk3A = this->unkC->unk1F4;
        break;
    case 9:
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 330.0f * this->unk3C;
        vec_rot_y(&off, RAD(this->unk3A));
        vec_add(&this->unk10, &off, &this->unk10);
        break;
    case 10:
    case 18:
        PLACE(0x25, 0.0f, -60.0f, 150.0f);
        this->unk3A += (s16)this->unkC->unk1F4;
        break;
    case 12:
        this->unk29 = 1;
        this->unk2A = 0;
        this->unk2B = 0;
        this->unk40 = 0;
        this->unk3A = (*(u32 *)((char *)ow + 0x638) & 0x20) != 0;
        this->unk3C = this->unkC->unk220.x;
        break;
    case 13:
        switch (ow->unk1E8) {
        case 0x36:
        case 0x3C:
        default:
            this->unk2A = 0;
            m = func_08865F68(this->unkC, 0x27);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 100.0f;
            break;
        case 0x40:
        case 0x41:
            this->unk2A = 1;
            m = func_08865F68(this->unkC, 0x27);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 100.0f;
            break;
        case 0x3B:
            this->unk2A = 2;
            m = func_08865F68(this->unkC, 0x29);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 30.0f;
            break;
        case 0x44:
            this->unk2A = 3;
            m = func_08865F68(this->unkC, 0xB);
            off.x = 0.0f;
            off.y = -10.0f;
            off.z = 20.0f;
            break;
        }
        vec_xform(m, &off, &off);
        base.x = m->r[3].x;
        base.y = m->r[3].y;
        base.z = m->r[3].z;
        vec_add(&base, &off, &this->unk10);
        bits = RND();
        break;
    case 15:
    case 17:
    case 44:
    case 45:
        this->unk2B = 0;
        break;
    case 16:
        m = func_08865F68(ow, 1);
        this->unk10.x = m->r[3].x;
        this->unk10.y = m->r[3].y;
        this->unk10.z = m->r[3].z;
        this->unk10.y = this->unkC->unk2CC;
        this->unk3A = this->unkC->unk1F4;
        bits = RND();
        break;
    case 19:
        PLACE(0x1C, 0.0f, -80.0f, 0.0f);
        this->unk3A = this->unkC->unk1F4;
        savedY = this->unkC->unk2CC;
        break;
    case 20:
        PLACE(0x1C, 0.0f, -50.0f, 0.0f);
        EFFECT(0x25, 3);
        break;
    case 21:
        PLACE(1, 0.0f, 100.0f, -30.0f);
        EFFECT(0x25, 3);
        EFFECT(0x18, 3);
        break;
    case 23:
        PLACE(0x11, 0.0f, -110.0f, 80.0f);
        this->unk3A = this->unkC->unk1F4;
        break;
    case 24:
        func_08865F24(ow, &this->unk10, 4);
        this->unk10.y -= 100.0f;
        this->unk3A = this->unkC->unk1F4;
        bits = RND();
        EFFECT(0x3C, 8);
        break;
    case 25:
        func_09CA6018_game_sub(this);
        break;
    case 26:
        func_09CA6018_game_sub(this);
        break;
    case 28:
        PLACE(0x1F, 0.0f, 0.0f, 100.0f);
        this->unk464 += (u16)((RND() & 0x3FF) - 0x200);
        this->unk3A += (s16)((RND() & 0x3FF) - 0x200);
        break;
    case 29:
        this->unk29 = 0;
        this->unk2A = 0;
        this->unk2B = 0;
        this->unk40 = 0;
        this->unk3C = this->unkC->unk220.x;
        this->unk3A = 0;
        break;
    case 32:
    case 33:
        this->func_09CA68E8_game_sub(4, 4, arr);
        k = 0;
        break;
    case 34:
        vec_copy(&this->unk10, &base);
        this->unk10.y = ow->unk2CC;
        break;
    case 37:
        PLACE(0x13, 0.0f, -50.0f, 60.0f);
        break;
    case 39:
        func_08865F24(ow, &this->unk10, 0x10);
        bits = RND();
        break;
    case 40:
        func_09CA67C8_game_sub(this, &this->unk10);
        if (this->unk2B == 0) {
            EFFECT(0x36, 10);
        } else {
            EFFECT(0x37, 10);
        }
        bits = RND();
        break;
    case 42:
        PLACE(0x12, 0.0f, -60.0f, 75.0f);
        this->unk3A = this->unkC->unk1F4;
        break;
    case 43:
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 450.0f * this->unk3C;
        vec_rot_y(&off, RAD(this->unk3A));
        vec_add(&this->unk10, &off, &this->unk10);
        break;
    }

    for (i = 0; i < n; i++, e++) {
        e->unk2 = 0;
        e->unk0 = i;
        e->unk1 = 0;
        e->unk14 = this->unk3C;
        e->unk10 = 1;
        e->unk11 = 1;
        e->unk4 = 0;
        e->unk6 = 0;
        *(s16 *)&e->unk8 = 0;
        *(s16 *)&e->unkA = 0;
        e->unkC = 0;
        *(s16 *)&e->unkE = 0;
        switch (this->unk24) {
        case 1:
            vec_copy(&this->unk10, &e->unk30);
            e->unk2 = -D_09CF3878_game_sub[i];
            e->unk30.y += D_09CF3890_game_sub[i];
            e->unk14 *= D_09CF38B8_game_sub[i];
            switch (i) {
            case 0:
                e->unk0 = 0;
                *(s16 *)&e->unk8 = RND() & 0xFFFF;
                e->unk10 = 0;
                break;
            case 1:
                e->unk0 = 1;
                e->unk10 = 0;
                break;
            case 2:
            case 3:
                e->unk0 = 2;
                e->unk4 = RND() & 0xFFFF;
                e->unk6 = RND() & 0xFFFF;
                *(s16 *)&e->unk8 = RND() & 0xFFFF;
                *(s16 *)&e->unkA = (RND() & 0x1FF) - 0x100;
                e->unkC = (RND() & 0x1FF) - 0x100;
                *(s16 *)&e->unkE = (RND() & 0x1FF) - 0x100;
                e->unk11 = 0;
                break;
            case 4:
            case 5:
                e->unk0 = 3;
                *(s16 *)&e->unk8 = RND() & 0xFFFF;
                *(s16 *)&e->unkE = (RND() & 0x1FF) - 0x100;
                break;
            case 6:
            case 7:
            case 8:
                e->unk0 = 4;
                *(s16 *)&e->unk8 = RND() & 0xFFFF;
                *(s16 *)&e->unkE = (RND() & 0xFF) - 0x80;
                e->unk10 = 1;
                e->unk30.x += 75.0f * SRND();
                e->unk30.y += 35.0f * SRND();
                e->unk30.z += 25.0f * SRND();
                e->unk10 = 0;
                break;
            }
            break;
        case 2:
            vec_copy(&this->unk10, &e->unk30);
            e->unk2 = -D_09CF39F8_game_sub[i];
            switch (i) {
            case 0:
            case 1:
            case 2:
                e->unk0 = 0;
                e->unk4 = RND() & 0xFFFF;
                e->unk6 = RND() & 0xFFFF;
                *(s16 *)&e->unk8 = RND() & 0xFFFF;
                *(s16 *)&e->unkA = (RND() & 0x3F) - 0x20;
                e->unkC = (RND() & 0x3F) - 0x20;
                *(s16 *)&e->unkE = (RND() & 0x3F) - 0x20;
                e->unk11 = 0;
                break;
            case 3:
                e->unk0 = 1;
                break;
            case 4:
                e->unk0 = 2;
                break;
            }
            break;
        case 3:
            vec_copy(&this->unk10, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = 0xB61;
            e->unk11 = 0;
            break;
        case 4:
            vec_copy(&base, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = (RND() & 0xFF) - 0x80;
            e->unk14 *= 0.8f + 0.4f * FRND();
            break;
        case 5:
        case 6:
        case 41:
            e->unk0 = D_09CF3BB8_game_sub[i];
            vec_copy(&this->unk10, &e->unk30);
            e->unk30.y += this->unk3C * D_09CF3BC0_game_sub[i];
            if (this->unk460 == 0x54) {
                e->unk10 = 2;
            }
            switch (e->unk0) {
            case 0:
                e->unk11 = 0;
                e->unk6 = RND();
                break;
            default:
            case 1:
                e->unk2 = -(i - 1) * 2;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = 0x32;
                if (bits & (1 << i)) {
                    *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
                }
                e->unk18 = 10.0f;
                break;
            }
            break;
        case 7:
            if (i <= 0) {
                e->unk0 = 0;
                *(s16 *)&e->unkE = bits & 1;
            } else {
                t = i - 1;
                e->unk0 = ((bits >> i) & 1) + 1;
                e->unk14 *= 1.0f - 0.16f * (f32)t;
                e->unk18 = e->unk14 * ((70.0f + 20.0f * FRND()) / 8.0f);
                e->unk2 = t * -5;
            }
            vec_copy(&base, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            break;
        case 8:
            vec_copy(&this->unk10, &e->unk30);
            if (i <= 0) {
                e->unk0 = 0;
                e->unk2 = -1;
                e->unk11 = 0;
                e->unk6 = this->unk3A;
                e->unk14 *= 0.7f;
            } else if (i < 2) {
                e->unk0 = 1;
            } else {
                e->unk0 = 2;
                *(s16 *)&e->unkE = 0xB6;
                if (bits & (1 << i)) {
                    *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
                }
                j = i - 2;
                e->unk2 = -1 - j * 3;
                off.x = 0.0f;
                off.y = 0.0f;
                off.z = e->unk14 * D_09CF3E60_game_sub[j];
                vec_rot_y(&off, RAD(this->unk3A));
                vec_add(&e->unk30, &off, &e->unk30);
                e->unk18 = 10.0f;
            }
            *(s16 *)&e->unk8 = RND();
            break;
        case 9:
            vec_copy(&this->unk10, &e->unk30);
            if (i <= 0) {
                e->unk0 = 0;
                *(s16 *)&e->unkE = 0x36;
            } else if (i < 4) {
                e->unk0 = 1;
                e->unk2 = (s16)(i - 1) * -8;
                func_09CA6868_game_sub(this, e, 150.0f);
                e->unk18 = 10.0f;
            } else {
                e->unk0 = 2;
                e->unk2 = -10 - (s16)(i - 4) * 3;
                func_09CA6868_game_sub(this, e, 300.0f);
            }
            *(s16 *)&e->unk8 = RND();
            break;
        case 10:
            vec_copy(&this->unk10, &e->unk30);
            e->unk2 = -D_09CF4030_game_sub[i];
            if (i <= 0) {
                e->unk0 = 0;
                e->unk4 = this->unk464;
                e->unk6 = this->unk3A;
                e->unk11 = 0;
                *(s16 *)&e->unk8 = RND();
            } else if (i < 2) {
                e->unk0 = 1;
            } else {
                e->unk0 = 2;
                e->unk4 = this->unk464 + (u16)(8192.0f * FRND());
                e->unk6 = this->unk3A;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = (RND() & 0x7FF) - 0x400;
                e->unk18 = -50.0f * this->unk3C;
                e->unk11 = 0;
            }
            break;
        case 13:
            if (i <= 0) {
                e->unk0 = 0;
                *(s16 *)&e->unkE = bits & 1;
            } else {
                t = i - 1;
                e->unk0 = ((bits >> i) & 1) + 1;
                e->unk14 *= 1.0f - 0.16f * (f32)t;
                e->unk18 = e->unk14 * ((70.0f + 20.0f * FRND()) / 8.0f);
                e->unk2 = t * -5;
            }
            vec_copy(&base, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            break;
        case 14:
            switch (i) {
            case 0:
                scale = 0.8f + 0.4f * FRND();
                e->unk14 *= scale;
                *(s16 *)&e->unk8 = 0x4000;
                break;
            case 1:
                e->unk14 *= scale;
                e->unk1 = bits & 3;
                break;
            case 2:
                e->unk0 = ((bits >> 2) & 1) + 2;
                e->unk6 = this->unk3A;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = ANG((5.0f + 15.0f * FRND()) / 15.0f);
                if (bits & 0x8000) {
                    *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
                }
                e->unk18 = (100.0f + 100.0f * FRND()) / 15.0f;
                break;
            }
            vec_copy(&this->unk10, &e->unk30);
            break;
        case 15:
        case 17:
        case 44:
        case 45:
            func_09CA56C0_game_sub(this, e);
            break;
        case 16:
            vec_copy(&this->unk10, &e->unk30);
            switch (i) {
            case 0:
                e->unk0 = 0;
                e->unk11 = 0;
                e->unk6 = RND();
                e->unkC = ANG(48.0f / (f32)D_09CF4788_game_sub[e->unk0]);
                break;
            default:
                e->unk0 = 1;
                e->unk1 = i & 3;
                vec_copy(&this->unk10, &e->unk30);
                *(s16 *)&e->unkE = ANG(30.0f / (f32)D_09CF4788_game_sub[e->unk0]);
                e->unk6 = this->unk3A + (e->unk1 << 14);
                e->unk14 *= 1.5f;
                e->unk18 = 120.0f * e->unk14;
                break;
            }
            break;
        case 18:
            vec_copy(&this->unk10, &e->unk30);
            if (i <= 0) {
                e->unk0 = 0;
                e->unk4 = this->unk464;
                e->unk6 = this->unk3A;
                e->unk11 = 0;
                *(s16 *)&e->unk8 = RND();
            } else {
                e->unk0 = 1;
            }
            break;
        case 19:
            func_09CA5DA0_game_sub(this, e);
            e->unk30.y = savedY;
            break;
        case 20:
            vec_copy(&this->unk10, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = 0x5B;
            bits = RND();
            if (bits & 1) {
                *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
            }
            e->unk1 = (bits >> 1) & 1;
            e->unk14 *= 0.5f;
            break;
        case 21:
            e->unk0 = 0;
            vec_copy(&this->unk10, &e->unk30);
            e->unk2 = -4;
            off.x += (f32)((RND() & 0x3F) - 0x20);
            off.y += (f32)((RND() & 0x1F) - 0x10);
            off.x += (f32)((RND() & 0x3F) - 0x20);
            e->unk30.x += off.x;
            e->unk30.y += off.y;
            e->unk30.z += off.z;
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = 0x5B;
            bits = RND();
            if (bits & 1) {
                *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
            }
            e->unk1 = (bits >> 1) & 1;
            break;
        case 22:
            vec_copy(&this->unk10, &e->unk30);
            e->unk30.x += 100.0f * SRND();
            e->unk30.y += 100.0f * SRND();
            e->unk30.z += 100.0f * SRND();
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = (RND() & 0x1FF) - 0x100;
            e->unk14 = 2.5f + 0.5f * FRND();
            e->unk18 = 2.0f;
            break;
        case 23:
            vec_copy(&this->unk10, &e->unk30);
            e->unk0 = 0;
            e->unk6 = this->unk3A;
            e->unk11 = 0;
            e->unk1 = this->unk2B;
            break;
        case 24:
            vec_copy(&this->unk10, &e->unk30);
            e->unk0 = D_09CF4A98_game_sub[i];
            e->unk11 = 0;
            e->unk6 = this->unk3A;
            switch (e->unk0) {
            case 1:
                e->unk6 += (u16)(bits >> 1);
                if (i & 1) {
                    e->unk6 += (u16)0x8000;
                }
                e->unkC = -0x2D7;
                break;
            }
            break;
        case 25:
            vec_copy(&this->unk10, &e->unk30);
            e->unk4 = (u16)0xF05C;
            e->unk6 = this->unk3A;
            e->unk14 = 0.2f;
            switch (e->unk0) {
            case 0:
                e->unk11 = 0;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = 0x12;
                break;
            case 1:
                break;
            }
            break;
        case 26:
            vec_copy(&this->unk10, &e->unk30);
            e->unk2 = -D_09CF4C20_game_sub[i];
            switch (e->unk0) {
            case 0:
                break;
            case 1:
                e->unk11 = 0;
                e->unk4 = (u16)0xE800;
                e->unk6 = this->unk3A;
                *(s16 *)&e->unk8 = RND();
                break;
            case 2:
                e->unk11 = 0;
                e->unk4 = (u16)0xE800;
                e->unk6 = this->unk3A;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = 0xAAB;
                break;
            }
            break;
        case 27:
            vec_copy(&this->unk10, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = (RND() & 0xFF) - 0x80;
            e->unk14 *= 5.0f + 1.5f * SRND();
            break;
        case 28:
            e->unk0 = RND() % 3;
            vec_copy(&this->unk10, &e->unk30);
            *(s16 *)&e->unk8 = RND();
            *(s16 *)&e->unkE = 0x5B0;
            e->unk14 *= 0.8f + 0.2f * FRND();
            break;
        case 29:
            if (i < 2) {
                e->unk0 = D_09CF4E20_game_sub[this->unk2B];
                e->unk2 = this->unk2A - D_09CF4E30_game_sub[this->unk2B];
                this->unk2B++;
            } else {
                e->unk0 = 0xFF;
            }
            break;
        case 30:
            e->unk11 = 0;
            e->unk2 = D_09CF4E60_game_sub[i];
            vec_copy(&this->unk10, &e->unk30);
            switch (e->unk0) {
            case 0:
            case 1:
                e->unk18 = 40.0f + 20.0f * SRND();
                e->unkC = ANG(20.0f * SRND());
                *(s16 *)&e->unk8 = ANG(360.0f * FRND());
                e->unk1C = 30.0f;
                break;
            case 2:
            case 3:
                e->unk18 = 15.0f + 10.0f * SRND();
                *(s16 *)&e->unk8 = ANG(360.0f * FRND());
                e->unk1C = 20.0f;
                break;
            case 4:
            case 5:
            case 6:
                *(s16 *)&e->unk8 = ANG(360.0f * FRND());
                *(s16 *)&e->unkE = ANG(20.0f * SRND() / (f32)D_09CF4E70_game_sub[e->unk0]);
                e->unk1 = (RND() % 2) * 14;
                e->unk30.x += 100.0f * SRND();
                e->unk30.y += 100.0f * SRND();
                e->unk30.z += 100.0f * SRND();
                break;
            }
            switch (e->unk0) {
            case 0:
            case 1:
                e->unk14 = 0.5f + 0.5f * FRND();
                break;
            case 2:
            case 3:
            case 4:
                e->unk14 = 1.0f;
                break;

            }
            break;
        case 31:
            *(s16 *)&e->unk8 = RND();
            e->unk18 = -10.0f * FRND();
            e->unk30.x = this->unk10.x + 50.0f * SRND();
            e->unk30.y = this->unk10.y + 50.0f * SRND();
            e->unk30.z = this->unk10.z + 50.0f * SRND();
            break;
        case 32:
            vec_copy(&this->unk10, &e->unk30);
            e->unk0 = D_09CF5130_game_sub[i];
            e->unk2 = -D_09CF5138_game_sub[i];
            switch (e->unk0) {
            case 0:
            case 1:
                e->unk11 = 0;
                e->unk6 = RND();
                break;
            case 2:
                *(s16 *)&e->unk8 = RND();
                e->unk1 = arr[k];
                k++;
                e->unk18 = e->unk14 * ((300.0f + 100.0f * FRND()) / (f32)D_09CF5128_game_sub[e->unk0]);
                break;
            case 3:
                e->unk11 = 0;
                break;
            }
            break;
        case 33:
            vec_copy(&this->unk10, &e->unk30);
            e->unk0 = D_09CF5230_game_sub[i];
            e->unk2 = -D_09CF5238_game_sub[i];
            switch (e->unk0) {
            case 0:
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = 0x1555 / D_09CF5228_game_sub[e->unk0];
                if (bits & 1) {
                    *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
                }
                e->unk1 = arr[k];
                k++;
                e->unk18 = e->unk14 * ((400.0f + 100.0f * FRND()) / (f32)D_09CF5228_game_sub[e->unk0]);
                break;
            case 1:
                e->unk4 = 0x4000;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = 0x1555 / D_09CF5228_game_sub[e->unk0];
                if (bits & 1) {
                    *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
                }
                e->unk30.y += 30.0f * e->unk14;
                break;
            case 2:
                e->unk30.x += 400.0f * SRND();
                e->unk30.z += 400.0f * SRND();
                *(s16 *)&e->unk8 = RND();
                break;
            }
            break;
        case 34:
            e->unk0 = 0;
            if (this->unk2B == 0) {
                if (i > 0) {
                    e->unk2 = 40;
                } else {
                    e->unk2 = i * -5;
                }
            } else {
                e->unk2 = i * -5;
            }
            e->unk11 = 0;
            e->unk18 = 4.0f;
            break;
        case 35:
            vec_copy(&this->unk10, &e->unk30);
            e->unk0 = RND() & 3;
            e->unk11 = 0;
            break;
        case 36:
            vec_copy(&this->unk10, &e->unk30);
            e->unk11 = 0;
            e->unk4 = this->unk464;
            e->unk6 = this->unk3A;
            *(s16 *)&e->unk8 = RND();
            break;
        case 37:
            vec_copy(&this->unk10, &e->unk30);
            switch (e->unk0) {
            case 0:
                break;
            case 1:
            case 2:
                e->unk4 = this->unk464;
                e->unk6 = this->unk3A;
                break;
            }
            break;
        case 38:
            e->unk2 = -D_09CF54F0_game_sub[i];
            switch (e->unk0) {
            case 0:
                break;
            case 1:
            case 2:
                e->unk4 = this->unk464;
                e->unk6 = this->unk3A;
                *(s16 *)&e->unk8 = RND();
                *(s16 *)&e->unkE = 0xB6;
                e->unk11 = 0;
                break;
            }
            break;
        case 39:
            vec_copy(&this->unk10, &e->unk30);
            e->unk30.x += this->unk3C * (50.0f * SRND());
            e->unk30.z += this->unk3C * (50.0f * SRND());
            e->unk0 = bits & 1;
            *(s16 *)&e->unk8 = bits;
            *(s16 *)&e->unkE = 0x5B;
            if ((bits >> 1) & 1) {
                *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
            }
            break;
        case 40:
            e->unk2 = i * -3;
            e->unk0 = (bits >> i) & 1;
            e->unk4 = RND();
            e->unk6 = RND();
            *(s16 *)&e->unk8 = RND();
            e->unk11 = 0;
            break;
        case 42:
            vec_copy(&this->unk10, &e->unk30);
            if (i <= 0) {
                e->unk0 = 0;
                e->unk2 = -1;
                e->unk11 = 0;
                e->unk6 = this->unk3A;
                e->unk14 *= 0.7f;
            } else if (i < 2) {
                e->unk0 = 1;
            } else {
                e->unk0 = 2;
                *(s16 *)&e->unkE = 0xB6;
                if (bits & (1 << i)) {
                    *(s16 *)&e->unkE = -*(s16 *)&e->unkE;
                }
                j = i - 2;
                e->unk2 = -1 - j * 4;
                off.x = 0.0f;
                off.y = 0.0f;
                off.z = e->unk14 * D_09CF3E60_game_sub[j];
                vec_rot_y(&off, RAD(this->unk3A));
                vec_add(&e->unk30, &off, &e->unk30);
                e->unk18 = 10.0f;
            }
            *(s16 *)&e->unk8 = RND();
            break;
        case 43:
            vec_copy(&this->unk10, &e->unk30);
            if (i <= 0) {
                e->unk0 = 0;
                *(s16 *)&e->unkE = 0x6D;
                e->unk18 = 10.0f;
            } else if (i < 4) {
                e->unk0 = 1;
                e->unk2 = (s16)(i - 1) * -2;
                func_09CA6868_game_sub(this, e, 150.0f);
                e->unk18 = 10.0f;
            } else {
                e->unk0 = 2;
                e->unk2 = -10 - (s16)(i - 4) * 3;
                func_09CA6868_game_sub(this, e, 300.0f);
            }
            *(s16 *)&e->unk8 = RND();
            break;
        }
        e->unk50 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
        if (e->unk50 != 0) {
            e->unk50->unk20 = i;
            e->unk50->unk4 |= 4;
            func_09C56DF8_game_sub(e->unk50, this);
        }
    }
}

}
