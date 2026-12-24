/* unit_09C2D418: 0x09C2D418-0x09C2D490, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D418_game_sub.
 */
#include "unk_nodes.h"

/* func_09C2D418_game_sub: walks the object list at +0x19030 (when the word at
 * +0x19034 is set) and calls virtual slot 0x14 of each object whose flag word
 * at +0x48 has bit 0x10 set. C++ for the virtual call.
 */

typedef int s32;
typedef unsigned int u32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    Obj *next;
    char pad08[0x40];
    u32 flags;
};

extern "C" {

void func_09C2D418_game_sub(Unk09D19760 *arg0) {
    Obj *p;

    if (arg0->unk19030.unk4 != 0) {
        p = (Obj *)arg0->unk19030.unk0;
        if (p != 0) do {
            if ((s32)((p->flags & 0x10) != 0) == 1) {
                p->vfunc_14();
            }
            p = p->next;
        } while (p != 0);
    }
}

}
