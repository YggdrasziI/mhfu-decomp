/* unit_09B1B0A8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1B0A8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B1B0A8_game_task: returns at once when the byte at +0x1D5 is set;
 * when func_0886A58C(D_08A62C7C, obj) is zero, stores 2 at +0x1D4. Otherwise
 * sets the vectors at +0x200, +0x210 and a local one from the float tables
 * at 0x09BE0210 (by converted id 0x22, 0x26, 0x27; row from the u16 at
 * +0x322) and stores func_09AC8AF0_game_task's result at +0x1F4 (id 0x75
 * raises the float at +0x204 by 1300), then calls the virtual method at
 * vtable +0x88. C++ for the virtual call; the test of +0x1D5 is a
 * one-case switch (the exit is the fall-through `b end` with `lw ra`).
 * Speed setting (optimize_for_size off) for the lui/ori 1300.0f. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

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
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern f32 D_09BE0210_game_task[];
extern f32 D_09BE0214_game_task[];
extern f32 D_09BE0218_game_task[];
extern f32 D_09BE021C_game_task[];
extern f32 D_09BE0220_game_task[];
extern f32 D_09BE0224_game_task[];
extern f32 D_09BE0240_game_task[];
extern f32 D_09BE0244_game_task[];
extern f32 D_09BE0248_game_task[];
extern f32 D_09BE024C_game_task[];
extern f32 D_09BE0250_game_task[];
extern f32 D_09BE0254_game_task[];
extern f32 D_09BE0270_game_task[];
extern f32 D_09BE0274_game_task[];
extern f32 D_09BE0278_game_task[];
extern f32 D_09BE027C_game_task[];
extern f32 D_09BE0280_game_task[];
extern f32 D_09BE0284_game_task[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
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

extern "C" void func_09B1B0A8_game_task(Unk09AC46B0 *p) {
    Vec b;
    u16 i;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            switch (conv_id(p->unk29A)) {
            case 0x22:
                i = 0;
                vec_set((Vec *)&p->unk200, D_09BE0210_game_task[0], D_09BE0214_game_task[0], D_09BE0218_game_task[0], 0.0f);
                vec_set((Vec *)(((char *)p + 0x210)), D_09BE0210_game_task[i * 6], D_09BE0214_game_task[i * 6], D_09BE0218_game_task[i * 6], 0.0f);
                vec_set(&b, D_09BE021C_game_task[i * 6], D_09BE0220_game_task[i * 6], D_09BE0224_game_task[i * 6], 0.0f);
                p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                break;
            case 0x26:
                i = p->unk322 % 2;
                vec_set((Vec *)&p->unk200, D_09BE0240_game_task[i * 6], D_09BE0244_game_task[i * 6], D_09BE0248_game_task[i * 6], 0.0f);
                vec_set((Vec *)(((char *)p + 0x210)), D_09BE0240_game_task[i * 6], D_09BE0244_game_task[i * 6], D_09BE0248_game_task[i * 6], 0.0f);
                vec_set(&b, D_09BE024C_game_task[i * 6], D_09BE0250_game_task[i * 6], D_09BE0254_game_task[i * 6], 0.0f);
                p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                break;
            case 0x27:
                i = p->unk322 % 4;
                vec_set((Vec *)&p->unk200, D_09BE0270_game_task[i * 6], D_09BE0274_game_task[i * 6], D_09BE0278_game_task[i * 6], 0.0f);
                vec_set((Vec *)(((char *)p + 0x210)), D_09BE0270_game_task[i * 6], D_09BE0274_game_task[i * 6], D_09BE0278_game_task[i * 6], 0.0f);
                vec_set(&b, D_09BE027C_game_task[i * 6], D_09BE0280_game_task[i * 6], D_09BE0284_game_task[i * 6], 0.0f);
                p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                break;
            case 0x75:
                p->unk204 += 1300.0f;
                p->unk280 = 2;
                p->unk1F4 = 0;
                break;
            }
            switch (conv_id(p->unk29A)) {
            case 0x22:
                ((Obj *)(UnkObj_A *)p)->vfunc_88(7, 0, 0);
                break;
            case 0x26:
                ((Obj *)(UnkObj_A *)p)->vfunc_88(7, 0, 0);
                break;
            case 0x27:
                ((Obj *)(UnkObj_A *)p)->vfunc_88(7, 0, 0);
                break;
            case 0x75:
                ((Obj *)(UnkObj_A *)p)->vfunc_88(7, 1, 0);
                break;
            default:
                ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 0xB, 0);
                break;
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}
