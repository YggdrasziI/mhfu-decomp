/* unit_09AC7258: 0x09AC7258-0x09AC7378, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7258_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09AC7258_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09A4F060 *D_09A4F060;

extern u16 func_088C77D8(Unk09A4F060 *, u8);
extern void func_09AC89F0_game_task(Unk09AC46B0 *self, s32 a, s32 b, s32 c);
void func_09AC7258_game_task(Unk09AC46B0 *self);
}

void func_09AC7258_game_task(Unk09AC46B0 *self) {
    s32 i;
    char *p;

    i = 0;
    p = (char *)self;
    for (; i < 2; i++, p += 0x40) {
        if (*(s16 *)(p + 0x6E8) == 0) {
            continue;
        }
        *(s16 *)(p + 0x6E8) = 0;
        if (self->unk1D4 <= 0) {
            continue;
        }
        if (self->unk298 == 4 || self->unk298 == 5) {
            continue;
        }
        if (*(u8 *)(p + 0x6EA) != 0) {
            continue;
        }
        self->unk200.x = *(f32 *)(p + 0x6F4);
        self->unk200.y = *(f32 *)(p + 0x6F8);
        self->unk200.z = *(f32 *)(p + 0x6FC);
        self->unk1F0 = *(u16 *)(p + 0x700);
        self->unk1F4 = *(u16 *)(p + 0x702);
        self->unk1F8 = *(u16 *)(p + 0x704);
        self->unk298 = *(u8 *)(p + 0x71E);
        self->unk299 = *(u8 *)(p + 0x71F);
        self->unk50A = *(u8 *)(p + 0x6ED);
        self->unk50C = *(u16 *)(p + 0x6F0);
        self->unk50E = *(u16 *)(p + 0x6EE);
        self->unk29A = func_088C77D8(D_09A4F060, *(u8 *)(p + 0x726) & 0xF);
        self->unk414 = *(s16 *)(p + 0x720);
        self->unk322 = *(u16 *)(p + 0x722);
        func_09AC89F0_game_task(self, self->unk298, self->unk299, 0);
    }
}
