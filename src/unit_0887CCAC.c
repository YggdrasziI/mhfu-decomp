/* unit_0887CCAC: 0x0887CCAC-0x0887CD04 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FCB0(Unk089CC438 *);
extern void func_08876574(Unk08A62CB4 *);

void func_0887CCAC(Unk08A62CB4 *arg0) {
    arg0->unkA4 = 0;
    arg0->unkA6 = 0;
    arg0->unkAA = 0x384;
    arg0->unkA8 = 0xA;
    *(s8 *)((char *)D_089CC438 + 0x44BC) = func_0884FCB0(D_089CC438);
    func_08876574(arg0);
}
