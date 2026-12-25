/* unit_088741D4: 0x088741D4-0x08874218 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void memcpy(void *, void *, s32);

void func_088741D4(Unk08A62CB4 *arg0) {
    Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    memcpy((char *)D_089CC438 + 0x43C8, (char *)p + 0x568, 0x60);
}
