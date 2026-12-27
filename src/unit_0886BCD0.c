/* unit_0886BCD0: 0x0886BCD0-0x0886BD84 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

/* func_0886BCD0 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_088568AC(Unk089CC438 *, u16);
extern void func_0886BBE4(Unk08A62C7C *);

void func_0886BCD0(Unk08A62C7C *arg0) {
    Unk08A62C7C_74C *e;
    s32 i;

    e = arg0->unk74C;
    for (i = 0; i < 2; i++, e++) {
        switch (e->unk0) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            if (func_088568AC(D_089CC438, e->unk4) >= e->unk6) {
                if (arg0->unk20 < e->unk7) {
                    arg0->unk20 = e->unk7;
                    func_0886BBE4(arg0);
                }
                e->unk0 = 0;
            }
            break;
        }
    }
}
