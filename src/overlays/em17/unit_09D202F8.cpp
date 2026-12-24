/* unit_09D202F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D202F8_em17.
 */
#include "unk_stage.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct Vec3 {
    f32 x, y, z;
};

struct Ent {
    s32 w0;
    Vec3 *pts;
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    Vec pos2; /* 0x210 */
    char pad220[0x276 - 0x220];
    u8 byte276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 flag280; /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 id29A; /* 0x29A */
    char pad29C[0x2E0 - 0x29C];
    u16 id2E0; /* 0x2E0 */
    char pad2E2[0x322 - 0x2E2];
    u16 h322; /* 0x322 */
    char pad324[0x35E - 0x324];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4AE - 0x418];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B4 - 0x4B0];
    u8 byte4B4; /* 0x4B4 */
    char pad4B5[0x4B6 - 0x4B5];
    u8 byte4B6; /* 0x4B6 */
    char pad4B7[0x4C0 - 0x4B7];
    u8 byte4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 byte523; /* 0x523 */
    char pad524[0x53E - 0x524];
    u16 id53E; /* 0x53E */
    char pad540[0x575 - 0x540];
    u8 byte575; /* 0x575 */
    char pad576[0x5D0 - 0x576];
    Vec pos5D0; /* 0x5D0 */
};

#include "unk_records.h"

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern UnkRec1D0_A D_09BB89B0[];
extern Vec D_09CE10A0[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_08865A64(Obj *, s32);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern Ent *func_09AD1BB8(Obj *, char *, s32);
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
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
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
static inline s32 pick_side(Obj *p) {
    switch (p->h4AE) {
    case 1:
        return 0;
    case 2:
        return 1;
    }
    return p->h322 & 1;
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

extern "C" void func_09D202F8_em17(Obj *obj) {
    char *tbl = (char *)D_09BB89B0[obj->kind1E8].unk158;
    Vec3 *pts;
    s32 side;
    s32 base;
    u16 i;

    obj->byte575 = 2;
    obj->byte276 = 2;
    obj->byte4B6 = 2;
    obj->byte523 = 1;
    obj->byte4B4 = 5;
    obj->byte4C0 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x78, 0, 0);
        break;
    case 1:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            obj->timer414 = 60;
            func_08865A64(obj, 0x20000);
        }
        break;
    case 2:
        obj->h35E = 2;
        if (--obj->timer414 <= 0) {
            obj->id53E = obj->id29A;
            obj->id29A = obj->id2E0;
            pts = func_09AD1BB8(obj, *(char **)(tbl + 4), (s16)obj->id29A)->pts;
            if (pts == 0) {
                Vec *v = &D_09CE10A0[D_09A4F060->unk288];
                obj->pos.x = v->x;
                obj->pos.y = v->y;
                obj->pos.z = v->z;
                obj->w1F4 = 0;
            } else {
                side = pick_side(obj);
                base = first_point(obj->id29A);
                i = base + side;
                vec_set(&obj->pos, pts[i].x, pts[i].y, pts[i].z, 0.0f);
            }
            vec_copy(&obj->pos, &obj->pos2);
            vec_copy(&obj->pos, &obj->pos5D0);
            obj->vfunc_88(0, 0x26, 1);
        }
        break;
    }
}
