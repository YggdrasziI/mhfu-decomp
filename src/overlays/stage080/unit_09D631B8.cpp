/* unit_09D631B8: module stage080 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631B8_stage080.
 */
#include "unk_areas.h"
#include "unk_main.h"

typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089C30C8_98 D_09D63648_stage080[];

extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089C30C8::func_09D631B8_stage080() {
    s32 i;
    Unk089C30C8 *p;
    Unk089C30C8_98 *k;

    for (i = 0, p = this, k = D_09D63648_stage080; i < 2; i++) {
        if (p->unk464[0] != 0) {
            if (p->unk460[0] > k->unk4) {
                p->unk460[0] = func_088900C4(D_08A631A0, 1) % 60 + 180;
                p->unk464[0] = 0;
            } else {
                p->unk460[0]++;
            }
        } else if (p->unk460[0] <= 0) {
            p->unk464[0] = 1;
            p->unk460[0] = 0;
        } else {
            p->unk460[0]--;
        }
        p = (Unk089C30C8 *)((char *)p + 2);
        k++;
    }
    this->func_088CB004();
}

}
