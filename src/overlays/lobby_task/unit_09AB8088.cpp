/* unit_09AB8088: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB8088_lobby_task.
 */
#include "unk_classes.h"

/* Clears the four 0x40-byte slots at +0x6F0 and fills the list of up to four
 * 0x12-byte records of D_089B73DC at +0x6D4 (count at +0x6D0) from the table
 * of the kind at +0x4E0, searched by the id at +0x10F4. Twin of func_088D2C14. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Pair {
    s32 key;
    s16 *val;
} Pair;

extern "C" {

extern Pair *D_089B70AC[];
extern Pair *D_089B70B4[];
extern Unk088CE05C_6D4 D_089B73DC[];

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline UnkObj_A_80 *get_anim(Unk089BAFB8 *o) {
    if (o->unk10F1 < 5) {
        return &o->unk80;
    }
    return &o->unkF80;
}

void func_09AB8088_lobby_task(Unk089BAFB8 *arg0) {
    s16 i;
    s16 j;
    s32 id;
    s16 *p;
    Pair *tbl;
    s32 v;

    arg0->unk6D0 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            vec_set(&arg0->unk6F0[i].unk10[j], 0.0f, 0.0f, 0.0f, 0.0f);
        }
        arg0->unk6F0[i].unk0 = 0;
        arg0->unk6F0[i].unk1 = 0;
        arg0->unk6F0[i].unk2 = 0;
        arg0->unk6F0[i].unk3 = 0;
    }
    if ((u32)get_anim(arg0)->unk124 <= 4) {
        return;
    }
    id = arg0->unk10F4;
    p = 0;
    if (arg0->unk10FF == 1) {
        tbl = D_089B70B4[arg0->unk4E0];
    } else {
        tbl = D_089B70AC[arg0->unk4E0];
    }
    for (; tbl->key != -1; tbl++) {
        if (tbl->key == (u16) id) {
            p = tbl->val;
            break;
        }
    }
    if (p != 0) {
        for (i = 0; i < 4; i++) {
            v = *p;
            if (v == -1) {
                break;
            }
            arg0->unk6D4[i] = &D_089B73DC[(s16) v];
            (arg0->unk6D0)++;
            p++;
        }
        if (*(volatile s32 *)&arg0->unk6D0 != 0) {
        }
    }
}

}
