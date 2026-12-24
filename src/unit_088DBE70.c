/* unit_088DBE70: 0x088DBE70-0x088DBE80 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_files.h"
#include "unk_player.h"

typedef int s32;

extern Unk09A4F0D0 *D_09A4F0D0;
extern void func_088DDF50(Unk09A4F0D0 *, char *);

void func_088DBE70(Unk09A4F0C4 *arg0, char *arg1) {
    func_088DDF50(D_09A4F0D0, arg1 + 0x1);
}
