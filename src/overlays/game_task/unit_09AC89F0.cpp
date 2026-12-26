/* unit_09AC89F0: 0x09AC89F0-0x09AC8A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC89F0_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern void func_09AB9070_game_task(Unk09AC46B0 *, char *);
extern void func_09AD10A0_game_task(Unk09AC46B0 *, char *);

void func_09AC89F0_game_task(Unk09AC46B0 *o, u16 a, u16 b, u8 c) {
    if (*((u8 *) o + 0x6DB)) {
        func_09AB9070_game_task(o, (char *) o + 0x5D0);
    } else {
        func_09AD10A0_game_task(o, (char *) o + 0x5D0);
    }
    o->vfunc_88(a, b, c);
}

}
