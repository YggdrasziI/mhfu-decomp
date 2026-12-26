/* unit_09A86E78: 0x09A86E78-0x09A86F90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86E78_game_task.
 */
#include "unk_objects.h"


typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern void func_088D9EB8(Unk089BB330 *, s16, float);
extern void func_088DA008(Unk089BB330 *);
extern u8 func_088DA150(Unk089BB330 *, s16);

extern s16 D_09BB7648_game_task[];

void Unk089BB330::func_09A86E78_game_task() {
    s32 i;
    s16 k;
    s16 *p;

    *(float *)((char *)this + 0x39C) = 0.0f;
    *(float *)((char *)this + 0x3A0) = 0.0f;
    *(float *)((char *)this + 0x3A4) = 0.0f;
    *(float *)((char *)this + 0x3A8) = 0.0f;
    *(float *)((char *)this + 0x3AC) = 0.0f;
    i = 0;
    for (p = D_09BB7648_game_task; i < 5; i++, p++) {
        k = *p;
        if ((u8) func_088DA150(this, k) == 1) {
            switch (*(u8 *)((char *)this + (s16) k + 0x5F7)) {
            case 1:
                func_088D9EB8(this, k, 10.0f);
                break;
            case 2:
            case 3:
                func_088D9EB8(this, k, 15.0f);
                break;
            case 4:
                func_088D9EB8(this, k, 20.0f);
                break;
            }
        }
    }
    func_088DA008(this);
}

}
