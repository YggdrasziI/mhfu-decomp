/* unit_09C2D2E0: 0x09C2D2E0-0x09C2D418, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D2E0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C2D2E0_game_sub: walks the object list at +0x19030 (count at
 * +0x19034), calls each object's virtual at +0xC, and unlinks, destroys
 * and frees the objects whose bit 0 at +0x48 is clear. C++ for the
 * virtual calls through $t9.
 */

typedef int s32;
typedef unsigned int u32;

struct Obj {
    virtual void vfunc_08(s32);
    virtual void vfunc_0C();
    Obj *next;
    Obj *prev;
    char pad[0x48 - 0xC];
    u32 flags;
};

extern "C" {

extern void func_08859C40(void *, Obj *);

void func_09C2D2E0_game_sub(Unk09D19760 *arg0) {
    Obj *cur;
    Obj *o;
    Obj *prev;

    if (arg0->unk19030.unk4 == 0) {
        return;
    }
    cur = (Obj *)arg0->unk19030.unk0;
    if (cur != 0) do {
        cur->vfunc_0C();
        o = cur;
        cur = cur->next;
        if ((bool)(o->flags & 1) != 0) {
            continue;
        }
        prev = o->prev;
        if (cur == 0 && prev == 0) {
            if (((Obj *)arg0->unk19030.unk0) != o) {
                goto destroy;
            }
            arg0->unk19030.unk0 = 0;
        }
        if (cur != 0) {
            if (prev != 0) {
                cur->prev = prev;
            } else {
                arg0->unk19030.unk0 = (Unk09D19760_19030_0 *)cur;
                cur->prev = 0;
            }
        }
        if (prev != 0) {
            if (cur != 0) {
                prev->next = cur;
            } else {
                prev->next = 0;
            }
        }
        arg0->unk19030.unk4--;
    destroy:
        if (o != 0) {
            o->vfunc_08(1);
        }
        func_08859C40(&arg0->unk19004, o);
    } while (cur != 0);
}

}
