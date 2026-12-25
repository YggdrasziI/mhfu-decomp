/* unit_08816A60: 0x08816A60-0x08816AE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_ui.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern int memset(void *, s32, s32);
extern char func_08816B24;
extern char func_08816B64;
extern int func_0890BEC0(UnkObj_A_80 *, char *, char *, s32, s32);

Unk089CBBEC *func_08816A60(Unk089CBBEC *arg0) {
    D_089CBBEC = arg0;
    func_0890BEC0((UnkObj_A_80 *)arg0->unkE28, &func_08816B64, &func_08816B24, 0x24, 0x14);
    memset(arg0, 0, 0x1220);
    arg0->unk5A8 = 0;
    memset(arg0->unkE28, 0, 0x2D0);
    arg0->unk1198 = 0;
    arg0->unk119E = 0;
    arg0->unk119C = 0;
    arg0->unk528 = 0;
    arg0->unk608 = 0;
    return arg0;
}
