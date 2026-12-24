/* unit_09B32C08: 0x09B32C08-0x09B33AD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32C08_game_task.
 */
#include "unk_stage.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct Hdr {
    s32 w0;
    Vec3 *pts;
} Hdr;

typedef struct Obj {
    char pad_0[0x1E8];
    u8 b1E8;
    char pad_1E9[0x1F4 - 0x1E9];
    s32 w1F4;
    char pad_1F8[0x8];
    Vec pos;
    Vec pos2;
    char pad_220[0x29A - 0x220];
    u16 h29A;
    char pad_29C[0x2E0 - 0x29C];
    u16 h2E0;
    char pad_2E2[0x2];
    s16 h2E4;
    char pad_2E6[0x41E - 0x2E6];
    s16 h41E;
    char pad_420[0x53E - 0x420];
    u16 h53E;
} Obj;

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09CE10A0[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern Hdr *func_09AD1BB8_game_task(Obj *, char *, s32);
extern u16 func_09AC8AF0_game_task(Obj *, Vec *, Vec *);
extern f32 func_09AD84C0_game_task(Obj *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return func_remap(id);
}

static inline u16 get_id(u16 id) {
    return id == 0xFFFF ? id : func_id(id);
}

void func_09B32C08_game_task(Obj *o) {
    Hdr *h;
    Vec3 *pts;
    s16 a;
    s16 b;
    Vec tmp;

    o->h53E = o->h29A;
    o->h29A = o->h2E0;
    h = func_09AD1BB8_game_task(o, *(char **)((char *)D_09BB89B0_game_task[o->b1E8].unk158 + 4), (s16)o->h29A);
    pts = h->pts;
    if (pts == 0) {
        Vec *p = &D_09CE10A0[D_09A4F060->unk288];
        o->pos.x = p->x;
        o->pos.y = p->y;
        o->pos.z = p->z;
        o->w1F4 = 0;
    } else {
        switch (get_id(o->h29A)) {
        case 0x5E:
        case 0x5F:
        case 0x60:
        case 0x61:
        case 0x63:
        case 0x64:
        case 0x77:
        case 0xA2:
        case 0xA5:
        case 0xA6:
        case 0xA8:
        case 0xC9:
        case 0xCA:
        case 0xCB:
        case 0xCF:
        case 0xD3:
        case 0xF9:
        case 0xFC:
        case 0xFD:
        case 0xFE:
        default:
            a = 0;
            b = 1;
            break;
        case 0x6F:
            switch (get_id(o->h53E)) {
            case 0x70:
                a = 5;
                b = 4;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x70:
            switch (get_id(o->h53E)) {
            case 0x71:
                a = 4;
                b = 3;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x71:
            switch (get_id(o->h53E)) {
            case 0x70:
            case 0x74:
                a = 4;
                b = 3;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x74:
            switch (get_id(o->h53E)) {
            case 0x6F:
            case 0x77:
                a = 8;
                b = 7;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x78:
            a = 4;
            b = 3;
            break;
        case 0x99:
            a = 0;
            b = 1;
            break;
        case 0x9C:
            switch (get_id(o->h53E)) {
            case 0x9D:
                a = 5;
                b = 4;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x9D:
            switch (get_id(o->h53E)) {
            case 0x9E:
                a = 6;
                b = 5;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x9E:
            switch (get_id(o->h53E)) {
            case 0xA0:
                a = 2;
                b = 1;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0x9F:
            a = 0;
            b = 1;
            break;
        case 0xA0:
            switch (get_id(o->h53E)) {
            case 0x99:
                a = 4;
                b = 3;
                break;
            case 0x9F:
                a = 6;
                b = 5;
                break;
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0xA7:
            switch (get_id(o->h53E)) {
            case 0xA6:
                a = 4;
                b = 3;
                break;
            case 0xA8:
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0xFB:
            if (o->h2E4 < (s16)(o->h41E * func_09AD84C0_game_task(o))) {
                a = 4;
                b = 0;
            } else {
                a = 0;
                b = 1;
            }
            break;
        case 0xEF:
            switch (get_id(o->h53E)) {
            case 0xF0:
            case 0xF4:
                a = 3;
                b = 2;
                break;
            case 0xF5:
            case 0xF6:
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0xF0:
            switch (get_id(o->h53E)) {
            case 0xEF:
            case 0xF4:
            default:
                a = 0;
                b = 1;
                break;
            case 0xF6:
                a = 6;
                b = 5;
                break;
            }
            break;
        case 0xF4:
            switch (get_id(o->h53E)) {
            case 0xEF:
            default:
                a = 0;
                b = 1;
                break;
            case 0xF0:
                a = 3;
                b = 2;
                break;
            }
            break;
        case 0xF5:
            switch (get_id(o->h53E)) {
            case 0xEF:
                a = 8;
                b = 7;
                break;
            case 0xF6:
            default:
                a = 0;
                b = 1;
                break;
            }
            break;
        case 0xF6:
            switch (get_id(o->h53E)) {
            case 0xF0:
            default:
                a = 0;
                b = 1;
                break;
            case 0xEF:
            case 0xF5:
                a = 5;
                b = 4;
                break;
            }
            break;
        }
        vec_set(&o->pos, pts[a].x, pts[a].y, pts[a].z, 0.0f);
        vec_set(&tmp, pts[b].x, pts[b].y, pts[b].z, 0.0f);
        o->w1F4 = func_09AC8AF0_game_task(o, &o->pos, &tmp);
    }
    o->pos.y += 5000.0f;
    vec_copy(&o->pos, &o->pos2);
}
