/* unit_09D202F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D202F8_em17.
 */
#include "unk_vec.h"
#include "unk_objects.h"
#include "unk_stage.h"
#pragma exceptions off

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Ent {
    s32 w0;
    Vec3 *pts;
};

#include "unk_records.h"

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Vec D_09CE10A0_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_08865A64(UnkObj_A *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern Ent *func_09AD1BB8(Unk09AC46B0 *, void *, s32);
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

/* Which point of the pair is used. */
static inline s32 pick_side(Unk09AC46B0 *p) {
    switch (p->unk4AE) {
    case 1:
        return 0;
    case 2:
        return 1;
    }
    return p->unk322 & 1;
}

static inline s32 first_point(u16 id) {
    switch (conv_id(id)) {
    case 0xA2:
        return 3;
    case 0xA5:
        return 0;
    case 0xA7:
        return 5;
    case 0xA8:
        return 1;
    case 0xEE:
        return 0;
    case 0xEF:
        return 4;
    case 0xF0:
        return 3;
    case 0xF4:
        return 4;
    }
    return 0;
}

extern "C" void func_09D202F8_em17(Unk09AC46B0 *obj) {
    void **tbl = D_09BB89B0_game_task[obj->unk1E8].unk158;
    Vec3 *pts;
    s32 side;
    s32 base;
    u16 i;

    obj->unk575 = 2;
    obj->unk276 = 2;
    obj->unk4B6 = 2;
    obj->unk523 = 1;
    obj->unk4B4 = 5;
    obj->unk4C0 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x78, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            obj->unk414 = 60;
            func_08865A64(obj, 0x20000);
        }
        break;
    case 2:
        obj->unk35E = 2;
        if (--obj->unk414 <= 0) {
            obj->unk53E = obj->unk29A;
            obj->unk29A = obj->unk2E0;
            pts = func_09AD1BB8(obj, tbl[1], (s16)obj->unk29A)->pts;
            if (pts == 0) {
                Vec *v = &D_09CE10A0_game_sub[D_09A4F060->unk288];
                obj->unk200.x = v->x;
                obj->unk200.y = v->y;
                obj->unk200.z = v->z;
                obj->unk1F4 = 0;
            } else {
                side = pick_side(obj);
                base = first_point(obj->unk29A);
                i = base + side;
                vec_set(&obj->unk200, pts[i].x, pts[i].y, pts[i].z, 0.0f);
            }
            vec_copy(&obj->unk200, &obj->unk210);
            vec_copy(&obj->unk200, &obj->unk5D0);
            obj->vfunc_88(0, 0x26, 1);
        }
        break;
    }
}
