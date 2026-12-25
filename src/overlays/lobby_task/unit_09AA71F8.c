/* unit_09AA71F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA71F8_lobby_task.
 */

#include "unk_shop.h"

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

extern void func_09AA72C8_lobby_task(Unk09B23698 *);
extern void func_09AA7478_lobby_task(Unk09B23698 *);
extern void func_09AA7FD0_lobby_task(Unk09B23698 *);

void func_09AA71F8_lobby_task(Unk09B23698 *arg0) {
    switch (arg0->unk25) {
    case 0:
        func_09AA72C8_lobby_task(arg0);
        break;
    case 1:
        func_09AA7478_lobby_task(arg0);
        break;
    case 2:
        func_09AA7478_lobby_task(arg0);
        break;
    }
    if (arg0->unk29 == 4) {
        arg0->unk40 = arg0->unk1C;
        arg0->unk3C = arg0->unk1C % 100;
        arg0->unk3A = arg0->unk1C / 100;
        arg0->unk32 = 0;
    }
    func_09AA7FD0_lobby_task(arg0);
}
