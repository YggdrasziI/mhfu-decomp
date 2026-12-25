/* unit_09ABE6C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE6C8_lobby_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABE400_lobby_task(UnkObj_A *);

void func_09ABE6C8_lobby_task(char *o, f32 frame) {
    s32 id;

    if (func_08864348((UnkObj_A_80 *)(o + 0x80), 0, frame) && func_08865BAC((UnkObj_A *)o) == 1) {
        func_09ABE400_lobby_task((UnkObj_A *)o);
        id = (func_088900C4(D_08A631A0, 1) & 1) + D_089CC438->unk4A0.unk69CFC * 2;
        func_08883B54(D_08A62D8C, 3, id, 0, func_08866284((UnkObj_A *)o), 0, o + 0x200, 2, *(s32 *)(o + 0x40C), 0, 0);
    }
}
