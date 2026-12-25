/* unit_09AA6410: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6410_lobby_task.
 */
#include "unk_shop.h"
#include "unk_main.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
extern void func_09AA17C8_lobby_task(Unk09B23698 *, u8, u16, u16);

void func_09AA6410_lobby_task(Unk09B23698 *arg0) {
    Unk09B23698_6C *e = &arg0->unk10[arg0->unk40];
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
