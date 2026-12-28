#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

extern void memcpy(void *, void *, s32);
extern void func_0889C788(Unk09A0B544 *);

void func_0889CA88(Unk09A0B544 *obj, Unk088B3A3C_0 *e) {
    s32 i;
    s32 j;
    s32 res;
    s32 n;
    Unk088B3A3C_0 *dst;

    n = obj->unk12D8;
    for (i = 0; i < n; i++) {
        for (j = 0; j < 6; j++) {
            u8 x = obj->unk12DC[i].unk0[j];
            u8 y = e->unk0.unk0.unk0[j];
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
            memcpy(&obj->unk12DC[i], e, 0x64);
            return;
        }
    }
    if (n < 4) {
        dst = (Unk088B3A3C_0 *)&obj->unk12DC[(s8)n];
        dst->unk0 = e->unk0;
        dst->unk8 = e->unk8;
        dst->unk50 = e->unk50;
        dst->unk54 = e->unk54;
        dst->unk55 = e->unk55;
        dst->unk56 = e->unk56;
        dst->unk57 = e->unk57;
        dst->unk58 = e->unk58;
        dst->unk5A = e->unk5A;
        dst->unk5C = e->unk5C;
        (obj->unk12D8)++;
        func_0889C788(obj);
    }
}
