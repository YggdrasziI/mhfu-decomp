/* unit_09D27BF8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27BF8_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B9 - 0x418];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);

extern void func_09D26158_em75(Obj *p, s16 a1, s32 a2);
extern void func_09D26230_em75(Obj *p, u8 a1);

void func_09D27BF8_em75(Obj *p, s32 a1) {
    switch (p->state) {
    case 0:
        p->state++;
        if (a1 == 0) {
            p->b280 = 0;
        } else {
            p->b280 = 4;
        }
        p->flags410 &= ~2;
        func_09AC5228(p, 0x3E, 0, 0);
        break;
    case 1:
        if ((s32)((p->ent[0].flags & 1) != 0) == 0) {
            if ((p->kind == 0x4B || p->kind == 0x51) && p->b4B9 == 0) {
                p->state++;
                func_09AC5228(p, 0x20, 0, 0);
            } else if (a1 == 0) {
                func_09D26158_em75(p, 0, 0);
            } else {
                func_09D26230_em75(p, 2);
            }
        }
        break;
    case 2:
        if ((s32)((p->ent[0].flags & 1) != 0) == 0) {
            if (a1 == 0) {
                func_09D26158_em75(p, 0, 0);
            } else {
                func_09D26230_em75(p, 2);
            }
        }
        break;
    }
}
