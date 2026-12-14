/* unit_09D1D1D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D1D0_em17.
 * Same code as func_09AE63E8_game_task (src/overlays/game_task/unit_09AE63E8.c) with other symbols.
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

void func_09D26EA8_em17(Obj *obj);
void func_09D27120_em17(Obj *obj);
void func_09D27278_em17(Obj *obj);
void func_09D273E0_em17(Obj *obj);
void func_09D27588_em17(Obj *obj);
void func_09D27740_em17(Obj *obj);
void func_09D277E8_em17(Obj *obj);
void func_09D27880_em17(Obj *obj);

void func_09D1D1D0_em17(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b298) {
    case 0:
        func_09D26EA8_em17(obj);
        break;
    case 1:
        func_09D27120_em17(obj);
        break;
    case 2:
        func_09D27278_em17(obj);
        break;
    case 3:
        func_09D273E0_em17(obj);
        break;
    case 4:
        func_09D27588_em17(obj);
        break;
    case 5:
        func_09D27740_em17(obj);
        break;
    case 6:
        func_09D277E8_em17(obj);
        break;
    case 7:
        func_09D27880_em17(obj);
        break;
    }
}
