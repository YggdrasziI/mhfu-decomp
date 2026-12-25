/* unit_09AD51E0: 0x09AD51E0-0x09AD52C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD51E0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AD51E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern void func_09AD52C8_game_task(Unk09AC46B0 *, void *, s32);
void func_09AD51E0_game_task(Unk09AC46B0 *p);
}

void func_09AD51E0_game_task(Unk09AC46B0 *p) {
    Vec v;

    if (func_088DCEBC(D_09A4F0C4, 0) != 0) {
        if ((s32)((p->unk410 & 2) != 0) == 0) {
            func_09AD52C8_game_task(p, (char *)func_088DCEBC(D_09A4F0C4, 0) + 0x200, 0);
        } else if (*(s8 *)((char *)p + 0x611) != 0) {
            func_09AD52C8_game_task(p, (char *)p + 0x620, 1);
        } else if (p->unk542 == 0xFF) {
            func_09AD52C8_game_task(p, (char *)func_088DCEBC(D_09A4F0C4, 0) + 0x200, 0);
        } else {
            func_09AB9FC8_game_task(p, p->unk542, &v, 0);
            func_09AD52C8_game_task(p, &v, 1);
        }
    }
}
