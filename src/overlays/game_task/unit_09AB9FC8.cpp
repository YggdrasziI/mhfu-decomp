/* unit_09AB9FC8: 0x09AB9FC8-0x09ABA118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB9FC8_game_task.
 */
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"

/* func_09AB9FC8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
s32 func_09AB9FC8_game_task(Unk09AC46B0 *self, u8 id, f32 *out, s32 flag);
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

s32 func_09AB9FC8_game_task(Unk09AC46B0 *self, u8 id, f32 *out, s32 flag) {
    char *e;

    if ((signed char)flag == 0 && self->unk50A == 13) {
        if (id == 0xFF) {
            return 0;
        }
        e = get_entry(D_09C121B0_game_task, id);
        if (e == 0) {
            return 0;
        }
        out[0] = *(f32 *)(e + 0x200);
        out[1] = *(f32 *)(e + 0x204);
        out[2] = *(f32 *)(e + 0x208);
    } else if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        if (id == 0xFF) {
            return 0;
        }
        e = (char *)func_088DCEBC(D_09A4F0C4, id);
        if (e == 0) {
            return 0;
        }
        out[0] = *(f32 *)(e + 0x200);
        out[1] = *(f32 *)(e + 0x204);
        out[2] = *(f32 *)(e + 0x208);
    } else {
        if (id == 0xFF) {
            return 0;
        }
        e = (char *)func_088DCEBC(D_09A4F0C4, id);
        if (e == 0) {
            return 0;
        }
        out[0] = *(f32 *)(e + 0x200);
        out[1] = *(f32 *)(e + 0x204);
        out[2] = *(f32 *)(e + 0x208);
    }
    return 1;
}
