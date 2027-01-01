/* unit_09A8DA10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DA10_lobby_task.
 */
#include "unk_shop.h"
#include "unk_ui.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk09B04728 D_09B04728_lobby_task[];
extern u16 D_09B049C0_lobby_task[];

extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);

static inline u16 add(s16 a, s32 b) {
    return a + b;
}

void func_09A8DA10_lobby_task(Unk09B23820 *self, s8 kind) {
    Unk09B04728 *p;
    Unk09B04728 *q;
    s32 i;
    u16 id;

    if (kind == 5) {
        kind = 2;
    }
    p = &D_09B04728_lobby_task[15];
    q = &D_09B04728_lobby_task[16];
    for (i = 0; i < 8; i++) {
        if (kind == 2) {
            if ((i & 1) != 0) {
                id = (u16)(D_09B049C0_lobby_task[kind] + 1);
            } else {
                id = D_09B049C0_lobby_task[kind];
            }
        } else {
            id = D_09B049C0_lobby_task[kind];
        }
        func_0882C11C(D_089CBBEC, add((s32)p->unk0, p->unk8 * i), (u16)p->unk2, p->unk4, p->unk6, 0xFF, 0xFF, 0xFF, 0x80, id);
        func_0882C11C(D_089CBBEC, add((s32)q->unk0, q->unk8 * i), (u16)q->unk2, q->unk4, q->unk6, 0xFF, 0xFF, 0xFF, 0x80, id);
    }
}
