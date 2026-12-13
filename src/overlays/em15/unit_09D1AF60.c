/* unit_09D1AF60: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AF60_em15, and its jump table
 * jtbl_09D319F0_em15 (8 words).
 */
typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x298];
    u8 b298;                /* 0x298 */
    u8 b299;                /* 0x299 */
    char pad29A[0x460 - 0x29A];
    u8 b460;                /* 0x460 */
    u8 b461;                /* 0x461 */
} Obj;

void func_09D26FD8_em15(Obj *obj);
void func_09D271F0_em15(Obj *obj);
void func_09D27290_em15(Obj *obj);
void func_09D274F8_em15(Obj *obj);
void func_09D27650_em15(Obj *obj);
void func_09D277B8_em15(Obj *obj);
void func_09D27840_em15(Obj *obj);
void func_09D278D8_em15(Obj *obj);

void func_09D1AF60_em15(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b298) {
    case 0:
        func_09D26FD8_em15(obj);
        break;
    case 1:
        func_09D271F0_em15(obj);
        break;
    case 2:
        func_09D27290_em15(obj);
        break;
    case 3:
        func_09D274F8_em15(obj);
        break;
    case 4:
        func_09D27650_em15(obj);
        break;
    case 5:
        func_09D277B8_em15(obj);
        break;
    case 6:
        func_09D27840_em15(obj);
        break;
    case 7:
        func_09D278D8_em15(obj);
        break;
    }
}
