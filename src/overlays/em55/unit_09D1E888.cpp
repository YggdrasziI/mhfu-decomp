/* func_09D1E888_em55: if func_08865BAC(arg0) holds, fetch a position into a
   local vector (index arg1), take field 0x2CC as its y, pass it to
   func_09B63C58 with mode 9, then call func_08813024(D_089CBBE4, 2, arg0, 2). */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CBBE4 *D_089CBBE4;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_08813024(Unk089CBBE4 *, s32, UnkObj_A *, s8);
void func_09D1E888_em55(Unk089BEE08 *arg0, s16 arg1);
}

void func_09D1E888_em55(Unk089BEE08 *arg0, s16 arg1) {
    Vec v;

    if (func_08865BAC(arg0)) {
        func_08865F24(arg0, &v, arg1);
        v.y = arg0->unk2CC;
        func_09B63C58(D_09C18FD0, arg0, &v, 9);
        func_08813024(D_089CBBE4, 2, arg0, 2);
    }
}
