/* unit_08812938: 0x08812938-0x088129B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_camera.h"

typedef signed char s8;
typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern char func_088129B8;
extern char func_088129F8;
extern int func_0890BEC0(UnkObj_A_80 *, char *, char *, s32, s32);

Unk089CBBE4 *func_08812938(Unk089CBBE4 *arg0) {
    D_089CBBE4 = arg0;
    func_0890BEC0((UnkObj_A_80 *)arg0->unkB0, &func_088129F8, &func_088129B8, 0x1A0, 6);
    arg0->unkAAA = 1;
    *(s32 *)&arg0->unkB70 = 0x44E20000;
    *(s32 *)&arg0->unkB74 = 0x44EF0000;
    *(s32 *)&arg0->unkC = 0x3F5F49F5;
    *(s32 *)&arg0->unk10 = 0xC479C000;
    *(s32 *)&arg0->unkB34 = 0;
    return arg0;
}
