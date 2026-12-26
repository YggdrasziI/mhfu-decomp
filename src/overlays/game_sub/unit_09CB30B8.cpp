/* unit_09CB30B8: func_09CB30B8_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB30B8_game_sub.
 * Effect set-up: per-kind preparation (byte +0x24), then one child effect per
 * part (count from D_09CF7F20_game_sub), each part initialised by kind.
 * Pointers to virtual members {0, 0x24, 0} and {0, 0x20, 0} (unit's .data);
 * C is a placeholder class. VFPU code in asm blocks. Structure and member
 * names are hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CF7F20_game_sub[];
extern s16 D_09CF6CD8_game_sub[];
extern s16 D_09CF6CE8_game_sub[];
extern s16 D_09CF6E50_game_sub[];
extern u8 D_09CF70D8_game_sub[];
extern u8 D_09CF71E0_game_sub[];
extern u16 D_09CF71E8_game_sub[];
extern s16 D_09CF7200_game_sub[];
extern u8 D_09CF72A8_game_sub[];
extern u16 D_09CF72B0_game_sub[];
extern s16 D_09CF7390_game_sub[];
extern s16 D_09CF7398_game_sub[];
extern u8 D_09CF74B8_game_sub[];
extern s16 D_09CF74C8_game_sub[];
extern u8 D_09CF7560_game_sub[];
extern f32 D_09CF7640_game_sub[];
extern u8 D_09CF7650_game_sub[];
extern u16 D_09CF7660_game_sub[];
extern s16 D_09CF7678_game_sub[];
extern u8 D_09CF7898_game_sub[];
extern s16 D_09CF78A8_game_sub[];
extern u8 D_09CF7980_game_sub[];
extern s16 D_09CF7988_game_sub[];
extern s16 D_09CF7A48_game_sub[];
extern u8 D_09CF7B78_game_sub[];
extern s16 D_09CF7B80_game_sub[];

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088D2B90(UnkObj_A *, Vec *, s16);
extern u8 func_09BB0DA8(UnkObj_A *);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BE0E8 *v);
extern void func_09CB6040_game_sub(Unk089BE0E8 *, Unk089BE0E8_60 *, Mtx *, s16);
extern void func_09CB62B8_game_sub(Unk089BE0E8 *, Unk089BE0E8_60 *, Mtx *, s16);
extern void func_09CB6408_game_sub(Unk089BE0E8 *);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void set_pm(Unk089BE0E8 *o, PMF pm) {
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BE0E8::func_09CB30B8_game_sub() {
    Mtx m;
    Vec v;
    UnkObj_A *owner;
    Unk089BE0E8_60 *p;
    s16 i;
    s16 count;
    s16 bit;
    u16 r;
    s16 idx;

    owner = ((UnkObj_A *)this->unkC);
    this->unk361 = 0;
    this->unk29 = 0;
    this->unk38 = 0;
    p = this->unk60;
    if (((UnkObj_A *)this->unkC) != 0) {
        this->unk2B = 0;
        if (!((u8)(((this->unk48 & 2) != 0) ^ 1))) {
            set_pm(this, &Unk09D19760_19030_0::vfunc_24);
            return;
        }
    } else {
        this->unk2B = 0xFF;
    }
    count = D_09CF7F20_game_sub[this->unk24];
    switch (this->unk24) {
    case 0:
    case 1:
    case 4:
    case 17:
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &this->unk10, 10);
        break;
    case 2:
        mtx_copy(&m, func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x12));
        break;
    case 3:
        r = func_088900C4(D_08A631A0, 1);
        break;
    case 6:
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &this->unk10, 10);
        this->unk10.y = this->unkC->unk2CC + 30.0f * this->unk3C;
        r = func_088900C4(D_08A631A0, 1);
        this->unk29 = this->unk2A;
        switch (this->unk2A) {
        case 1:
            this->unk2A = 0;
            break;
        case 2:
            this->unk2A = 1;
            this->unk3C = this->unk3C * 1.8f;
            break;
        default:
            return;
        }
        break;
    case 8:
        mtx_copy(&m, func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 10));
        break;
    case 9:
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &this->unk10, 10);
        r = func_088900C4(D_08A631A0, 1);
        break;
    case 10:
        vec_copy((Vec *)&this->unkC->unk200, &this->unk10);
        vec_set(&v, 25.0f, 0.0f, 120.0f, 0.0f);
        rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f));
        vec_add(&this->unk10, &v, &this->unk10);
        this->unk362 = this->unkC->unk1F4;
        break;
    case 11:
        this->unk2A = func_09BB0DA8(owner);
        func_088D2B90(owner, &this->unk10, 3);
        break;
    case 14:
        r = func_088900C4(D_08A631A0, 1);
        bit = 0;
        break;
    case 15:
        r = func_088900C4(D_08A631A0, 1);
        bit = 0;
        break;
    }
    func_09CB6408_game_sub(this);
    for (i = 0; i < count; i++, p++) {
        p->unk44 = 0;
        p->unk4 = i;
        p->unk5 = 0;
        p->unk40 = this->unk3C;
        p->unk6 = 1;
        p->unk7 = 1;
        p->unk46 = 0;
        p->unk48 = 0;
        p->unk4A = 0;
        p->unk4C = 0;
        p->unk4E = 0;
        p->unk50 = 0;
        p->unk54 = 0.0f;
        switch (this->unk24) {
        case 0:
        case 17:
            vec_copy(&this->unk10, &p->unk10);
            idx = i;
            p->unk44 = -D_09CF6CE8_game_sub[idx];
            switch (idx) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                p->unk4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                break;
            case 4:
                p->unk7 = 0;
                p->unk10.y = this->unkC->unk2CC;
                break;
            default:
            case 5:
            case 6:
            case 7:
                p->unk4 = 5;
                p->unk46 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                p->unk48 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                p->unk4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                r = func_088900C4(D_08A631A0, 1);
                p->unk50 = (f32)((r & 0xFFF) + 0x1555) / (f32)D_09CF6CD8_game_sub[p->unk4];
                if (r & 0x1000) {
                    p->unk50 = -p->unk50;
                }
                break;
            }
            break;
        case 4:
            vec_copy(&this->unk10, &p->unk10);
            idx = i;
            p->unk44 = -D_09CF6CE8_game_sub[idx];
            switch (idx) {
            case 0:
                break;
            case 1:
                break;
            case 2:
                p->unk4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                break;
            case 3:
                p->unk4 = 4;
                p->unk7 = 0;
                p->unk10.y = this->unkC->unk2CC;
                break;
            }
            break;
        case 1:
            idx = i;
            p->unk44 = -D_09CF6E50_game_sub[idx];
            switch (idx) {
            case 0:
            case 1:
                p->unk4 = 0;
                break;
            case 2:
                p->unk4 = 1;
                break;
            case 3:
            case 4:
                p->unk4 = 2;
                p->unk54 = 0.0f;
                break;
            case 5:
                p->unk4 = 3;
                break;
            case 6:
                p->unk4 = 4;
                p->unk54 = 0.0f;
                break;
            }
            break;
        case 2:
            p->unk4 = D_09CF70D8_game_sub[i];
            func_09CB6040_game_sub(this, p, &m, i);
            break;
        case 3:
            vec_copy(&this->unk10, &p->unk10);
            idx = i;
            p->unk4 = D_09CF71E0_game_sub[idx];
            p->unk44 = -D_09CF71E8_game_sub[idx];
            switch (p->unk4) {
            case 0:
                p->unk4A = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
                p->unk46 = this->unk362;
                p->unk48 = this->unk3A;
                break;
            case 2:
                p->unk46 = (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                p->unk48 = this->unk3A + (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                p->unk4A = func_088900C4(D_08A631A0, 1);
                p->unk50 = (f32)(((s32)(0.5f + 65536.0f * (40.0f * func_088526B4(D_089CC438)) / 360.0f) & 0xFFFF) + 0x1C72) / (f32)D_09CF7200_game_sub[p->unk4];
                if (r & (1 << idx)) {
                    p->unk50 = -p->unk50;
                }
                break;
            }
            break;
        case 5:
            vec_copy(&this->unk10, &p->unk10);
            p->unk4 = D_09CF72A8_game_sub[i];
            p->unk44 = -D_09CF72B0_game_sub[i];
            switch (p->unk4) {
            case 0:
                p->unk10.y = p->unk10.y + 20.0f;
                p->unk46 = 0x4000;
                break;
            case 1:
            default:
                p->unk7 = 0;
                p->unk10.y = p->unk10.y + 10.0f;
                break;
            }
            break;
        case 6:
        case 9:
            vec_copy(&this->unk10, &p->unk10);
            p->unk10.x = p->unk10.x + this->unk3C * (50.0f * func_088526F8(D_089CC438));
            p->unk10.z = p->unk10.z + this->unk3C * (50.0f * func_088526F8(D_089CC438));
            p->unk4 = r & 1;
            p->unk4A = r;
            p->unk50 = 0x5B;
            if ((r >> 1) & 1) {
                p->unk50 = -p->unk50;
            }
            break;
        case 7:
            idx = i;
            p->unk4 = 0;
            p->unk44 = -D_09CF7390_game_sub[idx];
            p->unk40 = 0.8f + 0.7f * func_088526B4(D_089CC438);
            p->unk4A = func_088900C4(D_08A631A0, 1);
            p->unk50 = (s32)(0.5f + 65536.0f * (360.0f * func_088526F8(D_089CC438) / (f32)D_09CF7398_game_sub[p->unk4]) / 360.0f) & 0xFFFF;
            break;
        case 8:
            vec_copy(&this->unk10, &p->unk10);
            p->unk4 = D_09CF74B8_game_sub[i];
            func_09CB62B8_game_sub(this, p, &m, i);
            switch (p->unk4) {
            case 2:
            case 3:
                p->unk44 = D_09CF74C8_game_sub[p->unk4];
                break;
            }
            break;
        case 10:
            vec_copy(&this->unk10, &p->unk10);
            idx = i;
            p->unk4 = D_09CF7650_game_sub[idx];
            p->unk44 = -D_09CF7660_game_sub[idx];
            vec_set(&v, 0.0f, 0.0f, D_09CF7640_game_sub[idx % 3], 0.0f);
            rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)this->unk362 / 65536.0f / 360.0f));
            vec_add(&p->unk10, &v, &p->unk10);
            switch (p->unk4) {
            case 0:
                p->unk4A = 0x4000;
                p->unk7 = 1;
                break;
            case 1:
                p->unk5 = D_09CF7560_game_sub[func_088900C4(D_08A631A0, 1) % 2];
                p->unk54 = (10.0f + 10.0f * func_088526B4(D_089CC438)) / (f32)D_09CF7678_game_sub[p->unk4];
                p->unk4A = func_088900C4(D_08A631A0, 1);
                p->unk50 = (s32)(0.5f + 65536.0f * (10.0f * func_088526F8(D_089CC438) / (f32)(u32)*(u8 *)&D_09CF7678_game_sub[p->unk4]) / 360.0f) & 0xFFFF;
                p->unk7 = 1;
                break;
            }
            break;
        case 11:
            vec_copy(&this->unk10, &p->unk10);
            p->unk4 = D_09CF7898_game_sub[i];
            p->unk44 = -D_09CF78A8_game_sub[i];
            switch (p->unk4) {
            case 0:
                p->unk4A = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
                break;
            }
            break;
        case 12:
            vec_copy(&this->unk10, &p->unk10);
            p->unk4 = D_09CF7980_game_sub[i];
            p->unk44 = -D_09CF7988_game_sub[i];
            if (this->unk2A == 0) {
                p->unk44 = p->unk44 - 5;
            }
            p->unk4A = func_088900C4(D_08A631A0, 1);
            switch (p->unk4) {
            case 0:
                break;
            case 1:
                p->unk54 = 2.0f;
                p->unk10.x = p->unk10.x + 50.0f * func_088526F8(D_089CC438);
                p->unk10.y = p->unk10.y + 50.0f * func_088526F8(D_089CC438);
                p->unk10.z = p->unk10.z + 50.0f * func_088526F8(D_089CC438);
                break;
            case 2:
                p->unk4 = p->unk4 + (func_088900C4(D_08A631A0, 1) & 1);
                p->unk54 = 0.2f;
                p->unk10.x = p->unk10.x + 30.0f * func_088526F8(D_089CC438);
                p->unk10.y = p->unk10.y + 30.0f * func_088526F8(D_089CC438);
                p->unk10.z = p->unk10.z + 30.0f * func_088526F8(D_089CC438);
                break;
            }
            break;
        case 13:
            vec_copy(&this->unk10, &p->unk10);
            p->unk44 = -D_09CF7A48_game_sub[i];
            switch (p->unk4) {
            case 1:
                p->unk5 = func_088900C4(D_08A631A0, 1) & 3;
                break;
            }
            break;
        case 14:
            vec_copy(&this->unk10, &p->unk10);
            idx = i;
            p->unk4 = D_09CF7B78_game_sub[idx];
            p->unk44 = -D_09CF7B80_game_sub[idx];
            switch (p->unk4) {
            case 0:
                if (idx == 1) {
                    p->unk46 = 0x4000;
                    p->unk5 = 1;
                }
                break;
            case 1:
                break;
            case 2:
                p->unk7 = 0;
                break;
            case 3:
                p->unk4 = p->unk4 + ((r >> bit) & 1);
                bit++;
                p->unk4A = func_088900C4(D_08A631A0, 1);
                p->unk10.x = p->unk10.x + this->unk3C * (50.0f * func_088526F8(D_089CC438));
                p->unk10.y = p->unk10.y + this->unk3C * (80.0f + 50.0f * func_088526F8(D_089CC438));
                p->unk10.z = p->unk10.z + this->unk3C * (50.0f * func_088526F8(D_089CC438));
                p->unk54 = this->unk3C * ((100.0f + 50.0f * func_088526B4(D_089CC438)) / 30.0f);
                break;
            }
            break;
        case 15:
            vec_copy(&this->unk10, &p->unk10);
            p->unk44 = -i * 4;
            p->unk10.x = p->unk10.x + this->unk3C * (15.0f * func_088526F8(D_089CC438));
            p->unk10.z = p->unk10.z + this->unk3C * (15.0f * func_088526F8(D_089CC438));
            p->unk4 = (r >> bit) & 1;
            bit++;
            p->unk4A = func_088900C4(D_08A631A0, 1);
            p->unk50 = 0x111;
            if ((r >> bit++) & 1) {
                p->unk50 = -p->unk50;
            }
            break;
        case 16:
            p->unk4 = 0;
            p->unk40 = p->unk40 * 1.5f;
            vec_copy(&this->unk10, &p->unk10);
            p->unk4A = func_088900C4(D_08A631A0, 1);
            break;
        }
        p->unk0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, (this->unk48 & 4) != 0);
        if (p->unk0 != 0) {
            p->unk0->unk20 = i;
            func_09C56DF8_game_sub(p->unk0, this);
            p->unk0->unk4 |= 4;
        }
    }
    this->unk361 = 1;
    set_pm(this, &Unk09D19760_19030_0::vfunc_20);
}

}
