/* unit_09B81E20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81E20_game_task.
 */
typedef unsigned char u8;

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    char pad4[9];
    u8 kind;        /* 0x0D */
};

extern "C" {

extern void func_09B81258_game_task(Obj *);

void func_09B81E20_game_task(Obj *o) {
    if (o->kind == 0x13 || o->kind == 0x24) {
        o->v24();
    } else {
        if (o->kind == 1 || o->kind == 4 || o->kind == 0x12 || o->kind == 0x18 || o->kind == 0x2A || o->kind == 0x2D) {
            func_09B81258_game_task(o);
        }
        o->v28();
    }
}

}
