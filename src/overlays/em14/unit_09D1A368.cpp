/* func_09D1A368_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" void func_09D1A208_em14(Unk089BBD80 *);

extern "C" void func_09D1A368_em14(Unk089BBD80 *obj, s32 arg1) {
    func_09D1A208_em14(obj);
    obj->unk280 = 4;
    obj->vfunc_88(2, 1, 0);
}
