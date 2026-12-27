/* unit_088988EC: 0x088988EC-0x08898948 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_net.h"

typedef signed char s8;
typedef int s32;

extern void func_0889E440(char *);
extern void func_0889E670(Unk09A0B544_1B28 *);

void func_088988EC(Unk09A0B544 *arg0) {
    arg0->unk12C0 = 0;
    arg0->unk12D5 = 0;
    arg0->unk12D6 = 0;
    arg0->unk1AFC = 0;
    arg0->unk12C4 = 0;
    arg0->unk146C = 0;
    arg0->unk146D = -1;
    arg0->unk146E = 0;
    func_0889E440((char *)&arg0->unk1B00);
    func_0889E670(&arg0->unk1B28[0]);
    func_0889E670(&arg0->unk1B28[1]);
}
