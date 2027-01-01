/* unit_0886DC68: 0x0886DC68-0x0886DD3C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

/* func_0886DC68 */

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_0886D5E4(Unk08A62C7C *arg0, Unk08A62C7C_768_0 *arg1, s32 *arg2);

void func_0886DC68(Unk08A62C7C *arg0, s32 *arg1, s32 *arg2) {
    Unk08A62C7C_768_0 *p;
    Unk08A62C7C_71C *e;

    for (;;) {
        if (*arg1 == 0) {
            break;
        }
        if (D_089CC438->unk6AF12 == 0) {
            e = (Unk08A62C7C_71C *)*arg1;
        } else {
            e = (Unk08A62C7C_71C *)((char *)*arg1 + arg0->unk50);
        }
        for (;;) {
            if (e->unk8 == 0) {
                break;
            }
            if (e->unkC != 0) {
                p = (Unk08A62C7C_768_0 *)((char *)e->unkC + arg0->unk50);
                for (;;) {
                    if (p->unk0 == -1) {
                        break;
                    }
                    func_0886D5E4(arg0, p, arg2);
                    p->unk30 = 100;
                    p++;
                }
            }
            e++;
        }
        arg1++;
    }
}
