/* unit_09A74DE8: 0x09A74DE8-0x09A74F30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74DE8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} V4;

struct Task {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();

    char pad4[0x1FC];
    V4 pos;      /* 0x200 */
    V4 old_pos;  /* 0x210 */
    char pad220[0x15CF - 0x220];
    u8 b15CF;
};

extern "C" {
void func_09A85EB0_game_task(Task *);
void func_09A84238_game_task(Task *);
void func_09A84588_game_task(Task *);
void func_09A6E878_game_task(Task *);
void func_09A86300_game_task(Task *);
void func_09A867F8_game_task(Task *);
void func_09A85BD8_game_task(Task *);
void func_09A85C98_game_task(Task *);
void func_09A74F30_game_task(Task *);
signed char func_09A85910_game_task(Task *);
void func_09A828F0_game_task(Task *);
void func_09A86228_game_task(Task *);
void func_09A829E0_game_task(Task *);
void func_09A75A80_game_task(Task *);
void func_09A77AD0_game_task(Task *);
void func_08865E94(Task *);
void func_08865648(Task *);
void func_09A85718_game_task(Task *);
void func_09A857D0_game_task(Task *);
void func_08865BD0(Task *);
void func_09A86FC0_game_task(Task *);
void func_09A85848_game_task(Task *);
void func_09A86090_game_task(Task *);
void func_09A87068_game_task(Task *);
void func_09A87118_game_task(Task *);
void func_09A871E8_game_task(Task *);

void func_09A74DE8_game_task(Task *t) {
    if (t->b15CF != 0) {
        return;
    }
    t->old_pos = t->pos;
    func_09A85EB0_game_task(t);
    func_09A84238_game_task(t);
    func_09A84588_game_task(t);
    func_09A6E878_game_task(t);
    func_09A86300_game_task(t);
    func_09A867F8_game_task(t);
    func_09A85BD8_game_task(t);
    func_09A85C98_game_task(t);
    func_09A74F30_game_task(t);
    t->v_21();
    t->v_22();
    t->v_23();
    func_09A85910_game_task(t);
    func_09A828F0_game_task(t);
    func_09A86228_game_task(t);
    func_09A829E0_game_task(t);
    func_09A75A80_game_task(t);
    func_09A77AD0_game_task(t);
    func_08865E94(t);
    func_08865648(t);
    func_09A85718_game_task(t);
    func_09A857D0_game_task(t);
    func_08865BD0(t);
    func_09A86FC0_game_task(t);
    func_09A85848_game_task(t);
    func_09A86090_game_task(t);
    func_09A87068_game_task(t);
    func_09A87118_game_task(t);
    func_09A871E8_game_task(t);
}
}
