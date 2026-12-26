/* unit_09AF7180: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7180_lobby_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BB114::func_09AF7180_lobby_task() {
    if (this->unk24 != 2) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this->unk44, &this->unk44->unk10, 0);
    } else {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this->unk44, &this->unk44->unk10, 0);
    }
}

}
