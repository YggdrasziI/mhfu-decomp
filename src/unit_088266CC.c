/* unit_088266CC: 0x088266CC-0x08826734 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern Unk09A0B544 *D_09A0B544;
extern void func_088911A0(Unk08A631A8 *, char *);

void func_088266CC(Unk089CBBEC *arg0, Unk09A652A0 *arg1) {
    char *p;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        p = D_09A0B544->unkBBC.unk4[*(u8 *)&arg1->unk1E6].unk8.unk0;
    } else {
        p = (char *)&D_089CC438->unk4A0;
    }
    func_088911A0(D_08A631A8, p);
}
