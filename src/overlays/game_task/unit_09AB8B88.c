/* unit_09AB8B88: 0x09AB8B88-0x09AB8D48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB8B88_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);

u8 *func_09AB8B88_game_task(Unk09AC46B0 *arg0, u8 *p) {
    u8 *r;
    u16 count;
    u16 limit;
    u16 i;
    u8 sum;
    u16 shift;
    u8 b;

    switch (*p) {
    case 0:
        shift = p[2];
        count = p[1];
        p += 3;
        if (shift >= 12) {
            shift = 11;
        }
        sum = 0;
        i = 0;
        limit = (arg0->unk322 >> shift) & 0x1F;
        if (count > 0) {
            do {
                r = func_09AB7628_game_task(arg0, p, 0x80, 0xFF);
                b = r[2];
                p = r + 3;
                if (b != 0) {
                    if ((b & 0xFF) == 0xFF) {
                        break;
                    }
                    sum += b;
                    if (limit < sum) {
                        break;
                    }
                }
                i++;
            } while (i < count);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        p += 2;
        while (1) {
            r = func_09AB7628_game_task(arg0, p, 0x80, 0xFF);
            if (r[1] == 0xFF) {
                p = r + 2;
                break;
            }
            p = r + 3;
        }
        break;
    case 0xFF:
        p += 1;
        break;
    }
    return p;
}
