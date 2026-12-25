/* unit_09A70068: 0x09A70068-0x09A70160, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70068_game_task.
 */
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A44C5C *D_09A44C5C;
extern u16 D_089B55A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D90 *D_08A62D90;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern char *func_09A63198_game_task(Unk09A44C5C *, u16);
extern int sprintf(char *, char *, ...);
extern u8 func_08830850(Unk089CBBEC *, char *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_0886F79C(Unk08A62C7C *, char *, s32);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_08885E3C(Unk08A62D90 *, s32);

s32 func_09A70068_game_task(char *arg0) {
    char buf[64];

    if (func_0884FA5C(D_089CC438, 1) == 1) {
        return 0;
    }
    func_088D72A4((UnkObj_A *)arg0, 0x4EC, -1, 0);
    func_08830728(D_089CBBEC, 1, 8, 0x4EC);
    sprintf(buf, (char *)func_09A63198_game_task(D_09A44C5C, D_089B55A0), 0xBB8);
    func_08830850(D_089CBBEC, buf);
    func_0886F79C(D_08A62C7C, (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 0xBB8);
    func_088862A8(D_08A62D90, 4);
    func_08885E3C(D_08A62D90, 0x18F8);
    return 1;
}
