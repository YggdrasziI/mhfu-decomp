/* unit_088665A8: 0x088665A8-0x088666B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_models.h"

/* func_088665A8: frees the 15 object lists at +0x80028. */

typedef int s32;

extern "C" {

extern void func_08859AE4(void *, void *, s32);
extern void func_08859C40(void *, UnkObj_A *);

void func_088665A8(Unk08A62C5C *arg0) {
    s32 i;
    char *p;
    Unk09A652A0 *o;
    Unk09A652A0 *next;

    for (i = 0, p = (char *)arg0; i < 15; i++) {
        o = (Unk09A652A0 *)(*(UnkObj_A **)(p + 0x80028));
        if (o != 0) {
            next = (Unk09A652A0 *)((o->unk1C4));
            delete o;
            func_08859C40(&arg0->unk80000, o);
            if (next != 0) do {
                o = (Unk09A652A0 *)((next->unk1C4));
                delete next;
                func_08859C40(&arg0->unk80000, next);
                next = o;
            } while (o != 0);
        }
        *(s32 *)(p + 0x80028) = 0;
        *(s32 *)(p + 0x80064) = 0;
        p += 4;
    }
    arg0->unk800A0 = 0;
    func_08859AE4(&arg0->unk80000, (char *)arg0, 0x80000);
}

}
