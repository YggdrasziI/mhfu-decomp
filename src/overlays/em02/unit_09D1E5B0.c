/* unit_09D1E5B0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E5B0_em02, and its jump table
 * jtbl_09D30698_em02 (8 words).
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

void func_09D244D0_em02(Obj *obj);
void func_09D24578_em02(Obj *obj);
void func_09D245E0_em02(Obj *obj);
void func_09D24738_em02(Obj *obj);
void func_09D24930_em02(Obj *obj);
void func_09D249F8_em02(Obj *obj);
void func_09D26180_em02(Obj *obj);

void func_09D1E5B0_em02(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b298) {
    case 0:
        func_09D244D0_em02(obj);
        break;
    case 1:
        func_09D24578_em02(obj);
        break;
    case 2:
        func_09D245E0_em02(obj);
        break;
    case 3:
        func_09D24738_em02(obj);
        break;
    case 4:
        func_09D24930_em02(obj);
        break;
    case 5:
        func_09D249F8_em02(obj);
        break;
    case 6:
        func_09D26180_em02(obj);
        break;
    case 7:
        func_09D26180_em02(obj);
        break;
    }
}
