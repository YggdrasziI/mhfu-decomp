/* unit_088DC1C8: 0x088DC1C8-0x088DC1F0 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_files.h"
#include "unk_player.h"

typedef int s32;

extern Unk09A4F0D0 *D_09A4F0D0;
extern void func_088DDBD8(Unk09A4F0D0 *, s32, unsigned short, s32);
extern void func_088DDF50(Unk09A4F0D0 *, s32);

void func_088DC1C8(Unk09A4F0C4 *arg0) {
    func_088DDBD8(D_09A4F0D0, 8, 0x1517, 0);
}

void func_088DC1E0(Unk09A4F0C4 *arg0) {
    func_088DDF50(D_09A4F0D0, 8);
}
