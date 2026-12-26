/* unit_09A8ACE0: 0x09A8ACE0-0x09A8ADB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8ACE0_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
void func_09A8ACE0_game_task(Unk089BB330 *p, s32 a);
}

void func_09A8ACE0_game_task(Unk089BB330 *p, s32 a) {
    s32 id;
    s8 c;
    s32 b;

    if (func_08865BAC(p) == 1 && func_08864348((float)a, &p->unk80, 0)) {
        id = p->unk1E6 + 2;
        c = p->unk11EE;
        b = (func_088900C4(D_08A631A0, 1) & 1);
        b = b + c * 2 + 0x50;
        func_08883B54(D_08A62D8C, id, b, 0, func_08866284(p), 0, (char *)&p->unk200,
                      p->unk408, p->unk40C, 0, 0);
    }
}
