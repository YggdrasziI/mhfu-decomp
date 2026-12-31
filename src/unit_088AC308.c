/* unit_088AC308: 0x088AC308-0x088AC5E0 (ULES01213)
 *
 * Bounds (hypothesis): first function of the old asm piece text_088AC308,
 * after unit_088AC1FC (unit_088AC0E8).
 *
 * Connection phase 1 of func_088ACB1C: runs the system network
 * configuration dialog (sceUtilityNetconf*) step by step. The parameter
 * block at 0x09A1DB0C is 0x44 bytes: the common dialog header, then the
 * action, the ad hoc parameters and the hotspot flags. Field names follow
 * the order of the stores; the values are copied from the code.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern s32 sceUtilityNetconfInitStart(Unk09A1DB0C *);
extern s32 sceUtilityNetconfGetStatus(void);
extern s32 sceUtilityNetconfUpdate(s32);
extern s32 sceUtilityNetconfShutdownStart(void);
extern void memset(void *, s32, s32);
extern Unk09A1DB0C D_09A1DB0C;
extern s32 D_09A1DB50;
extern char D_09A1DB00[];

s32 func_088AC308(Unk09A1DB60 *s) {
    s32 ret;

    switch (s->unk1) {
    case 0:
        s->unk1 = 0xA;
        s->unk2 = 0;
        s->unk3 = 0;
        s->unk14 = 0;
        s->unk10 = 0;
        break;
    case 0xA:
        memset(&D_09A1DB0C, 0, sizeof(Unk09A1DB0C));
        D_09A1DB0C.unk0 = sizeof(Unk09A1DB0C);
        switch (D_09A1DB50) {
        case 1:
        default:
            D_09A1DB0C.unk4 = 1;
            break;
        case 2:
            D_09A1DB0C.unk4 = 4;
            break;
        case 3:
            D_09A1DB0C.unk4 = 2;
            break;
        case 4:
            D_09A1DB0C.unk4 = 3;
            break;
        case 5:
            D_09A1DB0C.unk4 = 5;
            break;
        }
        D_09A1DB0C.unk8 = 1;
        D_09A1DB0C.unkC = 0x2A;
        D_09A1DB0C.unk10 = 0x2C;
        D_09A1DB0C.unk14 = 0x2B;
        D_09A1DB0C.unk18 = 0x29;
        switch (s->unk4) {
        case 2:
            D_09A1DB0C.unk30 = 0;
            D_09A1DB0C.unk38 = 1;
            D_09A1DB0C.unk40 = 1;
            break;
        case 1:
            D_09A1DB0C.unk30 = 2;
            D_09A1DB0C.unk34 = D_09A1DB00;
            break;
        }
        ret = sceUtilityNetconfInitStart(&D_09A1DB0C);
        if (ret < 0) {
            s->unk8 = ret;
            s->unk1 = 0x5A;
        } else {
            s->unk1++;
        }
        break;
    case 0xB:
        ret = sceUtilityNetconfGetStatus();
        if (ret < 0) {
            s->unk8 = ret;
            s->unk1 = 0x5A;
        } else if (ret == 2) {
            ret = sceUtilityNetconfUpdate(2);
            if (ret < 0) {
                s->unk8 = ret;
                s->unk1 = 0x5A;
            }
        } else if (ret == 3) {
            ret = sceUtilityNetconfShutdownStart();
            if (ret < 0) {
                s->unk8 = ret;
                s->unk1 = 0x5A;
            }
        } else if (ret == 0) {
            if (D_09A1DB0C.unk1C == 0) {
                s->unk1++;
            } else {
                s->unk8 = D_09A1DB0C.unk1C;
                s->unk1 = 0x5A;
            }
        }
        break;
    case 0xC:
        return 2;
    case 0x5A:
        ret = sceUtilityNetconfGetStatus();
        if (ret == 2) {
            sceUtilityNetconfUpdate(2);
        } else if (ret == 3) {
            sceUtilityNetconfShutdownStart();
        } else if (ret == 0) {
            s->unk1++;
        }
        break;
    case 0x5B:
        s->unk0 = 2;
        s->unk1 = 0;
        return 3;
    default:
        break;
    }
    return 0;
}
