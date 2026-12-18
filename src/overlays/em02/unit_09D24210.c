/* func_09D24210_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D4 - 0xBE];
    u8 b1D4; /* 0x1D4 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230; /* 0x230 */
    char pad231[0x244 - 0x231];
    f32 f244; /* 0x244 */
    char pad248[0x254 - 0x248];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x2BA - 0x29A];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x4B0 - 0x462];
    s32 w4B0; /* 0x4B0 */
    char pad4B4[0x638 - 0x4B4];
    s32 w638; /* 0x638 */
    char pad63C[0x790 - 0x63C];
    s32 w790[20]; /* 0x790 */
} Obj;

extern char *D_08A62C7C;

void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(char *, Obj *o);
s32 func_08864348(float, char *, s32);
void func_09AC8DE0(Obj *o, s32 *q);
void func_08865E40(Obj *o);
void func_09D1F578_em02(Obj *o);
void func_09D1F7E0_em02(Obj *o);
void func_09D1F8B8_em02(Obj *o);
void func_09D1FA78_em02(Obj *o);

void func_09D24210_em02(Obj *o) {
    s32 *s;
    u8 st;

    o->h2BA = 5;
    s = o->w790;
    func_09AC92B0(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->w410 &= ~2;
        func_09AC5228(o, 0x19, 0, 0);
        if (o->f244 > -50.0f) {
            o->f244 = -50.0f;
        }
        o->f254 = -10.0f;
        s[16] = 0;
        s[18] = 0;
        break;
    case 1:
        func_09AC8DE0(o, s + 16);
        if (o->f204 <= o->f2CC) {
            o->state++;
            o->f204 = o->f2CC;
            o->b280 = 0;
            func_09AC5228(o, 0x1A, 0, 0);
            func_08865E40(o);
        }
        break;
    case 2:
        if (func_08864348(100.0f, o->sub80, 0) != 0) {
            o->state++;
            o->w4B0 = 0;
            o->timer = 0;
            o->b280 = 3;
            func_0886AB7C(D_08A62C7C, o);
            func_09D1F578_em02(o);
            o->w410 &= ~1;
        }
        break;
    case 3:
        o->w4B0 = 0;
        func_09D1F7E0_em02(o);
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->timer = 0x1C2;
        o->state++;
        break;
    case 4:
        func_09D1F7E0_em02(o);
        break;
    case 5:
        if (--o->timer <= 0) {
            o->b1D4++;
            o->w638 &= ~0x8000;
            func_09D1F8B8_em02(o);
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 150.0f));
        }
        break;
    case 0x63:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b280 = 0;
        func_09D1FA78_em02(o);
        o->b460 = o->b298;
        o->b461 = o->b299;
        break;
    }
}
