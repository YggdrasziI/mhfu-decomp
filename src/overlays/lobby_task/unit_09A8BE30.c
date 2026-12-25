/* unit_09A8BE30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BE30_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_09A8BF68_lobby_task(Unk09B23820 *);
extern void func_09A8CA40_lobby_task(Unk09B23820 *);
extern void func_09A8DBC0_lobby_task(Unk09B23820 *);

static inline void begin(void) {
    Unk089CBBEC *g = D_089CBBEC;

    g->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890E38(D_08A631A8, 0);
}

void func_09A8BE30_lobby_task(Unk09B23820 *o) {
    if (o->unk66 < 2) {
        return;
    }
    switch (o->unk66) {
    case 3:
        begin();
        func_09A8BF68_lobby_task(o);
        break;
    case 0x10:
    case 6:
        begin();
        func_09A8CA40_lobby_task(o);
        break;
    case 9:
        begin();
        func_09A8DBC0_lobby_task(o);
        break;
    }
}
