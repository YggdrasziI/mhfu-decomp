/* unit_09AA97E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA97E0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
u8 func_09AA97E0_lobby_task(Unk088CE05C *o);
}

static inline u8 pressed(Unk088CE05C *o) {
    s32 w = *(s32 *)&o->unk480;

    if ((s32)((o->unk410 & 8) != 0) == 0 && (w & 0x200) != 0) {
        return 1;
    }
    return 0;
}

static inline u8 cls(Unk088CE05C *o) {
    u8 r;

    if (D_09B22D70_lobby_task->unk8 == 1 && D_089CC438->unk28 == o->unk1E6) {
        return 0;
    }
    r = 0;
    if (D_089CC438->unk28 == o->unk1E6) {
        if (o->unk49E >= 0x78) {
            r = 3;
        } else if (o->unk49E >= 0x55) {
            r = 1;
        } else if (o->unk49E >= 0x28) {
            r = 1;
        }
    } else if (o->unk299 == 0 || o->unk299 == 0xC) {
        r = 0;
    } else if (o->unk299 == 1) {
        r = 1;
    } else {
        r = 5;
    }
    if (o->unk280 == 0 && pressed(o) == 1 && (u8)r != 0 && *(s16 *)((char *)o + 0x630) == 0) {
        return 5;
    }
    return r;
}

u8 func_09AA97E0_lobby_task(Unk088CE05C *o) {
    return cls(o);
}
