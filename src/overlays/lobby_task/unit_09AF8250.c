/* unit_09AF8250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8250_lobby_task.
 * Steps the counter at +0x38 modulo the limit of the parameter block.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Prm {
    char pad0[4];
    s16 limit;
} Prm;

typedef struct Obj {
    char pad0[0x34];
    Prm *prm;
    u16 h38;
} Obj;

void func_09AF8250_lobby_task(Obj *o) {
    o->h38 = (o->h38 + 1) % o->prm->limit;
}
