/* unit_09ABECA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABECA0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09ABEDA0_lobby_task(UnkObj_A *, s32);
extern void func_09ABEE98_lobby_task(UnkObj_A *);
extern void func_09ABEEE0_lobby_task(UnkObj_A *);
extern void func_09ABEF30_lobby_task(UnkObj_A *, s32);
extern void func_09ABF280_lobby_task(UnkObj_A *, s32);
extern void func_09ABF320_lobby_task(UnkObj_A *);
extern void func_09ABF7E8_lobby_task(UnkObj_A *);
extern void func_09ABF850_lobby_task(UnkObj_A *);

void func_09ABECA0_lobby_task(UnkObj_A *o) {
    switch (o->unk299) {
    case 0x66:
    case 0x69:
    case 0x6A:
    case 0x6B:
    default:
        func_09ABEDA0_lobby_task(o, 0);
        break;
    case 0x67:
        func_09ABEDA0_lobby_task(o, 2);
        break;
    case 0x68:
        func_09ABEDA0_lobby_task(o, 3);
        break;
    case 0x6C:
        func_09ABEE98_lobby_task(o);
        break;
    case 0x6D:
        func_09ABEEE0_lobby_task(o);
        break;
    case 0x6E:
        func_09ABEF30_lobby_task(o, 0);
        break;
    case 0x6F:
        func_09ABEF30_lobby_task(o, 1);
        break;
    case 0x70:
        func_09ABF280_lobby_task(o, 0);
        break;
    case 0x71:
        func_09ABF280_lobby_task(o, 1);
        break;
    case 0x64:
        func_09ABF320_lobby_task(o);
        break;
    case 0x65:
        func_09ABF7E8_lobby_task(o);
        break;
    case 0x72:
        func_09ABF850_lobby_task(o);
        break;
    }
}
