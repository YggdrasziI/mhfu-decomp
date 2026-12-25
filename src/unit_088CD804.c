/* unit_088CD804: 0x088CD804-0x088CD964 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between two functions still in assembly.
 * Its jump table (0x08932380-0x089323B0) is linked from this unit.
 */
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern void func_08886098(Unk08A62D90 *o, u8 v);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_088CDDAC(Unk09A4F06C *);
extern void func_088DCDEC(Unk09A4F0C4 *);
extern void func_09A64E90(Unk08A62D90 *);
extern int func_09A64E48(Unk08A62D90 *, s32);

s32 func_088CD804(Unk09A4F06C *arg0, Unk09A4F06C_4 *arg1) {
    func_08886098(D_08A62D90, 0);
    arg0->unk88 = 0;
    D_089CC438->unk422 = 0;
    func_0884FAC4((Unk089CC438 *)((char *)D_089CC438), arg1->unk1C->unk0);
    if (D_089CC438->unk480 != 0) {
        return 1;
    }
    switch (arg1->unk1C->unk6) {
    case 1:
        func_08882F58(D_08A62D8C, 0);
        func_09A64E90(D_08A62D90);
        break;
    case 2:
    case 3:
    case 8:
    case 9:
    case 10:
        func_09A64E48(D_08A62D90, 1);
        break;
    case 11:
        if (arg0->unk99 == 0) {
            func_08882F58(D_08A62D8C, 0);
            if (D_089CC438->unk480 == 0 &&
                ((D_09A4F0D0->unk0[42].unk0 & 2) ? D_09A4F0D0->unk0[42].unk4 : 0) != 0) {
                func_088CDDAC(arg0);
            }
            func_09A64E48(D_08A62D90, 2);
        }
        break;
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    }
    func_088DCDEC(D_09A4F0C4);
    return 0;
}
