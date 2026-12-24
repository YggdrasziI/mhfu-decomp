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

typedef struct {
    s32 state;
    u16 id;
    s8 need;
    s8 level;
} Entry;

extern Unk089CC438 *D_089CC438;
extern s32 func_088568AC(Unk089CC438 *, u16);
extern void func_0886BBE4(Unk08A62C7C *);

void func_0886BCD0(Unk08A62C7C *arg0) {
    Entry *e;
    s32 i;

    e = (Entry *)((char *)arg0 + 0x74C);
    for (i = 0; i < 2; i++, e++) {
        switch (e->state) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            if (func_088568AC(D_089CC438, e->id) >= e->need) {
                if (arg0->unk20 < e->level) {
                    arg0->unk20 = e->level;
                    func_0886BBE4(arg0);
                }
                e->state = 0;
            }
            break;
        }
    }
}
