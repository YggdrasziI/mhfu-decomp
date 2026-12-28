/* unit_0889A3D8: 0x0889A3D8-0x0889A554 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern s32 func_088B0E2C(char *, void *);
extern void func_0889C75C(Unk09A0B544 *);
extern u8 *func_0889C518(Unk09A0B544 *);

static inline s32 cmp6(u8 *a, u8 *b) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (b[i] < a[i]) return -1;
        if (a[i] < b[i]) return 1;
    }
    return 0;
}

static inline Unk09A0B544_57C *find(Unk09A0B544 *s, u8 *id) {
    s32 i;
    for (i = 0; i < s->unkEE3; i++) {
        if (cmp6(s->unk57C[i].unk0, id) == 0) {
            return &s->unk57C[i];
        }
    }
    return 0;
}

void func_0889A3D8(Unk088B7078_4 arg0) {
    Unk09A0B544 *s;
    Unk09A0B544_57C *e;

    s = (Unk09A0B544 *)arg0.unk8;
    s->unk12C0 &= ~0x20;
    s->unk1AF4 = (*(s8 *)&arg0.unkC == 0);
    s->unk1AF8 = *(u16 *)&arg0.unk10;
    if (s->unk1AF4) {
        memset(s->unk57C, 0, 0x320);
        func_088B0E2C((char *)&s->unkEE3, s->unk57C);
        func_0889C75C((Unk09A0B544 *)s);
        e = find(s, func_0889C518((Unk09A0B544 *)s));
        if (e != 0) {
            memcpy(e->unk8.unk18, s->unk20.unk18, 0xA4);
        }
        s->unk12D4 = 1;
    } else if (s->unk1AF8 == 0x8003) {
        s->unk1AFC = 1;
    }
}
