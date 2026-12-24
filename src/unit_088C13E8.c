/* unit_088C13E8: 0x088C13E8-0x088C1430 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly. Its
 * caller in the cont_task overlay passes D_09A44C60 in $a0, which it does not read.
 */
#include "unk_files.h"
#include "unk_player.h"
#include "unk_save.h"

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern void func_08852A50(Unk089CC438 *);
extern void func_088DB4D4(Unk09A4F0C4 *);
extern void func_088DBB5C(Unk09A4F0C4 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);

void func_088C13E8(Unk09A44C60 *arg0) {
    func_088DB4D4(D_09A4F0C4);
    func_088DBB5C(D_09A4F0C4);
    func_088DDF50(D_09A4F0D0, 7);
    func_08852A50(D_089CC438);
}
