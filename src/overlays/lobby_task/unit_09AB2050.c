/* unit_09AB2050: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2050_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_09CFB898;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C1BF90(char *);

/* One animation, then clears the global flag. */
void func_09AB2050_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x663, 6, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        if ((o->unkBC & 1) == 0) {
            func_09C1BF90(D_09CFB898);
            o->unk1D5 += 1;
        }
        break;
    case 2:
        break;
    }
}
