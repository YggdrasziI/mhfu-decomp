/* unit_09CB30B8: func_09CB30B8_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB30B8_game_sub.
 * Effect set-up: per-kind preparation (byte +0x24), then one child effect per
 * part (count from D_09CF7F20_game_sub), each part initialised by kind.
 * Pointers to virtual members {0, 0x24, 0} and {0, 0x20, 0} (unit's .data);
 * C is a placeholder class. VFPU code in asm blocks. Structure and member
 * names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x1F4];
    s32 w1F4;
    char pad1F8[8];
    Vec v200;
    char pad210[0xBC];
    f32 f2CC;
} Owner;

typedef struct Child {
    char pad0[4];
    s32 w4;
    char pad8[0x18];
    u8 b20;
} Child;

typedef struct Part {
    Child *child;
    u8 kind;
    u8 b5;
    u8 b6;
    u8 b7;
    char pad8[8];
    Vec pos;
    char pad20[0x20];
    f32 f40;
    s16 h44;
    u16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    char pad52[2];
    f32 f54;
    char pad58[8];
} Part;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    Vec pos;
    u32 w20;
    u8 type;
    char pad25[4];
    u8 b29;
    u8 b2A;
    u8 b2B;
    char pad2C[0xC];
    s16 h38;
    s16 h3A;
    f32 scale;
    char pad40[8];
    s32 flags;
    PMF pm;
    char pad58[8];
    Part parts[8];
    u8 b360;
    u8 b361;
    u16 h362;
} Obj;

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
extern void func_08865F24(Owner *, Vec *, s16);
extern Mtx *func_08865F68(Owner *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088D2B90(Owner *, Vec *, s16);
extern u8 func_09BB0DA8(Owner *);
extern Child *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Child *p, Obj *v);
extern void func_09CB6040_game_sub(Obj *, Part *, Mtx *, s16);
extern void func_09CB62B8_game_sub(Obj *, Part *, Mtx *, s16);
extern void func_09CB6408_game_sub(Obj *);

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

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

void func_09CB30B8_game_sub(Obj *o) {
    Mtx m;
    Vec v;
    Owner *owner;
    Part *p;
    s16 i;
    s16 count;
    s16 bit;
    u16 r;
    s16 idx;

    owner = o->owner;
    o->b361 = 0;
    o->b29 = 0;
    o->h38 = 0;
    p = o->parts;
    if (o->owner != 0) {
        o->b2B = 0;
        if (!((u8)(((o->flags & 2) != 0) ^ 1))) {
            set_pm(o, &C::v7);
            return;
        }
    } else {
        o->b2B = 0xFF;
    }
    count = D_09CF7F20_game_sub[o->type];
    switch (o->type) {
    case 0:
    case 1:
    case 4:
    case 17:
        func_08865F24(o->owner, &o->pos, 10);
        break;
    case 2:
        mtx_copy(&m, func_08865F68(o->owner, 0x12));
        break;
    case 3:
        r = func_088900C4(D_08A631A0, 1);
        break;
    case 6:
        func_08865F24(o->owner, &o->pos, 10);
        o->pos.y = o->owner->f2CC + 30.0f * o->scale;
        r = func_088900C4(D_08A631A0, 1);
        o->b29 = o->b2A;
        switch (o->b2A) {
        case 1:
            o->b2A = 0;
            break;
        case 2:
            o->b2A = 1;
            o->scale = o->scale * 1.8f;
            break;
        default:
            return;
        }
        break;
    case 8:
        mtx_copy(&m, func_08865F68(o->owner, 10));
        break;
    case 9:
        func_08865F24(o->owner, &o->pos, 10);
        r = func_088900C4(D_08A631A0, 1);
        break;
    case 10:
        vec_copy(&o->owner->v200, &o->pos);
        vec_set(&v, 25.0f, 0.0f, 120.0f, 0.0f);
        rot_yp(&v, 6.2831855f * (360.0f * (f32)o->owner->w1F4 / 65536.0f / 360.0f));
        vec_add(&o->pos, &v, &o->pos);
        o->h362 = o->owner->w1F4;
        break;
    case 11:
        o->b2A = func_09BB0DA8(owner);
        func_088D2B90(owner, &o->pos, 3);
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
    func_09CB6408_game_sub(o);
    for (i = 0; i < count; i++, p++) {
        p->h44 = 0;
        p->kind = i;
        p->b5 = 0;
        p->f40 = o->scale;
        p->b6 = 1;
        p->b7 = 1;
        p->h46 = 0;
        p->h48 = 0;
        p->h4A = 0;
        p->h4C = 0;
        p->h4E = 0;
        p->h50 = 0;
        p->f54 = 0.0f;
        switch (o->type) {
        case 0:
        case 17:
            vec_copy(&o->pos, &p->pos);
            idx = i;
            p->h44 = -D_09CF6CE8_game_sub[idx];
            switch (idx) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                p->h4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                break;
            case 4:
                p->b7 = 0;
                p->pos.y = o->owner->f2CC;
                break;
            default:
            case 5:
            case 6:
            case 7:
                p->kind = 5;
                p->h46 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                p->h48 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                p->h4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                r = func_088900C4(D_08A631A0, 1);
                p->h50 = (f32)((r & 0xFFF) + 0x1555) / (f32)D_09CF6CD8_game_sub[p->kind];
                if (r & 0x1000) {
                    p->h50 = -p->h50;
                }
                break;
            }
            break;
        case 4:
            vec_copy(&o->pos, &p->pos);
            idx = i;
            p->h44 = -D_09CF6CE8_game_sub[idx];
            switch (idx) {
            case 0:
                break;
            case 1:
                break;
            case 2:
                p->h4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                break;
            case 3:
                p->kind = 4;
                p->b7 = 0;
                p->pos.y = o->owner->f2CC;
                break;
            }
            break;
        case 1:
            idx = i;
            p->h44 = -D_09CF6E50_game_sub[idx];
            switch (idx) {
            case 0:
            case 1:
                p->kind = 0;
                break;
            case 2:
                p->kind = 1;
                break;
            case 3:
            case 4:
                p->kind = 2;
                p->f54 = 0.0f;
                break;
            case 5:
                p->kind = 3;
                break;
            case 6:
                p->kind = 4;
                p->f54 = 0.0f;
                break;
            }
            break;
        case 2:
            p->kind = D_09CF70D8_game_sub[i];
            func_09CB6040_game_sub(o, p, &m, i);
            break;
        case 3:
            vec_copy(&o->pos, &p->pos);
            idx = i;
            p->kind = D_09CF71E0_game_sub[idx];
            p->h44 = -D_09CF71E8_game_sub[idx];
            switch (p->kind) {
            case 0:
                p->h4A = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
                p->h46 = o->h362;
                p->h48 = o->h3A;
                break;
            case 2:
                p->h46 = (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                p->h48 = o->h3A + (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                p->h4A = func_088900C4(D_08A631A0, 1);
                p->h50 = (f32)(((s32)(0.5f + 65536.0f * (40.0f * func_088526B4(D_089CC438)) / 360.0f) & 0xFFFF) + 0x1C72) / (f32)D_09CF7200_game_sub[p->kind];
                if (r & (1 << idx)) {
                    p->h50 = -p->h50;
                }
                break;
            }
            break;
        case 5:
            vec_copy(&o->pos, &p->pos);
            p->kind = D_09CF72A8_game_sub[i];
            p->h44 = -D_09CF72B0_game_sub[i];
            switch (p->kind) {
            case 0:
                p->pos.y = p->pos.y + 20.0f;
                p->h46 = 0x4000;
                break;
            case 1:
            default:
                p->b7 = 0;
                p->pos.y = p->pos.y + 10.0f;
                break;
            }
            break;
        case 6:
        case 9:
            vec_copy(&o->pos, &p->pos);
            p->pos.x = p->pos.x + o->scale * (50.0f * func_088526F8(D_089CC438));
            p->pos.z = p->pos.z + o->scale * (50.0f * func_088526F8(D_089CC438));
            p->kind = r & 1;
            p->h4A = r;
            p->h50 = 0x5B;
            if ((r >> 1) & 1) {
                p->h50 = -p->h50;
            }
            break;
        case 7:
            idx = i;
            p->kind = 0;
            p->h44 = -D_09CF7390_game_sub[idx];
            p->f40 = 0.8f + 0.7f * func_088526B4(D_089CC438);
            p->h4A = func_088900C4(D_08A631A0, 1);
            p->h50 = (s32)(0.5f + 65536.0f * (360.0f * func_088526F8(D_089CC438) / (f32)D_09CF7398_game_sub[p->kind]) / 360.0f) & 0xFFFF;
            break;
        case 8:
            vec_copy(&o->pos, &p->pos);
            p->kind = D_09CF74B8_game_sub[i];
            func_09CB62B8_game_sub(o, p, &m, i);
            switch (p->kind) {
            case 2:
            case 3:
                p->h44 = D_09CF74C8_game_sub[p->kind];
                break;
            }
            break;
        case 10:
            vec_copy(&o->pos, &p->pos);
            idx = i;
            p->kind = D_09CF7650_game_sub[idx];
            p->h44 = -D_09CF7660_game_sub[idx];
            vec_set(&v, 0.0f, 0.0f, D_09CF7640_game_sub[idx % 3], 0.0f);
            rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)o->h362 / 65536.0f / 360.0f));
            vec_add(&p->pos, &v, &p->pos);
            switch (p->kind) {
            case 0:
                p->h4A = 0x4000;
                p->b7 = 1;
                break;
            case 1:
                p->b5 = D_09CF7560_game_sub[func_088900C4(D_08A631A0, 1) % 2];
                p->f54 = (10.0f + 10.0f * func_088526B4(D_089CC438)) / (f32)D_09CF7678_game_sub[p->kind];
                p->h4A = func_088900C4(D_08A631A0, 1);
                p->h50 = (s32)(0.5f + 65536.0f * (10.0f * func_088526F8(D_089CC438) / (f32)(u32)*(u8 *)&D_09CF7678_game_sub[p->kind]) / 360.0f) & 0xFFFF;
                p->b7 = 1;
                break;
            }
            break;
        case 11:
            vec_copy(&o->pos, &p->pos);
            p->kind = D_09CF7898_game_sub[i];
            p->h44 = -D_09CF78A8_game_sub[i];
            switch (p->kind) {
            case 0:
                p->h4A = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
                break;
            }
            break;
        case 12:
            vec_copy(&o->pos, &p->pos);
            p->kind = D_09CF7980_game_sub[i];
            p->h44 = -D_09CF7988_game_sub[i];
            if (o->b2A == 0) {
                p->h44 = p->h44 - 5;
            }
            p->h4A = func_088900C4(D_08A631A0, 1);
            switch (p->kind) {
            case 0:
                break;
            case 1:
                p->f54 = 2.0f;
                p->pos.x = p->pos.x + 50.0f * func_088526F8(D_089CC438);
                p->pos.y = p->pos.y + 50.0f * func_088526F8(D_089CC438);
                p->pos.z = p->pos.z + 50.0f * func_088526F8(D_089CC438);
                break;
            case 2:
                p->kind = p->kind + (func_088900C4(D_08A631A0, 1) & 1);
                p->f54 = 0.2f;
                p->pos.x = p->pos.x + 30.0f * func_088526F8(D_089CC438);
                p->pos.y = p->pos.y + 30.0f * func_088526F8(D_089CC438);
                p->pos.z = p->pos.z + 30.0f * func_088526F8(D_089CC438);
                break;
            }
            break;
        case 13:
            vec_copy(&o->pos, &p->pos);
            p->h44 = -D_09CF7A48_game_sub[i];
            switch (p->kind) {
            case 1:
                p->b5 = func_088900C4(D_08A631A0, 1) & 3;
                break;
            }
            break;
        case 14:
            vec_copy(&o->pos, &p->pos);
            idx = i;
            p->kind = D_09CF7B78_game_sub[idx];
            p->h44 = -D_09CF7B80_game_sub[idx];
            switch (p->kind) {
            case 0:
                if (idx == 1) {
                    p->h46 = 0x4000;
                    p->b5 = 1;
                }
                break;
            case 1:
                break;
            case 2:
                p->b7 = 0;
                break;
            case 3:
                p->kind = p->kind + ((r >> bit) & 1);
                bit++;
                p->h4A = func_088900C4(D_08A631A0, 1);
                p->pos.x = p->pos.x + o->scale * (50.0f * func_088526F8(D_089CC438));
                p->pos.y = p->pos.y + o->scale * (80.0f + 50.0f * func_088526F8(D_089CC438));
                p->pos.z = p->pos.z + o->scale * (50.0f * func_088526F8(D_089CC438));
                p->f54 = o->scale * ((100.0f + 50.0f * func_088526B4(D_089CC438)) / 30.0f);
                break;
            }
            break;
        case 15:
            vec_copy(&o->pos, &p->pos);
            p->h44 = -i * 4;
            p->pos.x = p->pos.x + o->scale * (15.0f * func_088526F8(D_089CC438));
            p->pos.z = p->pos.z + o->scale * (15.0f * func_088526F8(D_089CC438));
            p->kind = (r >> bit) & 1;
            bit++;
            p->h4A = func_088900C4(D_08A631A0, 1);
            p->h50 = 0x111;
            if ((r >> bit++) & 1) {
                p->h50 = -p->h50;
            }
            break;
        case 16:
            p->kind = 0;
            p->f40 = p->f40 * 1.5f;
            vec_copy(&o->pos, &p->pos);
            p->h4A = func_088900C4(D_08A631A0, 1);
            break;
        }
        p->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, (o->flags & 4) != 0);
        if (p->child != 0) {
            p->child->b20 = i;
            func_09C56DF8_game_sub(p->child, o);
            p->child->w4 |= 4;
        }
    }
    o->b361 = 1;
    set_pm(o, &C::v6);
}

}
