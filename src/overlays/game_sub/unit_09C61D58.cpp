/* unit_09C61D58: func_09C61D58_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Initialises the 0x40-byte entries at +0x60 of an effect object according
 * to its kind (byte at +0x24): count from D_09CE8F10_game_sub, random draws
 * (func_088900C4), per-entry record (func_09C336F0_game_sub). Stores pointers
 * to VIRTUAL members at +0x4C: the constants {0, 0x20, 0} and {0, 0x24, 0}
 * are the unit's .data (12 bytes each at 0x09CE9150 and 0x09CE9160).
 * It also owns three jump tables: jtbl_09CF9AD0_game_sub (0x18 bytes, switch
 * on the entry index for kind 6), jtbl_09CF9AE8_game_sub (0x38 bytes, kind
 * switch in the entry loop), jtbl_09CF9B20_game_sub (0x38 bytes, first kind
 * switch). Field and class names are placeholders.
 * Speed setting. Matching notes: the colour field at +0x24 is u32 (with s32
 * the -1 store is not hoisted into a saved register); the table read before
 * the PMF constant; record pointer kept in a local before the test; locals
 * declared in a searched order.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE8F10_game_sub[];
extern s16 D_09CE8EA0_game_sub[];
extern s16 D_09CE8EC0_game_sub[];
extern s16 D_09CE8ED0_game_sub[];
extern s16 D_09CE8EF0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDC60::func_09C61D58_game_sub() {
    s16 n;
    s16 i;
    s32 half;
    Unk089BDC60_60 *e;
    s32 m;
    UnkObj_A *owner;
    Unk09D19760_19BC0 *c;

    PMF pm;

    this->unk38 = 0;
    this->unk2B = 0;
    n = D_09CE8F10_game_sub[this->unk24];
    pm = &Unk09D19760_19030_0::vfunc_20;
    e = this->unk60;
    if (pm) {
        this->unk4C = pm;
    }
    owner = this->unkC;
    if (owner != 0 && (u8)(((this->unk48 & 2) != 0) ^ 1) == 0) {
        if (n > 0) {
            e->unk20 = 0;
        }
        this->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    switch (this->unk24) {
    case 0:
    case 6:
        this->func_09C648C8_game_sub(&this->unk10);
        break;
    case 4:
        this->unk3A = func_088900C4(D_08A631A0, 1);
        this->unk3C -= 0.000400000019f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        break;
    case 7:
        this->unk3A = 2;
        for (i = 0; i < n; i++, e++) {
            e->unk36 = i * 240 / 2;
            *(s16 *)&e->unk38 = i * 60 / 2;
            e->unk28 = this->unk3C;
            vec_copy(&this->unk10, &e->unk10);
            e->unk24 = 0xFFFFFFFF;
            *(s16 *)&e->unk30 = func_088900C4(D_08A631A0, 1);
            e->unk2C = 0;
            c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 6, (this->unk48 & 4) != 0);
            e->unk20 = c;
            if (c != 0) {
                c->unk20 = i;
                func_09C56DF8_game_sub(e->unk20, this);
            }
        }
        return;
    case 8:
        this->unk3A = func_088900C4(D_08A631A0, 1);
        this->unk3C -= 0.000400000019f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        vec_set(&this->unk10, 0.0f, 20.0f, 0.0f, 0.0f);
        break;
    case 10:
        this->func_09C62EB8_game_sub();
        break;
    case 11:
        this->unk3A = func_088900C4(D_08A631A0, 1);
        this->unk3C = 0.000800000038f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        break;
    case 2:
    case 12:
    case 13:
        break;
    case 1:
    case 3:
    case 5:
    case 9:
    default:
        this->unk3A = owner->unk1F4;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->unk36 = 0;
        e->unk28 = this->unk3C;
        vec_copy(&this->unk10, &e->unk10);
        e->unk24 = 0xFFFFFFFF;
        switch (this->unk24) {
        case 0:
            *(s16 *)&e->unk2E = 0;
            *(s16 *)&e->unk30 = 0;
            if (i == 2) {
                *(s16 *)&e->unk3A = 0;
                *(s16 *)&e->unk32 = 0;
                *(s16 *)&e->unk34 = 0;
                e->unk2C = 1;
            } else {
                if ((u32)i < 2) {
                    e->unk2C = 0;
                } else {
                    e->unk2C = 2;
                }
                *(s16 *)&e->unk3A = 1;
                *(s16 *)&e->unk32 = 0;
                *(s16 *)&e->unk34 = 0;
            }
            break;
        case 1:
            *(s16 *)&e->unk2E = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk30 = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk32 = 0;
            *(s16 *)&e->unk34 = -0x13B0;
            *(s16 *)&e->unk3A = 1;
            e->unk2C = i;
            e->unk36 = i - i * 4;
            e->unk28 += 0.1f * (f32)i;
            break;
        case 2:
            e->unk2C = i;
            *(s16 *)&e->unk3A = 0;
            e->unk36 = -i * 2;
            break;
        case 3:
        case 12:
        case 13:
            e->unk28 = this->unk3C * (1.0f + 0.000200000009f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            *(s16 *)&e->unk3A = 1;
            switch (this->unk24) {
            case 3:
                e->unk2C = i & 1;
                e->unk36 = D_09CE8EA0_game_sub[i];
                m = 0x20;
                break;
            case 12:
                e->unk2C = (i + 1) & 1;
                e->unk36 = D_09CE8ED0_game_sub[i];
                m = 0x80;
                break;
            case 13:
                e->unk2C = i & 1;
                e->unk36 = D_09CE8EF0_game_sub[i];
                m = 0x20;
                break;
            }
            *(s16 *)&e->unk2E = 0;
            *(s16 *)&e->unk30 = 0;
            if (e->unk2C == 0) {
                *(s16 *)&e->unk32 = func_088900C4(D_08A631A0, 1);
                half = m / 2;
                e->unk10.x = (f32)((s32)func_088900C4(D_08A631A0, 1) % m - half);
                e->unk10.y = (f32)((s32)func_088900C4(D_08A631A0, 1) % m - half);
                e->unk10.z = (f32)((s32)func_088900C4(D_08A631A0, 1) % m - half);
            } else {
                *(s16 *)&e->unk32 = 0;
                if (this->unk24 == 12) {
                    e->unk2C += (s16)((s32)func_088900C4(D_08A631A0, 1) % 2);
                    *(s16 *)&e->unk34 = 0;
                } else {
                    e->unk2C += (s16)((s32)func_088900C4(D_08A631A0, 1) % 3);
                    *(s16 *)&e->unk34 = (s32)(0.5f + 65536.0f * (0.00100000005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)) / 360.0f) & 0xFFFF;
                }
            }
            break;
        case 4:
        case 8:
        case 11:
            e->unk2C = i;
            *(s16 *)&e->unk3A = 1;
            e->unk36 = D_09CE8EC0_game_sub[i];
            *(s16 *)&e->unk2E = 0;
            *(s16 *)&e->unk30 = 0;
            if (e->unk2C == 0) {
                *(s16 *)&e->unk32 = 0;
            } else if (e->unk2C == 1) {
                *(s16 *)&e->unk32 = func_088900C4(D_08A631A0, 1);
            } else {
                *(s16 *)&e->unk32 = func_088900C4(D_08A631A0, 1);
                e->unk2C += (s16)((s32)func_088900C4(D_08A631A0, 1) % 3);
            }
            *(s16 *)&e->unk34 = 0;
            break;
        case 5:
        case 9:
            e->unk2C = i;
            e->unk0 = 1.0f;
            e->unk4 = 1.0f;
            e->unk8 = 1.0f;
            *(s16 *)&e->unk3A = 0;
            e->unk36 = 0;
            *(s16 *)&e->unk2E = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk30 = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk32 = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk34 = 0;
            break;
        case 6:
            switch (i) {
            case 0:
            case 1:
            case 2:
            case 3:
                e->unk2C = 0;
                e->unk36 = -i * 5;
                break;
            case 4:
                e->unk2C = 1;
                e->unk36 = 0;
                e->unk24 = 0xCC5FBFFF;
                break;
            case 5:
                e->unk2C = 2;
                e->unk36 = -2;
                break;
            }
            *(s16 *)&e->unk32 = 0;
            *(s16 *)&e->unk34 = 0;
            *(s16 *)&e->unk3A = 1;
            *(s16 *)&e->unk3C = 0;
            break;
        case 7:
            break;
        case 10:
            e->unk2C = i;
            e->unk28 = 0.8f;
            *(s16 *)&e->unk32 = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk34 = 0x222;
            *(s16 *)&e->unk3A = 1;
            break;
        }
        c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 6, (this->unk48 & 4) != 0);
        e->unk20 = c;
        if (c != 0) {
            c->unk20 = i;
            func_09C56DF8_game_sub(e->unk20, this);
        }
    }
}
}
