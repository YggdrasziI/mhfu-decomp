/* unit_09D26BB8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26BB8_em17.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Obj {
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7C();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char c080[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 b1D5; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    s32 w200; /* 0x200 */
    f32 f204; /* 0x204 */
    s32 w208; /* 0x208 */
    char pad20C[0x248 - 0x20C];
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    u32 w410; /* 0x410 */
    char pad414[0x4AE - 0x414];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B6 - 0x4B0];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x4C0 - 0x4B7];
    u8 b4C0; /* 0x4C0 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1E2D0_em17(UnkObj_A *, s32);
extern u8 func_09D1E610_em17(UnkObj_A *);
extern void func_09D1E7B8_em17(UnkObj_A *);

void func_09D26BB8_em17(Obj *p) {
    char *q = (char *)p + 0x790;
    s32 ok = 0;
    s32 idx;
    u16 k;

    p->b4C0 = 2;
    p->b4B6 = 2;
    idx = D_089CC438->unk6AF10;
    k = D_09CE4808[idx];
    k = (k != 0xFFFF) ? k : idx;
    switch (k) {
    case 9:
        if (p->h4AE != 1) {
            p->w200 = 0x467936CD;
            *(s32 *)&p->f204 = 0x447C8000;
            p->w208 = 0x45E1CE66;
            p->w1F4 = 0xDA3D;
        } else {
            p->w200 = 0x463AB39A;
            *(s32 *)&p->f204 = 0x447C8000;
            p->w208 = 0x4678CF33;
            p->w1F4 = 0x8A76;
        }
        p->v_88(0, 1, 0);
        break;
    case 0x16:
        switch (p->b1D5) {
        case 0:
            p->b1D5 += 1;
            p->b280 = 0;
            p->w410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
            func_09D1E2D0_em17((UnkObj_A *)p, 3);
            q[0x18] = 0;
            p->f248 = 20.0f;
            break;
        case 1:
            if (func_08864408(p->c080, 0, 90.0f)) {
                p->b280 = 2;
                ok = func_09D1E610_em17((UnkObj_A *)p);
            }
            if (ok != 0 && p->f204 <= p->f2CC) {
                func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
                p->b1D5 += 1;
                p->b280 = 0;
                p->f204 = p->f2CC;
                func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
            }
            break;
        case 2:
            if ((s32)((p->hBC & 1) != 0) == 0) {
                *(s16 *)(q + 6) = 0x96;
                p->b1D5 += 1;
                p->b4C0 = 0;
                func_09D1E7B8_em17((UnkObj_A *)p);
            }
            break;
        }
        if (p->f204 < p->f2CC) {
            p->f204 = p->f2CC;
        }
        break;
    default:
        p->v_88(2, 1, 0);
        break;
    }
}

}
