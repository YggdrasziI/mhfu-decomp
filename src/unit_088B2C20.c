/* unit_088B2C20: 0x088B2C20-0x088B2D74 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2BC0 and unit_088B2D74.
 *
 * Starts phase 1 of the record arg0 (timer +0xC = 0x3C), then for each of
 * the four 0xC8-byte records of D_09A29364 that func_088B04B4 accepts:
 * when its byte at +0xC5 is set and func_088B34AC finds a slot, copies its
 * two parts there and either replies with func_088B2300 or calls
 * func_088B3594, counting them in D_09A299A9; when the byte is clear,
 * replies with func_088B25B4 if func_088B04EC accepts it.
 * When func_088B34AC finds no slot the loop goes on without advancing to
 * the next record (as in the original code).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;


extern Unk09A2887C D_09A29364[];
extern u16 D_09A28BF0;
extern u8 D_09A299A9;

extern s32 func_088B04B4(Unk09A2887C *);
extern s32 func_088B04EC(Unk09A2887C *);
extern Unk09A2887C *func_088B34AC(Unk09A2887C *);
extern void func_088B2300(Unk088B21D0_0 *, Unk09A2887C *, s32);
extern void func_088B25B4(Unk088B21D0_0 *, Unk09A2887C *, s32);
extern s32 func_088B3594(Unk09A2887C *);

void func_088B2C20(Unk088B48A4_0 *arg0) {
    Unk088B21D0_0 a;
    Unk088B21D0_0 b;
    Unk09A2887C *slot;
    s32 i;
    u8 n;
    Unk09A2887C *rec;

    arg0->unk22++;
    *(s32 *) ((char *)arg0 + 0x10) = 0;
    arg0->unk23 = 0;
    *(s32 *) &arg0->unkC = 0x3C;
    n = 0;
    rec = D_09A29364;
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(rec)) {
            if (rec->unkC5 != 0) {
                slot = func_088B34AC(rec);
                if (slot == 0) {
                    continue;
                }
                slot->unk8 = rec->unk8;
                slot->unk20 = rec->unk20;
                if (func_088B04EC(rec)) {
                    func_088B2300(&a, rec, D_09A28BF0);
                } else {
                    func_088B3594(rec);
                }
                n++;
            } else if (func_088B04EC(rec)) {
                func_088B25B4(&b, rec, D_09A28BF0);
            }
        }
        rec++;
    }
    D_09A299A9 = n;
}
