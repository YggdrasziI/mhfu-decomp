/* unit_09C2D2E0: 0x09C2D2E0-0x09C2D418, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D2E0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C2D2E0_game_sub: walks the object list at +0x19030 (count at
 * +0x19034), calls each object's virtual at +0xC, and unlinks, destroys
 * and frees the objects whose bit 0 at +0x48 is clear. C++ for the
 * virtual calls through $t9.
 */

extern "C" {

extern void func_08859C40(void *, Unk09D19760_19030_0 *);

void func_09C2D2E0_game_sub(Unk09D19760 *arg0) {
    Unk09D19760_19030_0 *cur;
    Unk09D19760_19030_0 *o;
    Unk09D19760_19030_0 *prev;

    if (arg0->unk19030.unk4 == 0) {
        return;
    }
    cur = (Unk09D19760_19030_0 *)arg0->unk19030.unk0;
    if (cur != 0) do {
        cur->vfunc_0C();
        o = cur;
        cur = cur->unk4;
        if ((bool)(o->unk48 & 1) != 0) {
            continue;
        }
        prev = o->unk8;
        if (cur == 0 && prev == 0) {
            if (((Unk09D19760_19030_0 *)arg0->unk19030.unk0) != o) {
                goto destroy;
            }
            arg0->unk19030.unk0 = 0;
        }
        if (cur != 0) {
            if (prev != 0) {
                cur->unk8 = prev;
            } else {
                arg0->unk19030.unk0 = (Unk09D19760_19030_0 *)cur;
                cur->unk8 = 0;
            }
        }
        if (prev != 0) {
            if (cur != 0) {
                prev->unk4 = cur;
            } else {
                prev->unk4 = 0;
            }
        }
        arg0->unk19030.unk4--;
    destroy:
        delete o;
        func_08859C40(&arg0->unk19004, o);
    } while (cur != 0);
}

}
