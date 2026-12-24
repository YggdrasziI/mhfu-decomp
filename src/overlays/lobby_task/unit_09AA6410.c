/* unit_09AA6410: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6410_lobby_task.
 */
#include "unk_main.h"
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
    u16 id;
    u8 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
} Pick;

typedef struct {
    char pad0[4];
    u16 unk4;
    char pad6[0x14];
} Rec;

extern Unk08A631A0 *D_08A631A0;
extern Rec D_0894932C[];
extern Pick D_09B07900_lobby_task[];

extern s32 func_08890114(Unk08A631A0 *);
extern void func_09AA17C8_lobby_task(Menu *, u8, u16, u16);

void func_09AA6410_lobby_task(Menu *arg0) {
    Entry *e = &arg0->unk10[arg0->unk40];
    Pick *p = D_09B07900_lobby_task;
    u8 kind;
    u16 id = 0;
    u16 r = (u16)func_08890114(D_08A631A0) % 100;
    Rec *rec = &D_0894932C[e->unkE];

    while (p->id != 0) {
        if (p->id == rec->unk4) {
            kind = p->unk2;
            if (r < 5) {
                id = p->unk4;
            } else if (r < 30) {
                id = p->unk6;
            } else {
                id = p->unk8;
            }
        }
        p++;
    }
    func_09AA17C8_lobby_task(arg0, kind, id, 0);
    e->unkA = kind;
    e->unkC = id;
}
