/* unit_09D1D230: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D230_em21.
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

void func_09D27418_em21(Obj *obj);
void func_09D276B0_em21(Obj *obj);
void func_09D27738_em21(Obj *obj);
void func_09D27930_em21(Obj *obj);
void func_09D27A28_em21(Obj *obj);
void func_09D27C30_em21(Obj *obj);
void func_09D27CD0_em21(Obj *obj);
void func_09D27D38_em21(Obj *obj);

void func_09D1D230_em21(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b298) {
    case 0:
        func_09D27418_em21(obj);
        break;
    case 1:
        func_09D276B0_em21(obj);
        break;
    case 2:
        func_09D27738_em21(obj);
        break;
    case 3:
        func_09D27930_em21(obj);
        break;
    case 4:
        func_09D27A28_em21(obj);
        break;
    case 5:
        func_09D27C30_em21(obj);
        break;
    case 6:
        func_09D27CD0_em21(obj);
        break;
    case 7:
        func_09D27D38_em21(obj);
        break;
    }
}
