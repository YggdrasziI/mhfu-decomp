/* unit_09D204A0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D204A0_em58.
 */
/* func_09D204A0_em58: module em58 (ULES01213)
 * Dispatches on the byte at 0x298 through jump table jtbl_09D2AE78_em58
 * (8 words).
 */
typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x298];
    u8 b298;                /* 0x298 */
} Obj;

void func_09D1BA70_em58(Obj *obj);
void func_09D1BFE8_em58(Obj *obj);
void func_09D1CED0_em58(Obj *obj);
void func_09D1E678_em58(Obj *obj);
void func_09D1F098_em58(Obj *obj);
void func_09D1F520_em58(Obj *obj);
void func_09D1FDB8_em58(Obj *obj);

void func_09D204A0_em58(Obj *obj) {
    switch (obj->b298) {
    case 0:
        func_09D1BA70_em58(obj);
        break;
    case 1:
        func_09D1BFE8_em58(obj);
        break;
    case 2:
        func_09D1CED0_em58(obj);
        break;
    case 3:
        func_09D1E678_em58(obj);
        break;
    case 4:
        func_09D1F098_em58(obj);
        break;
    case 5:
        func_09D1F520_em58(obj);
        break;
    case 6:
        func_09D1FDB8_em58(obj);
        break;
    case 7:
        func_09D1FDB8_em58(obj);
        break;
    }
}
