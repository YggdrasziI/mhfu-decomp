/* unit_0887EB20: 0x0887EB20-0x0887EB80 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern int memcpy(char *, char *, s32);
extern void func_088D893C(Unk088CE05C *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_0887EB20(Unk08A62CB4 *arg0) {
    Unk088CE05C *temp_s0;

    temp_s0 = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    memcpy((char *)&D_089CC438->unk4A0.unk3F28, (char *)D_089CC438->unk6ADFC, 0x60);
    func_088D893C(temp_s0);
}
