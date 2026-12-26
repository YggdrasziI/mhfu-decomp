/* unit_09AC5228: 0x09AC5228-0x09AC5520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5228_game_task.
 *
 * C++: virtual call through slot 0x20. Optimized for speed (the loop's
 * i * 200 term and the +0x324 / +0xBC element addresses are strength
 * reduced). The bit-0 test of the +0xBC entry goes through a static inline
 * helper so that its address is recomputed from the counter.
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Alt {
    u8 a;
    s8 b;
    s16 c;
} Alt;

extern "C" {

extern Alt D_09BD38E8_game_task[];
extern Unk09AC46B0_640 D_09BD38F0_game_task[];

extern void func_09AC5200_game_task(Unk09AC46B0 *);
extern void func_08863E70(UnkObj_A_80 *, char *, s32, s32, s32);

static inline bool bit1(Unk09AC46B0 *o, s32 i) {
    return (o->unk80.unk10[i].unk2C & 1) != 0;
}

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3) {
    u32 i;
    s32 id;
    Unk09AC46B0_640 *e;
    Alt *p;
    s32 k;
    u16 cur;
    s32 nid;
    s32 g;
    s32 v;
    s32 t;
    u8 kind;
    char *r;

    if (o->unk640 == 0) {
        return;
    }
    if ((s32)((o->unk638 & 1) != 0) != 0) {
        o->unk638 &= ~1;
        t = o->unk640[idx].unk3;
        if (t != 0) {
            idx = (u8)t;
            o->unk640 = D_09BD38F0_game_task;
        }
    }
    for (i = 0; i < o->unk80.unk122; i++) {
        e = (Unk09AC46B0_640 *)((char *)(idx * 8) + (s32)o->unk640);
        v = e->unk1;
        switch (v) {
        case -1:
            break;
        case 0:
        case 1:
        case 2:
            if (i != v) {
                continue;
            }
            break;
        }
        if (a3 == 0) {
            a3 = e->unk4;
        }
        id = (u16)(e->unk0 + 1000 + i * 200);
        if (a2 == 0) {
            g = o->unk63C;
            if (g != 0) {
                v = e->unk6;
                if (v != 0) {
                    a2 = (s8)v;
                } else {
                    a2 = g & 0xFFFF;
                }
            } else {
                a2 = e->unk6;
            }
        }
        cur = o->unk324[i];
        if (cur == (u16)id) {
            if ((o->unk80.unk10[i].unk2C & 2) != 0 && bit1(o, i) == 0) {
                a2 = 0;
            }
        }
        k = cur - 1000 - i * 200;
        t = o->unk640[k].unk2;
        if (t != 0 && k > 0) {
            p = D_09BD38E8_game_task;
            p += (u8)t;
            nid = (u16)(p->a + 1000 + i * 200);
            if (nid == cur) {
                a3 = p->c;
                id = nid;
                g = o->unk63C;
                if (g != 0) {
                    v = p->b;
                    if (v != 0) {
                        a2 = (s8)v;
                    } else {
                        a2 = g & 0xFFFF;
                    }
                } else {
                    a2 = p->b;
                }
                if (cur == nid) {
                    if ((o->unk80.unk10[i].unk2C & 2) != 0) {
                        a2 = 0;
                    }
                }
            }
        }
        if (cur == 0) {
            a2 = 0;
        }
        kind = o->unk1E8;
        if (kind == 0x3A || kind == 0x48) {
            if (a2 != 0) {
                func_09AC5200_game_task(o);
            }
        }
        o->unk324[i] = id;
        o->unk334[i] = a2 / 2;
        o->unk32C[i] = a3;
        r = o->vfunc_20((u16)id);
        if (r != 0) {
            func_08863E70(&o->unk80, r, o->unk32C[i], o->unk334[i], i);
        }
    }
    o->unk63C = o->unk640[idx].unk7;
}

}
