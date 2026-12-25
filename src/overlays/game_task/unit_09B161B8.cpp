/* unit_09B161B8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B161B8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B161B8_game_task (game_task.ovl, ULES01213)
 *
 * Dispatch on the second argument (jump table jtbl_09C0E258_game_task,
 * 8 words); field names are their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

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
extern f32 D_09BE0228_game_task;
extern f32 D_09BE022C_game_task;
extern f32 D_09BE0230_game_task;
extern f32 D_09BE02D0_game_task[];
extern f32 D_09BE02D4_game_task[];
extern f32 D_09BE02D8_game_task[];
extern f32 D_09BE02E0_game_task[];
extern f32 D_09BE02E4_game_task[];
extern f32 D_09BE02E8_game_task[];
extern f32 D_09BE02EC_game_task[];
extern f32 D_09BE02F0_game_task[];
extern f32 D_09BE02F8_game_task[];
extern f32 D_09BE02FC_game_task[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728_game_task(Unk09AC46B0 *p);
extern void func_09AD0918_game_task(UnkObj_A *p);
extern void func_09ACC8A0_game_task(Unk09AC46B0 *p);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B16870_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B16AC8_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B16B60_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B16B70_game_task(Unk09AC46B0 *p, s32 a, u8 b);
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

extern "C" void func_09B161B8_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, u8 a3) {
    Vec b;
    u16 i;

    ((Unk089BC950_790 *)p->unk790)->unk66 = 0;
    switch ((u16)a1) {
    case 0:
        func_09B16870_game_task(p, a2, a3);
        break;
    case 1:
        func_09B16AC8_game_task(p, a2, a3);
        break;
    case 2:
        func_09B16B60_game_task(p, a2, a3);
        break;
    case 3:
        func_09B16B70_game_task(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340_game_task((UnkObj_A *)p);
            }
        }
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 6:
            func_09ACC728_game_task(p);
            break;
        case 7:
            func_09AD0918_game_task((UnkObj_A *)p);
            break;
        case 8:
            func_09ACC8A0_game_task(p);
            break;
        }
    case 6:
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            switch (conv_id(p->unk29A)) {
            case 0x22:
                i = 1;
                vec_set((Vec *)&p->unk200, D_09BE0228_game_task, D_09BE022C_game_task, D_09BE0230_game_task, 0.0f);
                vec_set((Vec *)(((char *)p + 0x210)), D_09BE0210_game_task[i * 6], D_09BE0214_game_task[i * 6], D_09BE0218_game_task[i * 6], 0.0f);
                vec_set(&b, D_09BE021C_game_task[i * 6], D_09BE0220_game_task[i * 6], D_09BE0224_game_task[i * 6], 0.0f);
                p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                break;
            case 0x64:
                i = 0;
                vec_set((Vec *)&p->unk200, D_09BE02D0_game_task[0], D_09BE02D4_game_task[0], D_09BE02D8_game_task[0], 0.0f);
                vec_set((Vec *)(((char *)p + 0x210)), D_09BE02D0_game_task[i * 6], D_09BE02D4_game_task[i * 6], D_09BE02D8_game_task[i * 6], 0.0f);
                vec_set(&b, D_09BE02D8_game_task[i * 6 + 1], D_09BE02E0_game_task[i * 6], D_09BE02E4_game_task[i * 6], 0.0f);
                p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                break;
            case 0xA7:
                i = 0;
                vec_set((Vec *)&p->unk200, D_09BE02E8_game_task[0], D_09BE02EC_game_task[0], D_09BE02F0_game_task[0], 0.0f);
                vec_set((Vec *)(((char *)p + 0x210)), D_09BE02E8_game_task[i * 6], D_09BE02EC_game_task[i * 6], D_09BE02F0_game_task[i * 6], 0.0f);
                vec_set(&b, D_09BE02F0_game_task[i * 6 + 1], D_09BE02F8_game_task[i * 6], D_09BE02FC_game_task[i * 6], 0.0f);
                p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, &b);
                break;
            }
        }
        p->unk280 = 2;
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
