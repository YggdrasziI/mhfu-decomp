/* unit_09A90E80: 0x09A90E80-0x09A90F68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90E80_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

struct Task : Obj {
    char pad04[0x1D6 - 0x4];
    u8 b1D6;
    char pad1D7[0x1E6 - 0x1D7];
    u16 h1E6;
    u8 b1E8;
    char pad1E9[0x35E - 0x1E9];
    s16 h35E;
    char pad360[0x410 - 0x360];
    u32 w410;
    char pad414[0x440 - 0x414];
    s16 h440;
    char pad442[0x49E - 0x442];
    u16 h49E;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A677F8_game_task(Task *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_09A8B478_game_task(Task *arg0);

void func_09A90E80_game_task(Task *arg0)
{
    if ((s32)(arg0->h1E6 == D_089CC438->unk28) == 0 ||
        arg0->b1D6 == 0 ||
        (u8)(arg0->h440 >= 50) == 1 ||
        ((s32)((arg0->w410 & 8) != 0) == 1 &&
         (arg0->b1E8 == 3 || arg0->b1E8 == 9))) {
        func_09A677F8_game_task(arg0, 0, 4, 0);
        arg0->h35E = 6;
    } else {
        if (arg0->h49E >= 40) {
            func_09A8B478_game_task(arg0);
        }
        arg0->vfunc_6C(0, 0x1C, 4);
    }
}

}
