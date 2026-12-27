/* unit_09A84238: 0x09A84238-0x09A84588, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84238_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_main.h"

/* func_09A84238_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

typedef struct Slot {
    char *p;
    u8 a;
    u8 b;
    u8 pad[2];
} Slot;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

typedef struct Self {
    u8 pad0[0x1224];
    Slot slots[20];
} Self;

#define SLOTS(s) (((Self *)(s))->slots)

void func_09A84238_game_task(Unk089BB330 *self) {
    s32 k;
    bool f3;
    s32 j5;
    bool f4;
    bool found;
    s32 j1;
    s32 i;
    s32 j2;
    s32 j3;
    bool f2;
    char *e;
    s32 j6;
    s32 j4;

    for (i = 0; i < 20; i++) {
        e = (char *)get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if ((s32)(self->unk29A == *(u16 *)(e + 0x29A)) != 1) {
            continue;
        }
        if (*(u8 *)(e + 0x298) == 5) {
            continue;
        }
        if (*(u8 *)(e + 0x3CF) == 2) {
            found = 1;
            for (j1 = 0; j1 < 20; j1++) {
                if (SLOTS((char *)self)[j1].p == e && SLOTS((char *)self)[j1].a == 1) {
                    found = 0;
                    break;
                }
            }
            if (found != 1) {
                continue;
            }
            f2 = 0;
            for (j2 = 0; j2 < 20; j2++) {
                if (SLOTS((char *)self)[j2].p == e) {
                    if ((s32)(func_088900C4(D_08A631A0, 1) % 100) < self->unk11F9) {
                        SLOTS((char *)self)[j2].b = 1;
                    } else {
                        SLOTS((char *)self)[j2].b = 0;
                    }
                    SLOTS((char *)self)[j2].a = 1;
                    f2 = 1;
                    break;
                }
            }
            if (f2 != 0) {
                continue;
            }
            for (j3 = 0; j3 < 20; j3++) {
                if (SLOTS((char *)self)[j3].p == 0) {
                    if ((s32)(func_088900C4(D_08A631A0, 1) % 100) < self->unk11F9) {
                        SLOTS((char *)self)[j3].b = 1;
                    } else {
                        SLOTS((char *)self)[j3].b = 0;
                    }
                    SLOTS((char *)self)[j3].p = e;
                    SLOTS((char *)self)[j3].a = 1;
                    break;
                }
            }
        } else {
            f3 = 0;
            for (j4 = 0; j4 < 20; j4++) {
                if (SLOTS((char *)self)[j4].p == e) {
                    SLOTS((char *)self)[j4].a = 0;
                    f3 = 1;
                    break;
                }
            }
            if (f3 != 0) {
                continue;
            }
            for (j5 = 0; j5 < 20; j5++) {
                if (SLOTS((char *)self)[j5].p == 0) {
                    SLOTS((char *)self)[j5].p = e;
                    SLOTS((char *)self)[j5].a = 0;
                    break;
                }
            }
        }
    }

    for (k = 0; k < 20; k++) {
        char *p = SLOTS((char *)self)[k].p;
        if (p == 0) {
            continue;
        }
        f4 = 1;
        for (j6 = 0; j6 < 20; j6++) {
            e = (char *)get_entry(D_09C121B0_game_task, j6);
            if (p == e) {
                if ((s32)(self->unk29A == *(u16 *)(e + 0x29A)) == 1 &&
                    *(u8 *)(e + 0x298) != 5) {
                    f4 = 0;
                    break;
                }
            }
        }
        if (f4 == 1) {
            SLOTS((char *)self)[k].p = 0;
        }
    }
}
}
