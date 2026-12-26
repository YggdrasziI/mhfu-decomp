/* unit_09B001F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B001F8_lobby_task.
 */
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern char D_09B0E2C0_lobby_task[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AF6878_lobby_task(s32, s32, s32, Vec *, char *);

static inline f32 rnd(f32 r) {
    return (f32)(func_088900C4(D_08A631A0, 1) % (s32)r) - 0.5f * r;
}

}

void Unk089BB26C::func_09B001F8_lobby_task() {
    if (*(u16 *)(this->unk50 + 0x324) == 1) {
        this->unk4 &= ~1;
        return;
    }
    if (this->unk57 == 1) {
        this->unk57 += 1;
        this->unk58 = func_088900C4(D_08A631A0, 1) % 8 + 4;
    } else if (this->unk57 == 2) {
        if ((this->unk58)-- <= 0) {
            f32 tbl[4] = { 40.0f, 30.0f, 20.0f, 10.0f };
            Vec pos;
            Vec *src;
            f32 dy;

            src = (Vec *)(this->unk50 + 0x40);
            pos.x = src->x;
            pos.y = src->y;
            pos.z = src->z;
            pos.w = src->w;
            pos.x += rnd(tbl[this->unk56]);
            dy = rnd(tbl[this->unk56]);
            dy -= 70.0f;
            pos.y += dy;
            pos.z += rnd(tbl[this->unk56]);
            func_09AF6878_lobby_task(1, 0x10, this->unk56, &pos, D_09B0E2C0_lobby_task);
            this->unk57 = 1;
        }
    }
}
