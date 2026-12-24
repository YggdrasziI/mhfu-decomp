/* unit_0889AFAC: 0x0889AFAC-0x0889B160 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_net.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct { F3 p0; F2 p1; } C3_2;

extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088B0EFC(void *);
extern void func_0883D184(char *, void *, s32);
extern void func_0889CC34(Unk09A0B544 *, void *);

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

void func_0889AFAC(char *arg0) {
    C3_2 cp1C;
    u8 key[8];
    Unk09A0B544 *s;

    cp1C.p0 = ((C3_2 *)arg0)->p0;
    cp1C.p1 = ((C3_2 *)arg0)->p1;
    s = *(Unk09A0B544 **)&cp1C.p0.c;
    func_088B0EFC(key);
    if (find(s, key) != 0) {
        func_0883D184((char *)D_089CBBEC, &find(s, key)->unk8.unk0[0], 3);
    }
    func_0889CC34((Unk09A0B544 *)s, key);
}
