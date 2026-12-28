/* unit_088825FC: 0x088825FC-0x08882750 (ULES01213)
 *
 * func_088825FC: two-step state at +0x8B98 on the record at +0x8B2C
 * (u16 id, s16 index, u8 flag).
 *
 * C++: virtual calls (vtable slots 0x18, 0x34) on the object at D_089CC434.
 */
#include "unk_queue.h"
#include "unk_files.h"
#include "unk_sound.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC434 *D_089CC434;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk08A62D94 *D_08A62D94;

extern s32 func_088DE014(Unk09A4F0D0 *, u16);
extern char *func_08886664(Unk08A62D94 *, s32);
extern s32 func_088DDD9C(Unk09A4F0D0 *, char *, s32, s32);
extern void func_08886638(Unk08A62D94 *, s32, u16, s32);
extern void func_08881824(Unk08A62D8C *);

void func_088825FC(Unk08A62D8C *arg0) {
    Unk08A62D8C_8B2C *rec = &arg0->unk8B2C;
    s32 slot;

    switch (arg0->unk8B98) {
    case 0:
        if (rec->unk0 != 0xFFFF) {
            slot = func_088DE014(D_09A4F0D0, rec->unk0);
            if (slot == -1) {
                D_089CC434->vfunc_34(rec->unk0, (void *)func_08886664(D_08A62D94, (s16)rec->unk2), -1, *(u8 *)&rec->unk4, 0, 1);
            } else {
                func_088DDD9C(D_09A4F0D0, func_08886664(D_08A62D94, (s16)rec->unk2), slot, -1);
            }
            arg0->unk8B98 += 1;
        } else {
            func_08881824(arg0);
        }
        break;
    case 1:
        func_08886638(D_08A62D94, (s16)rec->unk2, rec->unk0, D_089CC434->vfunc_18(rec->unk0));
        func_08881824(arg0);
        break;
    }
}

}
