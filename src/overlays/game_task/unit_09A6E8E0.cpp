/* unit_09A6E8E0: 0x09A6E8E0-0x09A6EA30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E8E0_game_task.
 *
 * Sets bit 0x100 of the object's unk410 when it stands on the ground (at most
 * 100 above unk2CC) near one of the 20 objects of the manager that is active
 * (bit 1 of unk4) and of size 3 or more (unk2C8): at most 300 away for a size
 * of 3, 500 above, and less than 300 higher. Clears the bit otherwise (role:
 * hypothesis).
 *
 * The radius and the height are both set in each branch: with the height
 * written once, 300.0f takes another float register.
 */

#include "unk_objects.h"
#include "unk_monsters.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

#pragma optimize_for_size off

extern "C" Unk09C121B0 *D_09C121B0_game_task;

static inline UnkObj_A *get_entry(Unk09C121B0 *m, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return m->unk1220[i];
}

static inline s32 is_active(UnkObj_A *e) {
    return (e->unk4 & 2) != 0;
}

extern "C" void func_09A6E8E0_game_task(UnkObj_A *p) {
    s32 i;
    UnkObj_A *e;
    f32 dx;
    f32 dz;
    f32 d;
    f32 r;
    f32 h;

    if (p->unk29C != 0 || p->unk200.y - p->unk2CC > 100.0f) {
        p->unk410 &= ~0x100;
        return;
    }
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e != 0 && is_active(e) && e->unk2C8 >= 3) {
            dx = p->unk200.x - e->unk200.x;
            dz = p->unk200.z - e->unk200.z;
            d = dx * dx + dz * dz;
            if (e->unk2C8 == 3) {
                r = 300.0f;
                h = 300.0f;
            } else {
                r = 500.0f;
                h = 300.0f;
            }
            if (d <= r * r && p->unk200.y - e->unk200.y < h) {
                p->unk410 |= 0x100;
                return;
            }
        }
    }
    p->unk410 &= ~0x100;
}
