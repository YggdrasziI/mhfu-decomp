/* unit_09ABE560: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE560_lobby_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_classes.h"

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
extern s32 func_08858184(Unk089CC438 *, char *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(Unk089BB034 *);
extern s32 func_08866284(Unk089BB034 *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09ABE8F0_lobby_task(Unk089BB034 *, s32);
extern void func_09ABE400_lobby_task(Unk089BB034 *);

void func_09ABE560_lobby_task(Unk089BB034 *o, s32 a1, f32 frame) {
    char *rec = (char *)&D_089CC438->unk4A0.unk6974C[o->unk1E6];
    s32 id;
    s32 kind;

    if (func_08864348(&o->unk80, 0, frame) && func_08865BAC(o) == 1) {
        if (D_089CC438->unk4A0.unk69CFC == 2) {
            if (*(u8 *)(rec + 0x2C) == 1) {
                kind = D_09B08678_lobby_task;
            } else {
                kind = D_09B0867C_lobby_task;
            }
        } else if (*(u8 *)(rec + 0x2C) == 1) {
            kind = D_09B08660_lobby_task[func_08858184((Unk089CC438 *)((char *)D_089CC438), rec)];
        } else {
            kind = D_09B0866C_lobby_task[func_08858184((Unk089CC438 *)((char *)D_089CC438), rec)];
        }
        func_09ABE400_lobby_task(o);
        id = func_09ABE8F0_lobby_task(o, (s32)a1);
        func_08883B54(D_08A62D8C, 3, id, kind, func_08866284(o), 0, &o->unk200, 2, o->unk40C, 0, 0);
    }
}
