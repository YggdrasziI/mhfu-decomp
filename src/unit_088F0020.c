/* unit_088F0020: 0x088F0020-0x088F0088 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_cards.h"
#include "unk_village.h"
#include "unk_game.h"

typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;
extern void func_08853E20(Unk089CC438 *);
extern int func_09C26678(Unk09CFBBC8 *);

s32 func_088F0020(Unk09A5242C *arg0) {
    arg0->unkD = 0;
    arg0->unk10 = 0;
    func_08853E20(D_089CC438);
    func_09C26678(D_09CFBBC8_game_sub);
    arg0->unkA72D = 0;
    arg0->unkA72C = 0;
    arg0->unkA72B = 0;
    return 0;
}
