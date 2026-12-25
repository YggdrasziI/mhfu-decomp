/* unit_09A85EB0: 0x09A85EB0-0x09A86090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85EB0_game_task.
 */

#include "unk_objects.h"

#pragma optimize_for_size off
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09A85EB0_game_task(Unk09A652A0 *p) {
    s16 i;

    if (p->unk13B6[1] > 0) p->unk13B6[1]--;
    if (p->unk13B6[2] > 0) p->unk13B6[2]--;
    if (p->unk13B6[3] > 0) p->unk13B6[3]--;
    if (p->unk13B6[4] > 0) p->unk13B6[4]--;
    if (p->unk13B6[5] > 0) p->unk13B6[5]--;
    if (p->unk13B6[6] > 0) p->unk13B6[6]--;
    if (p->unk13B6[7] > 0) p->unk13B6[7]--;
    if (p->unk13B6[8] > 0) p->unk13B6[8]--;
    if (p->unk3D6 > 0) p->unk3D6--;
    if (p->unk3DA > 0) p->unk3DA--;
    if (*(u16 *)&p->unk35E > 0 && *(u16 *)&p->unk35E != 30000) (*(u16 *)&p->unk35E)--;
    if (p->unk468 > 0) p->unk468--;
    if (*(u16 *)&p->unk2BA > 0 && *(u16 *)&p->unk2BA != 30000) (*(u16 *)&p->unk2BA)--;
    if (p->unk110E > 0) p->unk110E--;
    for (i = 0; i < 21; i++) {
        if (p->unk6A0[i] > 0) {
            if (--p->unk6A0[i] <= 0) {
                p->unk5F7[i] = 0;
                p->unk6A0[i] = 0;
                p->unk114C[i] = 0;
                if (i == 3) {
                    s16 v = p->unk1142;
                    p->unk41E = v;
                    if (v < p->unk2E4) {
                        p->unk2E4 = v;
                        p->unk41C = v;
                    }
                }
            }
        }
    }
    if (p->unk15D4 > 0) p->unk15D4--;
    if (p->unk10F8 > 0) p->unk10F8--;
}
