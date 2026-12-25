/* unit_09C1A358: 0x09C1A358-0x09C1A380, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A358_demo_sub.
 */
#include "unk_demo.h"
#include "unk_sound.h"

/* func_09C1A358_demo_sub, overlay demo_sub.ovl (ULES01213). */

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern s32 sceUtilityUnloadModule(s32);
extern void func_0887FAEC(Unk08A62D84 *);

void func_09C1A358_demo_sub(Unk09C1C0C8 *arg0) {
    sceUtilityUnloadModule(0x303);
    func_0887FAEC(D_08A62D84);
}
