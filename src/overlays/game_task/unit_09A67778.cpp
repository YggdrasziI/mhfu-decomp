/* unit_09A67778: 0x09A67778-0x09A677F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67778_game_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

struct Obj { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(u16, s32, s32); };

extern "C" {

extern Unk089CC438 *D_089CC438;

void func_09A67778_game_task(Obj *p, u16 a1, s32 a2, s32 a3) {
    if ((*(u16 *)((char *)p + 0x1E6) == D_089CC438->unk28) == 1 && *(u8 *)((char *)p + 0x2A4) != 0 && a1 != 4) {
        return;
    }
    p->vfunc_6C(a1, a2, a3);
    *(u32 *)((char *)p + 0x410) |= 4;
}

}
