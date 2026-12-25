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

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(s16 *)(p + (o)))
#define UH(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))

void func_09A6ACC8_game_task(char *p)
{
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) != 0 && B(0x5F3) == 1) {
        if ((u8)func_08865CB8((UnkObj_A *)p, 2, 0x13) != 0) {
            return;
        }
        if (B(0x298) == 3 || B(0x298) == 4) {
            return;
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            return;
        }
        if (B(0x640) != 0) {
            return;
        }
        if (B(0x298) == 1) {
            if (B(0x1E8) == 10) {
                switch (B(0x299)) {
                case 0:
                case 14:
                    if (B(0x1D5) < 2) {
                        return;
                    }
                    break;
                case 3:
                case 4:
                case 13:
                    return;
                }
            } else {
                switch (B(0x299)) {
                case 0:
                case 4:
                case 5:
                    if (B(0x1D5) < 2) {
                        return;
                    }
                    break;
                case 8:
                    if (B(0x1D5) <= 2) {
                        return;
                    }
                    break;
                }
            }
        }
        if (B(0x688) == 0) {
            B(0x688) = 1;
            B(0x689) = B(0x55C);
            H(0x642) = H(0x646);
            B(0x645) = B(0x67D);
            B(0x644) = B(0x67C);
            B(0x10FF) = B(0x5F6);
        }
        if ((s32)((W(0x614) & 1) != 0) == 1) {
            if (W(0x490) & 0x4000) {
                if (UH(0x686) == 0xFF) {
                    UH(0x686) = func_088D7AD8((UnkObj_A *)p, 0, 3);
                } else {
                    UH(0x686) = func_088D7AD8((UnkObj_A *)p, UH(0x686), 1);
                }
                func_088D8000(p);
                B(0x674) |= 8;
                func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
            } else if (W(0x490) & 0x1000) {
                if (UH(0x686) == 0xFF) {
                    UH(0x686) = func_088D7AD8((UnkObj_A *)p, 0, 2);
                } else {
                    UH(0x686) = func_088D7AD8((UnkObj_A *)p, UH(0x686), 0);
                }
                func_088D8000(p);
                B(0x674) |= 0x10;
                func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
            }
        } else if (B(0x688) != 0) {
            B(0x688) = 0;
            if (B(0x689) != B(0x55C)) {
                func_088D8000(p);
            } else {
                H(0x646) = H(0x642);
                B(0x67D) = B(0x645);
                B(0x67C) = B(0x644);
            }
        }
        if (B(0x689) == B(0x55C)) {
            H(0x646) = H(0x642);
            B(0x67D) = B(0x645);
            B(0x67C) = B(0x644);
            B(0x5F6) = B(0x10FF);
        }
    }
}
