/* unit_09D22E78: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22E78_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Sub {
    char pad[0x34];
    s32 diff;
} Sub;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 id; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    char pad414[0x4B9 - 0x414];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x523 - 0x4BA];
    u8 b523; /* 0x523 */
    char pad524[0x5D0 - 0x524];
    Vec target; /* 0x5D0 */
    char pad5E0[0x76A - 0x5E0];
    u16 goal; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_09AD9A10(Obj *o, s32 arg1, u8 flags);
extern void func_09D211F8_em54(Obj *p, s32 a1, s32 a2);
extern void func_09D2E2E0_em54(Obj *p, s32 a1);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D22E78_em54(Obj *p, s32 kind) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x15, 0, 0);
        break;
    case 1:
        switch (kind) {
        case 1:
            p->angle += 0x5B;
            break;
        case 2:
            p->angle += 0xE3;
            break;
        case 3:
            p->angle -= 0x5B;
            break;
        case 4:
            p->angle -= 0xE3;
            break;
        }
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->state++;
            func_09AC5228(p, 0x18, 0, 0);
        } else {
            if (p->id == 0x3FD) {
                if (func_08864348((char *)p + 0x80, 0, 12.0f) != 0) {
                    func_09D2E2E0_em54(p, 8);
                }
            }
            if (!is_set(p, 0)) {
                if (p->id == 0x3FD) {
                    func_09AC5228(p, 0x16, 0, 0);
                } else if (p->id == 0x3FE) {
                    func_09AC5228(p, 0x17, 0, 0);
                }
            }
        }
        break;
    case 2:
        if (!is_set(p, 1)) {
            p->state++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
