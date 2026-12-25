/* unit_09AFF5A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF5A0_lobby_task.
 */
#include "unk_village.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09CFBBF0 *D_09CFBBF0;

extern void func_09AFF670_lobby_task(char *);
extern void func_09AFF6B8_lobby_task(char *);
extern void func_09AFFEF8_lobby_task(char *);
extern void func_09B001F8_lobby_task(char *);
extern void func_09B00428_lobby_task(char *);

void func_09AFF5A0_lobby_task(char *o) {
    if (D_09CFBBF0->unk5 != 2) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    *(u16 *)(o + 0x5E) += 1;
    switch (*(u8 *)(o + 0x54)) {
    case 0:
        func_09AFF670_lobby_task(o);
        break;
    case 1:
        func_09AFF6B8_lobby_task(o);
        break;
    case 2:
        func_09AFFEF8_lobby_task(o);
        break;
    case 3:
        func_09B001F8_lobby_task(o);
        break;
    case 4:
        func_09B00428_lobby_task(o);
        break;
    }
}
