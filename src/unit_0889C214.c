/* unit_0889C214: 0x0889C214-0x0889C2F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function copying a 0x14-byte record to the stack.
 */

#include "unk_vec.h"
#include "unk_types_boot.h"
#include "unk_net.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    s8 b[8];
} Addr8;

extern s32 func_088B3FFC(Addr8 *, u8 *);

void func_0889C214(Unk088B7078_4 arg0) {
    Addr8 addr;
    u8 val;
    Unk09A0B544 *obj;
    s32 i;
    s32 j;
    s32 res;

    obj = (Unk09A0B544 *)arg0.unk8;
    func_088B3FFC(&addr, &val);
    for (i = 0; i < obj->unk12D8; i++) {
        for (j = 0; j < 6; j++) {
            u8 x = obj->unk12DC[i].unk0[j];
            u8 y = ((u8 *)&addr)[j];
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
            obj->unk12DC[i].unk56 = val;
        }
    }
}
