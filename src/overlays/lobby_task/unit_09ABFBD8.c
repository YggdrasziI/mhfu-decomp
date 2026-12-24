/* unit_09ABFBD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFBD8_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09ABFC38_lobby_task(UnkObj_A *);
extern void func_09ABFDF0_lobby_task(UnkObj_A *);
extern void func_09AC0030_lobby_task(char *);

void func_09ABFBD8_lobby_task(UnkObj_A *o) {
    switch (o->unk299) {
    case 0x6A:
    default:
        func_09ABFC38_lobby_task(o);
        break;
    case 0x64:
        func_09AC0030_lobby_task((char *)o);
        break;
    case 0x74:
        func_09ABFDF0_lobby_task(o);
        break;
    }
}
