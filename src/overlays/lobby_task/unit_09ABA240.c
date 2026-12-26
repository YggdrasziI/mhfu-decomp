/* unit_09ABA240: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABA240_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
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
extern Unk09CFB898 *D_09CFB898;
extern const u8 D_09B08650_lobby_task[];

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_08857D88(Unk089CC438 *, char *);
extern s32 func_08858184(Unk089CC438 *, char *);
extern void func_0885821C(float *, Unk089CC438 *, int);
extern s32 func_09C1B720(Unk09CFB898 *, s32);

static inline s16 get_group(char *rec) {
    if (D_089CC438->unk4A0.unk69CFC == 2) {
        if (*(u8 *)(rec + 0x2C) == 1) {
            return 0xC;
        }
        return 0xD;
    }
    if (*(u8 *)(rec + 0x2C) == 1) {
        return func_08858184(D_089CC438, rec) + 6;
    }
    return func_08858184(D_089CC438, rec) + 9;
}

#define MODEL ((char *)a0->unk50.unk0)
#define MATS ((char *)a0->unk50.unk8)

void func_09ABA240_lobby_task(UnkObj_A *a0, Hdr *a1) {
    Ent *ent;
    s32 cnt;
    s32 i;
    char *rec;
    s32 n;
    u8 *p;
    s32 k;
    Sub *sub;
    s32 j;
    u8 *e;
    u8 *col;
    const u8 *q;
    Hdr *hdr;
    s16 id;
    s32 sel;
    s32 f0;
    s32 f1;

    if (a1 != 0) {
        *(Hdr **)((char *)a0 + 0x4E4) = a1;
        for (i = 0; i < 0x20; i++) {
            ((Obj *)a0)->vis[i] = 0;
        }
    }
    hdr = *(Hdr **)((char *)a0 + 0x4E4);
    cnt = 0;
    ent = hdr->ent;
    for (i = 0; i < *(u16 *)(MODEL + 0x1C); i++) {
        if (ent->group == i) {
            *(u8 *)((char *)a0 + i + 0x2FF) = 1;
            if (ent->n != 0) {
                n = (u8)func_08862748((UnkObj_A_50_0 *)MODEL, i);
                p = func_08862768((UnkObj_A_50_0 *)MODEL, i, 0);
                sub = ent->sub;
                k = 0;
                for (j = 0; j < n; j++) {
                    if (sub->idx == j) {
                        *(s32 *)(MATS + *p * 16) = sub->val;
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
        rec = (char *)&D_089CC438->unk4A0.unk6974C[a0->unk1E6];
        if ((u32)(*(s32 *)(*(char **)((char *)a0 + 0x4E0) + 0xC) - 0xAB) < 2) {
            n = (u8)func_08862748((UnkObj_A_50_0 *)MODEL, 1);
            p = func_08862768((UnkObj_A_50_0 *)MODEL, 1, 0);
            for (i = 0; i < n; i++) {
                e = (u8 *)(MATS + p[i] * 16);
                col = &D_0899C9B8[a0->unk4FA * 4];
                e[8] = col[0];
                e[0] = col[1];
                e[1] = col[2];
                e[2] = col[3];
                e[3] = 0xFF;
            }
        } else {
            n = (u8)func_08862748((UnkObj_A_50_0 *)MODEL, 1);
            p = func_08862768((UnkObj_A_50_0 *)MODEL, 1, 0);
            for (i = 0; i < n; i++) {
                e = (u8 *)(MATS + p[i] * 16);
                col = &D_0899C9B8[*(u8 *)(rec + 2) * 4];
                e[8] = col[0];
                e[0] = col[1];
                e[1] = col[2];
                e[2] = col[3];
                e[3] = 0xFF;
            }
        }
        p = func_08862768((UnkObj_A_50_0 *)MODEL, 1, 0);
        switch (D_089CC438->unk4A0.unk69CFC) {
        case 0:
            a0->unk2FF[2] = 1;
            *(u8 *)(MATS + p[5] * 16 + 3) = 0;
            *(u8 *)(MATS + p[6] * 16 + 3) = 0;
            *(u8 *)(MATS + p[7] * 16 + 3) = 0;
            *(u8 *)(MATS + p[8] * 16 + 3) = 0xFF;
            break;
        case 1:
            a0->unk2FF[4] = 1;
            *(u8 *)(MATS + p[5] * 16 + 3) = 0;
            *(u8 *)(MATS + p[6] * 16 + 3) = 0;
            *(u8 *)(MATS + p[7] * 16 + 3) = 0xFF;
            *(u8 *)(MATS + p[8] * 16 + 3) = 0;
            break;
        case 2:
            a0->unk2FF[5] = 1;
            *(u8 *)(MATS + p[5] * 16 + 3) = 0;
            *(u8 *)(MATS + p[6] * 16 + 3) = 0xFF;
            *(u8 *)(MATS + p[7] * 16 + 3) = 0xFF;
            *(u8 *)(MATS + p[8] * 16 + 3) = 0xFF;
            break;
        }
        switch (func_09C1B720(D_09CFB898, a0->unk1E6)) {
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
            ((u8 *)((char *)a0 + 0x2FF))[id] = 1;
            p = func_08862768((UnkObj_A_50_0 *)MODEL, id, 0);
            e = (u8 *)(MATS + p[1] * 16);
            sel = func_08857D88(D_089CC438, rec);
            func_0885821C((float *)&f0, D_089CC438, sel);
            *(s32 *)(e + 0) = f0;
            func_0885821C((float *)&f1, D_089CC438, sel);
            *(s32 *)(e + 4) = f1;
            break;
        }
    } else {
        func_08862748((UnkObj_A_50_0 *)MODEL, 0);
        p = func_08862768((UnkObj_A_50_0 *)MODEL, 0, 0);
        if (D_09B08650_lobby_task[0] != 0xFF) {
            q = D_09B08650_lobby_task;
            do {
            e = (u8 *)(MATS + p[*q++] * 16);
            col = &D_0899C9B8[a0->unk4FA * 4];
            e[8] = col[0] + 5;
            e[0] = col[1];
            e[1] = col[2];
            e[2] = col[3];
            e[3] = 0xFF;
            } while (*q != 0xFF);
        }
    }
}
