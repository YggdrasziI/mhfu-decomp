/* unit_088579BC: 0x088579BC-0x08857A34 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);

u8 func_088579BC(Unk089CC438 *arg0) {
    if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
        func_0884FAC4((char *)arg0, 0x30);
        func_0884FAFC(arg0, 7);
        func_0884FAFC(arg0, 0x5D);
        return 1;
    }
    func_0884FAFC(arg0, 0x30);
    return 0;
}
