/* unit_088F0088: 0x088F0088-0x088F012C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between a unit and code still in assembly.
 * It calls one of the five functions that follow, by kind.
 */
#include "unk_cards.h"
#include "unk_game.h"

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_088F012C(Unk09A5242C *, char *);
extern s32 func_088F1664(Unk09A5242C *, char *, Unk089CC438_4A58 *);
extern s32 func_088F2224(Unk09A5242C *, char *);
extern s32 func_088F2B0C(Unk09A5242C *, char *);
extern s32 func_088F368C(Unk09A5242C *, char *, Unk089CC438_4A58 *);

s32 func_088F0088(Unk09A5242C *arg0, char *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        return func_088F368C(arg0, arg1, (Unk089CC438_4A58 *)(&D_089CC438->unk4A0.unk672B8));
    case 1:
        return func_088F1664(arg0, arg1, (Unk089CC438_4A58 *)(&D_089CC438->unk4A0.unk672B8));
    case 2:
        return func_088F2224(arg0, arg1);
    case 3:
        return func_088F012C(arg0, arg1);
    default:
        return func_088F2B0C(arg0, arg1);
    }
}
