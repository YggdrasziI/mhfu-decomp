/* unit_09D1ADE8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ADE8_em33.
 * Same code as func_09AFF5A8_game_task (src/overlays/game_task/unit_09AFF5A8.c) with other symbols and its own case layout (from the jump table).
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

void func_09D1A720_em33(Obj *obj);
void func_09D1A728_em33(Obj *obj);
void func_09D1A790_em33(Obj *obj);
void func_09D1A800_em33(Obj *obj);
void func_09D1A870_em33(Obj *obj);
void func_09D1A8E0_em33(Obj *obj);
void func_09D1A950_em33(Obj *obj);
void func_09D1A9C0_em33(Obj *obj);
void func_09D1AA88_em33(Obj *obj);
void func_09D1ABA8_em33(Obj *obj);
void func_09D1AC30_em33(Obj *obj);
void func_09D1ACA8_em33(Obj *obj);
void func_09D1AD18_em33(Obj *obj);

void func_09D1ADE8_em33(Obj *obj) {
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
    switch (obj->b299) {
    case 0:
        func_09D1A720_em33(obj);
        break;
    case 1:
        func_09D1A728_em33(obj);
        break;
    case 2:
        func_09D1A790_em33(obj);
        break;
    case 3:
        func_09D1A800_em33(obj);
        break;
    case 4:
        func_09D1A870_em33(obj);
        break;
    case 5:
        func_09D1A8E0_em33(obj);
        break;
    case 6:
        func_09D1A950_em33(obj);
        break;
    case 7:
        func_09D1A9C0_em33(obj);
        break;
    case 8:
        func_09D1AA88_em33(obj);
        break;
    case 9:
        func_09D1ABA8_em33(obj);
        break;
    case 10:
        func_09D1AC30_em33(obj);
        break;
    case 11:
        func_09D1ACA8_em33(obj);
        break;
    case 12:
        func_09D1AD18_em33(obj);
        break;
    }
}
