/* unit_09AA72C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA72C8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Entry;

typedef struct {
    char *unk0;
    s32 unk4;
    char *unk8;
    char *unkC;
    Entry *unk10;
    char pad14[8];
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    char pad36[4];
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

typedef struct {
    u8 unk0;
    char pad1;
    u16 unk2;
    char pad4[0x16];
} Rec;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EFA_lobby_task;
extern Rec D_0894E628[];

extern void *memset(void *, int, u32);
extern s32 func_0885DFA0(Unk08A62C54 *, u16, s16, s32);
extern s32 func_08851528(Unk089CC438 *, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09A800E0_lobby_task(Menu *, u32);
extern s32 func_09AA90C0_lobby_task(Menu *, u16);
extern u8 func_09AA9110_lobby_task(Menu *, Entry *, s32);

void func_09AA72C8_lobby_task(Menu *arg0) {
    Rec *rec;
    Entry *e = arg0->unk6C;
    s32 i;
    s32 n;
    s32 ok;
    s32 rows;
    u16 id;

    memset(e, 0, 0x4ED0);
    arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EFA_lobby_task);
    i = 0;
    n = 0;
    for (rec = D_0894E628; rec->unk0 != 0xFF; rec++, i++) {
        ok = func_0885DFA0(D_08A62C54, 2, i, 0);
        id = rec->unk2;
        if (ok != 0) {
            e->unk4 = func_08851528(D_089CC438, id);
            e->unk0 = (char *)func_09AA90C0_lobby_task(arg0, id);
            e->unkA = 0;
            e->unkC = id;
            e->unkE = i;
            if (func_09A800E0_lobby_task(arg0, (u32)e->unk0) == 0) {
                e->unk8 = 1;
            } else if (ok == 2) {
                if (func_09AA9110_lobby_task(arg0, e, 1) == 1) {
                    e->unk8 = 0;
                } else {
                    e->unk8 = 1;
                }
            } else {
                e->unk8 = 1;
            }
            e++;
            n++;
        }
    }
    arg0->unk48 = n;
    rows = n / 8;
    if (n % 8 != 0) {
        rows++;
    }
    arg0->unk34 = rows;
    arg0->unk29 = 3;
    arg0->unk2A = 0;
    arg0->unk10 = arg0->unk6C;
}
