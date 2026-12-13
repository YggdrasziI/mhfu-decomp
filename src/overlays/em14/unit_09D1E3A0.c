/* unit_09D1E3A0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3A0_em14, and its jump table
 * jtbl_09D305F0_em14 (8 words).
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

void func_09D26388_em14(Obj *obj);
void func_09D265F0_em14(Obj *obj);
void func_09D266D8_em14(Obj *obj);
void func_09D26860_em14(Obj *obj);
void func_09D269C8_em14(Obj *obj);
void func_09D26B70_em14(Obj *obj);
void func_09D26C00_em14(Obj *obj);
void func_09D26C68_em14(Obj *obj);

void func_09D1E3A0_em14(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b298) {
    case 0:
        func_09D26388_em14(obj);
        break;
    case 1:
        func_09D265F0_em14(obj);
        break;
    case 2:
        func_09D266D8_em14(obj);
        break;
    case 3:
        func_09D26860_em14(obj);
        break;
    case 4:
        func_09D269C8_em14(obj);
        break;
    case 5:
        func_09D26B70_em14(obj);
        break;
    case 6:
        func_09D26C00_em14(obj);
        break;
    case 7:
        func_09D26C68_em14(obj);
        break;
    }
}
