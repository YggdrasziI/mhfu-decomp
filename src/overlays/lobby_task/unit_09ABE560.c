/* unit_09ABE560: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE560_lobby_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_09B08660_lobby_task[3];
extern s32 D_09B0866C_lobby_task[3];
extern s32 D_09B08678_lobby_task;
extern s32 D_09B0867C_lobby_task;
extern s32 func_08858184(Unk089CC438 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09ABE8F0_lobby_task(UnkObj_A *, s32);
extern void func_09ABE400_lobby_task(UnkObj_A *);

void func_09ABE560_lobby_task(char *o, UnkObj_A *a1, f32 frame) {
    char *rec = (char *)&D_089CC438->unk4A0.unk6974C[*(u16 *)(o + 0x1E6)];
    s32 id;
    s32 kind;

    if (func_08864348((UnkObj_A_80 *)(o + 0x80), 0, frame) && func_08865BAC((UnkObj_A *)o) == 1) {
        if (D_089CC438->unk4A0.unk69CFC == 2) {
            if (*(u8 *)(rec + 0x2C) == 1) {
                kind = D_09B08678_lobby_task;
            } else {
                kind = D_09B0867C_lobby_task;
            }
        } else if (*(u8 *)(rec + 0x2C) == 1) {
            kind = D_09B08660_lobby_task[func_08858184((Unk089CC438 *)((char *)D_089CC438), (s32)rec)];
        } else {
            kind = D_09B0866C_lobby_task[func_08858184((Unk089CC438 *)((char *)D_089CC438), (s32)rec)];
        }
        func_09ABE400_lobby_task((UnkObj_A *)o);
        id = func_09ABE8F0_lobby_task((UnkObj_A *)o, (s32)a1);
        func_08883B54(D_08A62D8C, 3, id, kind, func_08866284((UnkObj_A *)o), 0, o + 0x200, 2, *(s32 *)(o + 0x40C), 0, 0);
    }
}
