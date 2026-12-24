/* unit_088567C8: 0x088567C8-0x0885683C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern void func_08882F10(Unk08A62D8C *arg0, s32 arg1);
extern void func_08885798(Unk08A62D8C *arg0, s32 arg1, s32 arg2);

void func_088567C8(Unk089CC438 *arg0) {
    if ((s32) ((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        arg0->unk6AF1A = 0;
        return;
    }
    arg0->unk6AF1A = 1;
    func_08882F10(D_08A62D8C, 1);
    func_08885798(D_08A62D8C, 4, 0);
}
