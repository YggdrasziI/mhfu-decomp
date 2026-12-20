/* unit_09D28A38: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28A38_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    s8 b3E;
    u8 b3F;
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
    s32 timer414; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 speed; /* 0x4B0 */
    char pad4B4[0x4B9 - 0x4B4];
    u8 b4B9; /* 0x4B9 */
} Obj;

extern s32 func_08864348(f32, char *, s32);
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AD9A10(Obj *o, s32 arg1, u8 flags);
extern void func_09D26158_em75(Obj *p, s16 a1, s32 a2);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D28A38_em75(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x1F, 0, 0);
        /* fall through */
    case 1:
        if (!is_set(p, 0)) {
            p->state++;
            p->speed = 0.7f;
            func_09AC5228(p, 0x11, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(40.0f, (char *)p->ent, 0)) {
            p->state++;
        }
        break;
    case 3:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->state++;
            p->speed = 1.0f;
            func_09AC5228(p, 0x20, 0, 0);
        }
        break;
    case 4:
        if (!is_set(p, 0)) {
            p->state++;
            func_09AC5228(p, 1, 0, 0);
            p->timer414 = 10;
        }
        break;
    case 5:
        if (p->ent[0].b3E == 0) {
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
