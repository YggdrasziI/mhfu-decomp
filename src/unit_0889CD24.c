#include "unk_net.h"
/* unit_0889CD24: 0x0889CD24-0x0889CE10 (ULES01213)
 *
 * Clears every 0x64-byte entry whose 6-byte key matches the given key, then
 * refreshes the list and decrements its count when one was cleared.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern void memset(void *, s32, s32);
extern void func_0889C788(char *);

void func_0889CD24(Unk09A0B544 *obj, u8 *key) {
    s32 found = 0;
    s32 i;
    s32 j;
    s32 res;


    for (i = 0; i < obj->unk12D8; i++) {
        for (j = 0; j < 6; j++) {
            u8 x = obj->unk12DC[i].unk0[j];
            u8 y = key[j];
            if (y < x) {
                res = -1;
                goto done;
            }
            if (x < y) {
                res = 1;
                goto done;
            }
        }
        res = 0;
done:
        if (res == 0) {
            memset((char *)&obj->unk12DC[i], 0, 0x64);
            found = 1;
        }
    }
    if (found) {
        func_0889C788((char *)obj);
        if (obj->unk12D8 > 0) {
            (obj->unk12D8)--;
        }
    }
}
