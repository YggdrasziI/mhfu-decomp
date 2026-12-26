/* unit_08895538: 0x08895538-0x0889560C (ULES01213) */
#include "unk_task.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_08859C40(void *, Unk089BAB98 *);
extern void func_08895644(Unk08A8B1E8 *, u8, s32);

void func_08895538(Unk08A8B1E8 *arg0) {
    s32 i;
    Unk089BAB98 **p;
    Unk089BAB98 *obj;
    s32 kind;

    for (i = 0, p = arg0->unk0; i < 4; i++, p++) {
        obj = *p;
        if (obj == 0) {
            continue;
        }
        if (obj->unk11 != 1) {
            obj->vfunc_0C();
        }
        if (obj->unk11 == 1) {
            kind = obj->unk18;
            delete *p;
            func_08859C40(&arg0->unk14010, *p);
            *p = 0;
            if (kind != 0) {
                func_08895644(arg0, i, kind);
            }
        }
    }
}

}
