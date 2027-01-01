/* unit_09A8DB58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DB58_lobby_task.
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
extern u16 D_09B04980_lobby_task[];

extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);

void func_09A8DB58_lobby_task(Unk09B23820 *self, s8 kind) {
    Unk09B04728 *p = &D_09B04728_lobby_task[14];

    func_0882C11C(D_089CBBEC, (u16)p->unk0, (u16)p->unk2, p->unk4, p->unk6, 0xFF, 0xFF, 0xFF, 0x80, D_09B04980_lobby_task[kind]);
}
