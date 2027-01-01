/* unit_0886C59C: 0x0886C59C-0x0886C768 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_0886C59C: adds or updates a (id, value) entry in a 4-entry table at
 * 0x542 of arg1 after measuring a margin with func_0886E578 / func_0886E6F4.
 * Speed setting needed. The "found" value of
 * the first search loop reuses the call-result local r (a separate local gets
 * other registers).
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 id;
    s16 val;
} Ent;

extern Unk08A62C7C *D_08A62C7C;
extern s32 func_0886E578(Unk08A62C7C *, s32, u16);
extern s16 func_0886E6F4(Unk08A62C7C *, s32);

s32 func_0886C59C(Unk08A62C7C *arg0, Unk088CE05C *arg1, s32 arg2, s16 arg3) {
    s16 i;
    s16 max;
    s16 r;
    s16 d;

    s32 res;

    max = 0;
    for (i = 0; i < 2; i++) {
        r = func_0886E578(D_08A62C7C, arg2, i);
        if (r >= 0) {
            d = r - func_0886E6F4(D_08A62C7C, arg2);
            if (max < d) {
                max = d;
            }
        }
    }
    if (max <= 0) {
        return 0;
    }
    r = 0;
    for (i = 0; i < 4; i++) {
        if (arg1->unk542[i].unk0 == (u16)arg2) {
            r = arg1->unk542[i].unk2;
        }
    }
    if (r == 0) {
        res = 0;
        for (i = 0; i < 4; i++) {
            if (arg1->unk542[i].unk0 == 0) {
                arg1->unk542[i].unk0 = arg2;
                if ((s16)arg3 >= max) {
                    res = 2;
                }
                arg1->unk542[i].unk2 = (s8)arg3;
                return res;
            }
        }
    } else {
        res = 1;
        for (i = 0; i < 4; i++) {
            if (arg1->unk542[i].unk0 == (u16)arg2) {
                if ((s16)arg3 >= max) {
                    res = 2;
                }
                arg1->unk542[i].unk2 = (s8)arg3;
                return res;
            }
        }
    }
    return res;
}
