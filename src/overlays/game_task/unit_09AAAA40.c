/* unit_09AAAA40: 0x09AAAA40-0x09AAACC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAAA40_game_task.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09AAAA40_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Rec {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
    u16 id;
    u16 n;
    char pad_14[0x2];
    u16 t;
} Rec;

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

extern Rec *func_08869570(Unk08A62C7C *a, u16 b);
extern s32 func_08870AC4(Unk08A62C7C *, s32);
extern u8 func_088D6AC8(UnkObj_A *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);

u16 func_09AAAA40_game_task(UnkObj_A *self) {
    u16 id;
    u16 s1;
    Rec *r;
    f32 dx, dz;

    r = func_08869570(D_08A62C7C, self->unk29A);
    if (r == 0) {
        return 0xFFFF;
    }
    while (r->x != -1.0f) {
        if (self->unk200.y >= r->y - 200.0f && self->unk200.y < 100.0f + r->y) {
            dx = self->unk200.x - r->x;
            dz = self->unk200.z - r->z;
            if (dx * dx + dz * dz <= r->r * r->r) {
                if (r->n > 0) {
                id = func_08870AC4(D_08A62C7C, r->id & 0x7FFF);
                if (id != 0 && id != 0xFFFF) {
                    s1 = 4;
                    if (func_088D6AC8(self, 0x34) != 0) {
                        if (func_088D6A1C(self, 0x88) == 1) {
                            s1 = 0;
                        } else if (func_088D6A1C(self, 0x87) == 1) {
                            s1 = 2;
                        } else if (func_088D6A1C(self, 0x89) == 1) {
                            s1 = 8;
                        } else if (func_088D6A1C(self, 0x8A) == 1) {
                            s1 = 12;
                        }
                    }
                    if (func_088D6A54(self, 0x11)) {
                        if (s1 > 0) {
                            s1 -= 2;
                        }
                    }
                    if (r->n != 0xFF) {
                        if (r->t > 0) {
                            r->t--;
                        }
                        if (r->t > 0) {
                            r->n--;
                        } else if ((func_088900C4(D_08A631A0, 1) & 0x1F) > s1) {
                            r->n--;
                        } else {
                            r->n = 0;
                        }
                    }
                }
                return id;
                }
                return 0xFFFE;
            }
        }
        r++;
    }
    return 0;
}
