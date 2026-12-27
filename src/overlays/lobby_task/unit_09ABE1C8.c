/* unit_09ABE1C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE1C8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09ABDD20_lobby_task(Unk089BB034 *, s32, char *);
extern void func_09ABDDB8_lobby_task(Unk089BB034 *, s32, char *);

void func_09ABE1C8_lobby_task(Unk089BB034 *self, s32 id, char *pos) {
    switch (self->unk480) {
    case 1:
    case 3:
    case 6:
    case 8:
    case 10:
    case 11:
        func_09ABDD20_lobby_task(self, id, pos);
        break;
    case 14:
    case 19:
        func_09ABDDB8_lobby_task(self, id, pos);
        break;
    }
}
