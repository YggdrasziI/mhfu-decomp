/* unit_09ACE750: 0x09ACE750-0x09ACE878, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE750_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09ACE750_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C7774(Unk09A4F060 *, u16);
void func_09ACE750_game_task(Unk09AC46B0 *p, u8 b);
}

void func_09ACE750_game_task(Unk09AC46B0 *p, u8 b) {
    s32 i;
    char *q;

    q = (char *)p;
    i = 0;
    do {
        if (*(s16 *)(q + 0x6E8) == 0) {
            p->unk6E8[i].unk0 = 1;
            p->unk6E8[i].unk2 = b;
            p->unk6E8[i].unkC[0] = p->unk200.x;
            p->unk6E8[i].unkC[1] = p->unk200.y;
            p->unk6E8[i].unkC[2] = p->unk200.z;
            p->unk6E8[i].unk18[0] = p->unk1F0;
            p->unk6E8[i].unk18[1] = p->unk1F4;
            p->unk6E8[i].unk18[2] = p->unk1F8;
            if (p->unk6DB != 0) {
                p->unk6E8[i].unk36 = p->unk6DF;
                p->unk6E8[i].unk37 = p->unk6E0;
            } else {
                p->unk6E8[i].unk36 = p->unk298;
                p->unk6E8[i].unk37 = p->unk299;
                if (p->unk298 != 5) {
                    p->unk6E8[i].unk0 = 1;
                } else {
                    p->unk6E8[i].unk0 = 0;
                }
            }
            p->unk6E8[i].unk3A = p->unk6E6;
            p->unk6E8[i].unk5 = p->unk6E1;
            p->unk6E8[i].unk8 = p->unk6E2;
            p->unk6E8[i].unk6 = p->unk6E4;
            p->unk6E8[i].unk3E_0 = func_088C7774(D_09A4F060, p->unk29A);
            p->unk6E8[i].unk38 = p->unk414;
            return;
        }
        i++;
        q += 0x40;
    } while (i < 2);
}
