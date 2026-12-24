/* unit_0889C2F0: 0x0889C2F0-0x0889C48C (ULES01213) */
#include "unk_net.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    float x, y;
} Vec2;

typedef struct {
    Vec3 a;
    Vec2 b;
} Msg;

extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088B0D2C(void *);
extern void func_0883D184(char *, char *, s32);
extern void memcpy(void *, void *, s32);

void func_0889C2F0(Msg *arg0) {
    Msg m;
    Unk09A0B544 *base;
    u8 buf[0xAC];
    s32 i;
    s32 j;
    s32 r;
    u8 old;
    u8 c;
    u8 e;

    m.a = arg0->a;
    m.b = arg0->b;
    base = *(Unk09A0B544 **) &m.a.z;
    func_088B0D2C(buf);
    for (i = 0; i < base->unkEE3; i++) {
        for (j = 0; j < 6; j++) {
            c = buf[j];
            e = base->unk57C[i].unk0[j];
            if (e < c) {
                r = -1;
                goto done;
            }
            if (c < e) {
                r = 1;
                goto done;
            }
        }
        r = 0;
    done:
        if (r == 0) {
            old = base->unk57C[i].unk8.unkB7;
            if (old != buf[0xA7]) {
                if (buf[0xA7] == 5) {
                    func_0883D184((char *)D_089CBBEC, base->unk57C[(u8) i].unk8.unk0, 1);
                }
                if (old == 5) {
                    func_0883D184((char *)D_089CBBEC, base->unk57C[(u8) i].unk8.unk0, 2);
                }
            }
            memcpy(base->unk57C[i].unk8.unk18, buf + 8, 0xA4);
            return;
        }
    }
}
