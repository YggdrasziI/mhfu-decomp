/* unit_09B0B1E8: 0x09B0B1E8-0x09B0B518, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B1E8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B0B1E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7C();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88(s32, s32, s32);
};

typedef struct Ent {
    char *data;     /* 0x0 */
    s16 type;       /* 0x4 */
    s8 count;       /* 0x6 */
    s8 arg;         /* 0x7 */
} Ent;

typedef struct Key {
    s16 id;
    char pad2[6];
} Key;

typedef struct KeyEnt {
    Ent *ent;
    char pad4[4];
} KeyEnt;

extern Unk08A62C7C *D_08A62C7C;
extern "C" u16 D_09CE5008[];
extern "C" u16 D_09CE5220[];
extern "C" Key D_09BDA768_game_task[];
extern "C" KeyEnt D_09BDA76C_game_task[];

extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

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

static inline u8 is_base(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_base(id) == 1) {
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

static inline s32 find_ent(UnkObj_A *p) {
    s32 i;

    for (i = 0; D_09BDA768_game_task[i].id != -1; i++) {
        if (D_09BDA768_game_task[i].id == conv_id(p->unk29A)) {
            break;
        }
    }
    return i;
}

extern "C" void func_09B0B1E8_game_task(Obj *obj, int arg1) {
    UnkObj_A *p = (UnkObj_A *)obj;
    Ent *e;
    s32 i;
    s32 r;
    char *d;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            i = find_ent(p);
            e = D_09BDA76C_game_task[i].ent;
            if (e != 0 && i != -1) {
                if (p->unk29A == 0x32) {
                    e->count = 1;
                }
                r = p->unk322 % e->count;
                if (e->type == 0) {
                    d = e->data + r * 24;
                    if (d != 0) {
                        Vec b;
                        vec_set((Vec *)&p->unk200, ((f32 *)d)[0], ((f32 *)d)[1], ((f32 *)d)[2], 1.0f);
                        vec_copy((Vec *)&p->unk200, (Vec *)((char *)p + 0x210));
                        vec_set(&b, ((f32 *)d)[3], ((f32 *)d)[4], ((f32 *)d)[5], 1.0f);
                        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                    }
                } else if (e->type == 1) {
                    d = e->data + r * 16;
                    if (d != 0) {
                        vec_set((Vec *)&p->unk200, ((f32 *)d)[0], ((f32 *)d)[1], ((f32 *)d)[2], 1.0f);
                        vec_copy((Vec *)&p->unk200, (Vec *)((char *)p + 0x210));
                        p->unk1F4 = *(u16 *)(d + 0xC);
                    }
                }
                obj->v_88(7, e->arg, 0);
            } else if (*(s32 *)((char *)p + 0x5C4) == 0) {
                obj->v_88(0, 12, 0);
            } else {
                p->unk4B4 = 5;
                obj->v_88(0, 10, 0);
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}
