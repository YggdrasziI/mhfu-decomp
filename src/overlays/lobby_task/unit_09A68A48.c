/* unit_09A68A48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68A48_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern s32 func_09A69BE8_lobby_task(Unk09B22D70_DA88 *);

void func_09A68A48_lobby_task(Unk09B22D70_DA88 *p) {
    switch (p->unk2) {
    case 0:
        p->unk2++;
    case 1:
        switch (func_09A69BE8_lobby_task(p)) {
        case 0:
            break;
        case 3:
            p->unk1 = 0;
            p->unk2 = 0;
            break;
        }
        break;
    }
}
