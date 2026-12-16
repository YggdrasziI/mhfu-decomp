/* unit_09D1E4A8: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4A8_em55.
 */
/* func_09D1E4A8_em55: module em55 (ULES01213)
 * Dispatches on the byte at 0x298 through jump table jtbl_09D2C188_em55
 * (8 words).
 */
typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x298];
    u8 b298;                /* 0x298 */
} Obj;

void func_09D1B698_em55(Obj *obj);
void func_09D1BE10_em55(Obj *obj);
void func_09D1BEC8_em55(Obj *obj);
void func_09D1CB48_em55(Obj *obj);
void func_09D1D198_em55(Obj *obj);
void func_09D1D5B0_em55(Obj *obj);
void func_09D1DCF0_em55(Obj *obj);

void func_09D1E4A8_em55(Obj *obj) {
    switch (obj->b298) {
    case 0:
        func_09D1B698_em55(obj);
        break;
    case 1:
        func_09D1BE10_em55(obj);
        break;
    case 2:
        func_09D1BEC8_em55(obj);
        break;
    case 3:
        func_09D1CB48_em55(obj);
        break;
    case 4:
        func_09D1D198_em55(obj);
        break;
    case 5:
        func_09D1D5B0_em55(obj);
        break;
    case 6:
        func_09D1DCF0_em55(obj);
        break;
    case 7:
        func_09D1DCF0_em55(obj);
        break;
    }
}
