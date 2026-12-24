/* unit_09A62E70: 0x09A62E70-0x09A62EF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62E70_game_task.
 */
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"

/* func_09A62E70_game_task: C++ for the virtual call (slot 0x24) on the
 * object behind D_09A4F060.
 */

typedef int s32;

typedef struct V24 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); } V24;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern char *D_08A62C58;
extern Unk09A4F060 *D_09A4F060;

extern void func_088714F8(Unk08A62C7C *);
extern void func_08812B1C(Unk089CBBE4 *);
extern void func_08860A04(char *, s32);
extern void func_088CAB98(V24 *);
extern void func_0886D168(Unk08A62C7C *);

void func_09A62E70_game_task(s32 arg0, s32 arg1) {
    func_088714F8(D_08A62C7C);
    func_08812B1C(D_089CBBE4);
    func_08860A04(D_08A62C58, arg1);
    func_088CAB98((V24 *)D_09A4F060->unk0);
    ((V24 *)D_09A4F060->unk0)->vfunc_24();
    func_0886D168(D_08A62C7C);
}

}
