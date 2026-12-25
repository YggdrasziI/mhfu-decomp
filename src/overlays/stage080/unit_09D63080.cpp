/* unit_09D63080: module stage080 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63080_stage080.
 */
#include "unk_areas.h"

#pragma exceptions off

typedef short s16;

typedef struct Obj {
    char *vtbl;         /* 0x0 */
    char pad4[0x460 - 0x4];
    s16 frame[2];       /* 0x460 */
    s16 active[2];      /* 0x464 */
} Obj;

Unk089C30C8::Unk089C30C8() {
    Obj *arg0 = (Obj *)this;

    arg0->frame[0] = 0;
    arg0->active[0] = 0;
    arg0->frame[1] = 0;
    arg0->active[1] = 0;
}
