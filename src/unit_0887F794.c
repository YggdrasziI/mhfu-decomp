/* unit_0887F794: 0x0887F794-0x0887F7F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_sound.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_0887FBF8(Unk08A62D84 *);
extern void func_08880378(Unk08A62D84 *);

Unk08A62D84 *func_0887F794(Unk08A62D84 *arg0) {
    D_08A62D84 = arg0;
    func_0887FBF8(arg0);
    func_08880378(arg0);
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = -1;
    arg0->unk10 = -1;
    arg0->unk14 = 0;
    arg0->unk158 = 0;
    arg0->unk174 = 0;
    arg0->unk176 = 0;
    arg0->unk178 = 0;
    arg0->unk17A = 0;
    return arg0;
}
