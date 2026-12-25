/* unit_09A8AC40: 0x09A8AC40-0x09A8ACE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AC40_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, void *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;
void func_09A8AC40_game_task(Unk09A652A0 *p, s32 a1, void *a2);
}

void func_09A8AC40_game_task(Unk09A652A0 *p, s32 a1, void *a2) {
    s32 n;
    s32 w;
    if ((u8)func_08865BAC(p) == 1) {
        n = p->unk1E6 + 2;
        w = p->unk40C;
        func_08883B54(D_08A62D8C, n, a1, 0, func_08866284(p), 0, a2, w, w, 0, 0);
    }
}
