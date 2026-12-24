/* unit_09A8AAB8: 0x09A8AAB8-0x09A8AB70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AAB8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_08A62D8C;
extern u8 func_08864348(float, char *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void func_09A8AAB8_game_task(UnkObj_A *p, s32 frame, s32 arg2)
{
    s32 id;

    if (*(u8 *)&p->pad462[8] == 0) {
        if (func_08864348((float)frame, p->unk80, 0)) {
            if (func_08865BAC(p) == 1) {
                id = p->unk1E6 + 2;
                func_08883B54(D_08A62D8C, id, arg2, 0, func_08866284(p), 0, (char *)p + 0x200,
                              p->unk408, p->unk40C, 0, 0);
            }
        }
    }
}
