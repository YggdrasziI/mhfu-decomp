/* unit_09AFE880: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFE880_lobby_task.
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
extern char D_09B0E078_lobby_task[];
extern char D_09B0E0A0_lobby_task[];
extern char D_09B0E0B8_lobby_task[];
extern char D_09B0E0E0_lobby_task[];
extern char D_09B0E0F8_lobby_task[];
extern char D_09B0E130_lobby_task[];
extern char D_09B0E150_lobby_task[];
extern char D_09B0E188_lobby_task[];

extern void func_09AFE9A8_lobby_task(char *);
extern void func_09AFEB30_lobby_task(char *, char *, char *);
extern void func_09AFEB90_lobby_task(char *);
extern void func_09AFEC38_lobby_task(char *);

void func_09AFE880_lobby_task(char *o) {
    if (D_09CFBBF0->unk5 != 3) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    *(u16 *)(o + 0x3C) += 1;
    switch (*(u8 *)(o + 0x38)) {
    case 0:
        func_09AFE9A8_lobby_task(o);
        break;
    case 1:
        func_09AFEB30_lobby_task(o, D_09B0E078_lobby_task, D_09B0E0A0_lobby_task);
        break;
    case 2:
        func_09AFEB30_lobby_task(o, D_09B0E0B8_lobby_task, D_09B0E0E0_lobby_task);
        break;
    case 3:
        func_09AFEB30_lobby_task(o, D_09B0E0F8_lobby_task, D_09B0E130_lobby_task);
        break;
    case 4:
        func_09AFEB30_lobby_task(o, D_09B0E150_lobby_task, D_09B0E188_lobby_task);
        break;
    case 5:
        func_09AFEB90_lobby_task(o);
        break;
    case 10:
        func_09AFEC38_lobby_task(o);
        break;
    }
}
