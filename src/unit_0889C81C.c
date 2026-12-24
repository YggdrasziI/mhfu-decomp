/* unit_0889C81C: 0x0889C81C-0x0889C914 (ULES01213)
 *
 * Sorts the records at 0xBC0 (count at 0xBBD, 0xC8 bytes each) and stores in
 * 0xBBC the index of the record whose 6-byte key matches func_0889C518().
 */
#include "unk_net.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern s32 func_088B3A3C(void *);
extern void func_0889C66C(Unk09A0B544 *, s32, u8 *, s32, u8 *, u8 *, u8 *);
extern void func_0889C524(Unk09A0B544 *, s32, u8 *, s32, u8 *, u8 *);
extern u8 *func_0889C518(Unk09A0B544 *);

void func_0889C81C(Unk09A0B544 *arg0) {
    u8 tmp[0xC8];
    u8 buf[0x64];
    s32 i;
    u8 *p;
    u8 *key;
    s32 k;
    s32 r;

    func_088B3A3C(buf);
    func_0889C66C(arg0, arg0->unkBBC.unk1, (u8 *)arg0->unkBBC.unk4, 0xC8,
                  (u8 *)arg0->unkBBC.unk4, tmp, buf);
    func_0889C524(arg0, arg0->unkBBC.unk1 - 1, (u8 *)&arg0->unkBBC.unk4[1], 0xC8,
                  (u8 *)&arg0->unkBBC.unk4[1], tmp);
    i = 0;
    if (arg0->unkBBC.unk1 > 0) {
        p = (u8 *)arg0;
        do {
            key = func_0889C518(arg0);
            k = 0;
            do {
                if (key[k] < p[0xBC0 + k]) {
                    r = -1;
                    goto done;
                }
                if (p[0xBC0 + k] < key[k]) {
                    r = 1;
                    goto done;
                }
                k++;
            } while (k < 6);
            r = 0;
        done:
            if (r == 0) {
                arg0->unkBBC.unk0 = i;
            }
            p += 0xC8;
            i++;
        } while (i < arg0->unkBBC.unk1);
    }
}
