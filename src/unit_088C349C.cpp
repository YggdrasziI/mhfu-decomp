/* unit_088C349C: 0x088C349C-0x088C351C (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088C349C asm piece, 1 function
 * between unit_088C3460 and unit_088C351C.
 *
 * C++: virtual calls. Destroys each object of the list at +0xA2E0 (virtual
 * function at vtable offset 8 with 1, as a deleting destructor), frees it
 * with func_08859C40 from the heap at +0xA28C and empties the list.
 */
#include "unk_stage.h"

extern "C" {

extern void func_08859C40(void *, void *);

void func_088C349C(Unk09A4F060 *arg0) {
    Unk089BACBC *o = arg0->unkA2E0;
    Unk089BACBC *next;

    if (o != 0) {
        do {
            next = o->unk14;
            delete o;
            func_08859C40(&arg0->unkA28C, o);
            o = next;
        } while (next != 0);
    }
    arg0->unkA2E0 = 0;
}

}
