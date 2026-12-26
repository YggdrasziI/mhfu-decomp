/* unit_09B1CB38: 0x09B1CB38-0x09B1CC70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CB38_game_task.
 */

/* func_09B1CB38_game_task (game_task.ovl, ULES01213): sets 0x4B6/0x4B4,
 * clears bit 0 of 0x410, runs the common setup calls, then initialises
 * timers, floats and flags from the entry of D_09BE6AC8_game_task indexed
 * by 0x4AE, and calls virtual slot 0xF4. VObj is a placeholder class.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Ent {
    s16 h0;            /* 0x0 */
    s16 h2;            /* 0x2 */
    f32 f4;            /* 0x4 */
    char pad08[0xC - 0x8];
};

extern "C" {
extern Ent D_09BE6AC8_game_task[];
void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8630_game_task(Unk09AC46B0 *p, unsigned short a, unsigned short b);
void func_09AC7668_game_task(Unk09AC46B0 *p);
}

void Unk089BCA4C::vfunc_74() {
    Unk089BCA4C_790 *sub;
    Ent *e;

    sub = &this->unk790;
    e = &D_09BE6AC8_game_task[this->unk4AE];
    this->unk4B6 = 2;
    this->unk4B4 = 5;
    this->unk410 &= ~1;
    func_09ACF500_game_task(this);
    func_09AC8EE0_game_task(this, 1, 0, 0);
    this->unk280 = 2;
    func_09AC8630_game_task(this, 0, 1);
    if (e->h2 <= 0) {
        sub->unk4 = 1;
        this->unk41E = this->unk2E4 = 4000;
    } else {
        sub->unk4 = 0;
        this->unk41E = this->unk2E4 = e->h2;
    }
    this->unk270 = this->unk220.x = this->unk220.y = this->unk220.z = e->f4;
    func_09AC7668_game_task(this);
    this->unk2FF[0] = 0;
    this->unk2FF[1] = 0;
    this->unk2FF[2] = 0;
    this->unk2FF[3] = 0;
    this->unk2FF[4] = 0;
    this->unk2FF[e->h0] = 1;
    if (this->unk4AE == 7) {
        this->unk481 = 1;
    } else {
        this->unk481 = 0;
    }
    this->vfunc_F4();
}
