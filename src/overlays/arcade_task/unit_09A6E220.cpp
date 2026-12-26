/* unit_09A6E220: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E220_arcade_task.
 */
#include "unk_task.h"
#include "unk_player.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

class Work {
public:
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(s32);
    virtual void vfunc_24(s32, char *, s32);
};

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
}

void Unk089BAD98::func_09A6E220_arcade_task(s32 arg1) {
    Work *w;

    w = (Work *)func_088DCEBC(D_09A4F0C4, 5);
    w->vfunc_24(arg1, w->vfunc_20(arg1), -1);
}
