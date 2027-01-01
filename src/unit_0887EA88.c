/* unit_0887EA88: 0x0887EA88-0x0887EB20 (ULES01213)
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

void func_0887EA88(Unk08A62CB4 *arg0) {
    Unk088CE05C *temp_s2;
    char *temp_s0;
    Unk089CC438_4A0 *temp_s1;

    temp_s2 = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    temp_s1 = &D_089CC438->unk4A0;
    temp_s0 = (char *)D_089CC438->unk6ADFC;
    memcpy((char *)temp_s1->unk3F28, temp_s0, 0x60);
    func_088D893C(temp_s2);
    memcpy((char *)temp_s1->unk20, temp_s0 + 0x60, 0xC);
    memcpy((char *)&temp_s1->unk20[1], temp_s0 + 0x6C, 0x3C);
}
