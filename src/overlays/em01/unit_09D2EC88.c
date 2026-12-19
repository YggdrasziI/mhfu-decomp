/* unit_09D2EC88: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2EC88_em01.
 * Owns the jump table jtbl_09D45070_em01 (18 words).
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Sub {
    char pad00[0x64];
    u8 b64;  /* 0x64 */
    u8 b65;  /* 0x65 */
    u8 b66;  /* 0x66 */
    u8 b67;  /* 0x67 */
    s16 h68; /* 0x68 */
} Sub;

typedef struct Obj {
    char pad000[0x790];
    Sub sub; /* 0x790 */
} Obj;

extern void func_08865E40(Obj *);

void func_09D2EC88_em01(Obj *o, u8 a1) {
    Sub *s = &o->sub;

    s->b64 = 0;
    s->b65 = 0;
    s->b66 = 0;
    s->b67 = a1;
    switch (s->b67) {
    case 2:
    case 15:
        s->b65 = 1;
        s->h68 = 0x26;
        break;
    case 3:
        s->b65 = 1;
        s->h68 = 0x1E;
        break;
    case 5:
        s->b65 = 1;
        s->b66 = 1;
        s->h68 = 0x3C;
        break;
    case 8:
    case 14:
        s->b65 = 1;
        s->b66 = 1;
        s->h68 = 0x4C;
        break;
    case 9:
        s->b65 = 1;
        s->b66 = 1;
        s->h68 = 0;
        break;
    case 10:
        s->b65 = 1;
        s->b66 = 1;
        s->h68 = 0x5C;
        break;
    case 11:
        s->b65 = 1;
        s->h68 = 0;
        break;
    case 12:
        s->b65 = 1;
        s->h68 = 0x2C;
        break;
    case 13:
        s->b65 = 1;
        s->h68 = 0;
        break;
    case 16:
        s->b65 = 1;
        s->h68 = 0x40;
        break;
    case 17:
        s->b65 = 1;
        s->h68 = 0x2C;
        break;
    }
    func_08865E40(o);
}
