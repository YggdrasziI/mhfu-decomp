/* unit_09ABA240: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABA240_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_classes.h"
#pragma opt_strength_reduction off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Sub {
    s16 idx;
    s32 val;
} Sub;

typedef struct Ent {
    s16 group;
    s16 n;
    Sub *sub;
} Ent;

typedef struct Hdr {
    s16 n;
    Ent *ent;
} Hdr;

typedef struct Obj {
    char pad0[0x2FF];
    u8 vis[0x20];
} Obj;

extern Unk089CC438 *D_089CC438;
extern u8 D_0899C9B8[];
extern Unk09CFB898 *D_09CFB898_game_sub;
extern const u8 D_09B08650_lobby_task[];

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_08857D88(Unk089CC438 *, Unk089CC438_696FC *);
extern s32 func_08858184(Unk089CC438 *, Unk089CC438_696FC *);
extern void func_0885821C(float *, Unk089CC438 *, int);
extern s32 func_09C1B720(Unk09CFB898 *, s32);

static inline s16 get_group(Unk089CC438_696FC *rec) {
    if (D_089CC438->unk4A0.unk69CFC == 2) {
        if (rec->unk2C == 1) {
            return 0xC;
        }
        return 0xD;
    }
    if (rec->unk2C == 1) {
        return func_08858184(D_089CC438, rec) + 6;
    }
    return func_08858184(D_089CC438, rec) + 9;
}

#define MODEL (a0->unk50.unk0)
#define MATS (a0->unk50.unk8)

void func_09ABA240_lobby_task(Unk089BB034 *a0, Hdr *a1) {
    Ent *ent;
    s32 cnt;
    s32 i;
    Unk089CC438_696FC *rec;
    s32 n;
    u8 *p;
    s32 k;
    Sub *sub;
    s32 j;
    UnkObj_A_50_8 *e;
    u8 *col;
    const u8 *q;
    Hdr *hdr;
    s16 id;
    s32 sel;
    s32 f0;
    s32 f1;

    if (a1 != 0) {
        *(Hdr * *)&a0->unk4E4 = a1;
        for (i = 0; i < 0x20; i++) {
            ((Obj *)a0)->vis[i] = 0;
        }
    }
    hdr = ((Hdr *)a0->unk4E4);
    cnt = 0;
    ent = hdr->ent;
    for (i = 0; i < MODEL->unk1C; i++) {
        if (ent->group == i) {
            a0->unk2FF[i] = 1;
            if (ent->n != 0) {
                n = (u8)func_08862748(MODEL, i);
                p = func_08862768(MODEL, i, 0);
                sub = ent->sub;
                k = 0;
                for (j = 0; j < n; j++) {
                    if (sub->idx == j) {
                        *(s32 *)MATS[*p].unk0 = sub->val;
                        k++;
                        if (k >= ent->n) {
                            break;
                        }
                        sub++;
                    }
                    p++;
                }
                cnt++;
                if (cnt >= hdr->n) {
                    break;
                }
                ent++;
            }
        }
    }
    switch (a0->unk1E8) {
    case 3:
        break;
    default:
        return;
    }
    if (a0->unk480 == 0x20) {
        rec = &D_089CC438->unk4A0.unk6974C[a0->unk1E6];
        if ((u32)(a0->unk4E0->unkC - 0xAB) < 2) {
            n = (u8)func_08862748(MODEL, 1);
            p = func_08862768(MODEL, 1, 0);
            for (i = 0; i < n; i++) {
                e = &MATS[p[i]];
                col = &D_0899C9B8[(unsigned char)a0->unk4FA * 4];
                e->unk8 = col[0];
                e->unk0[0] = col[1];
                e->unk0[1] = col[2];
                e->unk0[2] = col[3];
                e->unk0[3] = 0xFF;
            }
        } else {
            n = (u8)func_08862748(MODEL, 1);
            p = func_08862768(MODEL, 1, 0);
            for (i = 0; i < n; i++) {
                e = &MATS[p[i]];
                col = &D_0899C9B8[(u8)rec->unk2 * 4];
                e->unk8 = col[0];
                e->unk0[0] = col[1];
                e->unk0[1] = col[2];
                e->unk0[2] = col[3];
                e->unk0[3] = 0xFF;
            }
        }
        p = func_08862768(MODEL, 1, 0);
        switch (D_089CC438->unk4A0.unk69CFC) {
        case 0:
            a0->unk2FF[2] = 1;
            *((u8 *)(MATS + p[5]) + 3) = 0;
            *((u8 *)(MATS + p[6]) + 3) = 0;
            *((u8 *)(MATS + p[7]) + 3) = 0;
            *((u8 *)(MATS + p[8]) + 3) = 0xFF;
            break;
        case 1:
            a0->unk2FF[4] = 1;
            *((u8 *)(MATS + p[5]) + 3) = 0;
            *((u8 *)(MATS + p[6]) + 3) = 0;
            *((u8 *)(MATS + p[7]) + 3) = 0xFF;
            *((u8 *)(MATS + p[8]) + 3) = 0;
            break;
        case 2:
            a0->unk2FF[5] = 1;
            *((u8 *)(MATS + p[5]) + 3) = 0;
            *((u8 *)(MATS + p[6]) + 3) = 0xFF;
            *((u8 *)(MATS + p[7]) + 3) = 0xFF;
            *((u8 *)(MATS + p[8]) + 3) = 0xFF;
            break;
        }
        switch (func_09C1B720(D_09CFB898_game_sub, a0->unk1E6)) {
        case 0:
        case 1:
        case 3:
        case 5:
            break;
        case 2:
            a0->unk2FF[14] = 1;
            break;
        default:
            id = get_group(rec);
            (a0->unk2FF)[id] = 1;
            p = func_08862768(MODEL, id, 0);
            e = &MATS[p[1]];
            sel = func_08857D88(D_089CC438, rec);
            func_0885821C((float *)&f0, D_089CC438, sel);
            *(s32 *)e->unk0 = f0;
            func_0885821C((float *)&f1, D_089CC438, sel);
            *(s32 *)e->unk4 = f1;
            break;
        }
    } else {
        func_08862748(MODEL, 0);
        p = func_08862768(MODEL, 0, 0);
        if (D_09B08650_lobby_task[0] != 0xFF) {
            q = D_09B08650_lobby_task;
            do {
            e = &MATS[p[*q++]];
            col = &D_0899C9B8[(unsigned char)a0->unk4FA * 4];
            e->unk8 = col[0] + 5;
            e->unk0[0] = col[1];
            e->unk0[1] = col[2];
            e->unk0[2] = col[3];
            e->unk0[3] = 0xFF;
            } while (*q != 0xFF);
        }
    }
}
