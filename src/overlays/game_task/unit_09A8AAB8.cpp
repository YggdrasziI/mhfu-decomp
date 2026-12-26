/* unit_09A8AAB8: 0x09A8AAB8-0x09A8AB70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AAB8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
void func_09A8AAB8_game_task(Unk09A652A0 *p, s32 frame, s32 arg2);
}

void func_09A8AAB8_game_task(Unk09A652A0 *p, s32 frame, s32 arg2)
{
    s32 id;

    if (p->unk46A == 0) {
        if (func_08864348((float)frame, &p->unk80, 0)) {
            if (func_08865BAC(p) == 1) {
                id = p->unk1E6 + 2;
                func_08883B54(D_08A62D8C, id, arg2, 0, func_08866284(p), 0, (char *)&p->unk200,
                              p->unk408, p->unk40C, 0, 0);
            }
        }
    }
}
