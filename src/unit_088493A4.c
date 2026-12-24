/* unit_088493A4: 0x088493A4-0x08849404 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_0885683C(Unk089CC438 *);

s32 func_088493A4(Unk089CBBEC *arg0, u16 arg1) {
    if (!(D_089CC438->unk2A & 0xF) && (arg1 & 0x6008)) {
        func_0885683C(D_089CC438);
        arg0->unk11AB = 0;
        return 8;
    }
    return 0;
}
