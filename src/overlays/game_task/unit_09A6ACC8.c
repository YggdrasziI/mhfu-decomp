/* unit_09A6ACC8: 0x09A6ACC8-0x09A6B030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6ACC8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u16 func_088D7AD8(UnkObj_A *, u16, u8);
extern void func_088D8000(char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);


void func_09A6ACC8_game_task(Unk09A652A0 *p)
{
    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0 && p->unk5F3 == 1) {
        if ((u8)func_08865CB8((UnkObj_A *)p, 2, 0x13) != 0) {
            return;
        }
        if (p->unk298 == 3 || p->unk298 == 4) {
            return;
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            return;
        }
        if (p->unk640 != 0) {
            return;
        }
        if (p->unk298 == 1) {
            if (p->unk1E8 == 10) {
                switch (p->unk299) {
                case 0:
                case 14:
                    if (p->unk1D5 < 2) {
                        return;
                    }
                    break;
                case 3:
                case 4:
                case 13:
                    return;
                }
            } else {
                switch (p->unk299) {
                case 0:
                case 4:
                case 5:
                    if (p->unk1D5 < 2) {
                        return;
                    }
                    break;
                case 8:
                    if (p->unk1D5 <= 2) {
                        return;
                    }
                    break;
                }
            }
        }
        if (p->unk688 == 0) {
            p->unk688 = 1;
            p->unk689 = p->unk55C;
            p->unk642 = p->unk646;
            p->unk645 = p->unk67D;
            p->unk644 = p->unk67C;
            p->unk10FF = p->unk5F6;
        }
        if ((s32)((p->unk614 & 1) != 0) == 1) {
            if (*(s32 *)&p->unk490 & 0x4000) {
                if (p->unk686 == 0xFF) {
                    p->unk686 = func_088D7AD8((UnkObj_A *)p, 0, 3);
                } else {
                    p->unk686 = func_088D7AD8((UnkObj_A *)p, p->unk686, 1);
                }
                func_088D8000((char *)p);
                p->unk674 |= 8;
                func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
            } else if (*(s32 *)&p->unk490 & 0x1000) {
                if (p->unk686 == 0xFF) {
                    p->unk686 = func_088D7AD8((UnkObj_A *)p, 0, 2);
                } else {
                    p->unk686 = func_088D7AD8((UnkObj_A *)p, p->unk686, 0);
                }
                func_088D8000((char *)p);
                p->unk674 |= 0x10;
                func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
            }
        } else if (p->unk688 != 0) {
            p->unk688 = 0;
            if (p->unk689 != p->unk55C) {
                func_088D8000((char *)p);
            } else {
                p->unk646 = p->unk642;
                p->unk67D = p->unk645;
                p->unk67C = p->unk644;
            }
        }
        if (p->unk689 == p->unk55C) {
            p->unk646 = p->unk642;
            p->unk67D = p->unk645;
            p->unk67C = p->unk644;
            p->unk5F6 = p->unk10FF;
        }
    }
}
