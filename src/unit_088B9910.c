/* unit_088B9910: 0x088B9910-0x088B996C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern void func_08850FB8(Unk089CC438 *);
extern u8 func_088567B4(Unk089CC438 *);
extern void func_088971A0(char *);

void func_088B9910(char *arg0) {
    *(s32 *)(arg0 + 0x30) = (s32) (*(s32 *)(arg0 + 0x30) + 1);
    if (!(func_088567B4(D_089CC438) & 0xFF)) {
        func_08850FB8(D_089CC438);
    }
    func_088971A0(arg0);
}
