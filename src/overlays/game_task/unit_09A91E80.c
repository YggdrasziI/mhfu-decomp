/* unit_09A91E80: 0x09A91E80-0x09A91F28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91E80_game_task.
 */
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u16 D_089ACA8C[];

extern s32 func_0886B064(Unk08A62C7C *arg0);
extern void func_0886D28C(Unk08A62C7C *arg0);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);



void func_09A91E80_game_task(UnkObj_A *arg0) {
    s8 r;

    r = func_0886B064(D_08A62C7C);
    func_08830728(D_089CBBEC, 3, 0, *(s16 *)&arg0->unk1E6);
    if (r < 2) {
        func_0886D28C(D_08A62C7C);
    }
    if (D_08A62C7C->unk14 <= 0 && r == 1) {
        func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8C[2]));
    }
}
