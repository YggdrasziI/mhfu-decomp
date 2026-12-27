/* unit_09ABACF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABACF8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void func_09ABACF8_lobby_task(Unk089BB034 *self, u8 *color, s16 part) {
    u8 kind;

    if (self->unk480 == 7) {
        return;
    }
    switch ((signed char)self->unk4EE) {
    case 0:
        switch (*(s16 *)&*(unsigned short *)&self->unk4EC) {
        case 0: case 1: case 2: case 3: case 6: case 7:
        case 0x3C: case 0x3E: case 0x46: case 0x48:
            kind = 1;
            break;
        case 4: case 5: case 0x3D: case 0x47:
            kind = 2;
            break;
        default:
            kind = 0;
            break;
        }
        break;
    case 1:
    case 2:
    case 3:
        kind = (signed char)self->unk4EE - 1;
        break;
    }
    switch (kind) {
    case 0:
        switch (part) {
        case 2:
        case 3:
        case 4:
            color[3] = 0;
            break;
        case 1:
            color[3] = 0xFF;
            break;
        }
        break;
    case 1:
        switch (part) {
        case 1:
        case 3:
        case 4:
            color[3] = 0;
            break;
        case 2:
            color[3] = 0xFF;
            break;
        }
        break;
    case 2:
        switch (part) {
        case 1:
        case 2:
        case 4:
            color[3] = 0;
            break;
        case 3:
            color[3] = 0xFF;
            break;
        }
        break;
    }
}
