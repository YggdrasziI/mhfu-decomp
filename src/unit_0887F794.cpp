/* unit_0887F794: 0x0887F794-0x0887F7F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_sound.h"

extern "C" {
extern void func_0887FBF8(Unk08A62D84 *);
extern void func_08880378(Unk08A62D84 *);
}

Unk08A62D84::Unk08A62D84() {
    func_0887FBF8(this);
    func_08880378(this);
    unk0 = 0;
    unk4 = 0;
    unk8 = -1;
    unk10 = -1;
    unk14 = 0;
    unk158 = 0;
    unk174 = 0;
    unk176 = 0;
    unk178 = 0;
    unk17A = 0;
}
