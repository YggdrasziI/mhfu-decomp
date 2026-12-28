/* unit_0883A8A4: 0x0883A8A4-0x0883AB44 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 */
#include "unk_ui.h"
#include "unk_sound.h"
#include "unk_net.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;

extern char *func_0883B3D4(Unk089CBBEC *, s32);
extern u8 func_0883AB44(Unk089CBBEC *, Unk09A0B544_57C *);
extern void memcpy(void *, void *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, s32, u8);

s32 func_0883A8A4(Unk089CBBEC *arg0, s32 arg1) {
    char *rec;
    Unk09A0B544 *g;
    char *found;
    s32 i;
    u8 *e;
    s32 j;
    s32 r;

    switch (arg0->unk57E) {
    case 0:
        if ((u16)arg1 & 0x4000) {
            rec = func_0883B3D4(arg0, arg0->unk57F);
            if (func_0883AB44(arg0, (Unk09A0B544_57C *)rec) == 0) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            } else {
                (arg0->unk57E)++;
                memcpy(arg0->unk1172, rec, 8);
                arg0->unk582 = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                arg0->unk5E8 &= ~4;
            }
        } else {
            func_0881C2E4(arg0, (u8 *)&arg0->unk57F, arg1, 3);
        }
        break;
    case 1:
        g = D_09A0B544;
        for (i = 0; i < g->unkEE3; i++) {
            e = (u8 *)g->unk57C[i].unk0;
            for (j = 0; j < 6; j++) {
                if (arg0->unk1172[j] < e[j]) {
                    r = -1;
                    goto cmpd;
                }
                if (e[j] < arg0->unk1172[j]) {
                    r = 1;
                    goto cmpd;
                }
            }
            r = 0;
        cmpd:
            if (r == 0) {
                found = (char *)&g->unk57C[i];
                goto done;
            }
        }
        found = 0;
    done:
        if (func_0883AB44(arg0, (Unk09A0B544_57C *)found) == 0) {
            (arg0->unk57E)--;
            arg1 = (u16)(arg1 & 0xDFFF);
            arg0->unk5E8 |= 4;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if ((u16)arg1 & 0x2000) {
            (arg0->unk57E)--;
            arg1 = (u16)(arg1 & 0xDFFF);
            arg0->unk5E8 |= 4;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else {
            func_0881C45C(arg0, (u8 *)&arg0->unk582, arg1, 2);
        }
        break;
    }
    return arg1;
}
