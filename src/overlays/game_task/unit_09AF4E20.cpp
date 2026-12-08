/* unit_09AF4E20: 0x09AF4E20-0x09AF4F48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4E20_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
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
    virtual void v_24();
    virtual void v_25();
    virtual void v_26();
    virtual void v_27();
    virtual void v_28();
    virtual void v_29();
    virtual void v_30();
    virtual void v_31();
    virtual void v_32(s32 a1, s32 a2, s32 a3);
};

extern "C" {

extern char *D_08A62C7C;
extern char *D_09C121B0_game_task;

extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(float, char *, s32);
extern void func_09AB3460_game_task(char *s, char *id);
extern void func_0886C1E0(char *arg0, u16 arg1, s16 arg2);
extern void func_09ADA340_game_task(Obj *p);

/* func_09AF4E20_game_task (game_task.ovl, ULES01213) */
void func_09AF4E20_game_task(Obj *o) {
    char *b = (char *)o;
    char *p;
    s16 id;

    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        func_09AC5228_game_task(o, 0x11, 0, 0);
        break;
    case 1:
        if (func_08864348(144.0f, b + 0x80, 0) != 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        }
        break;
    case 2:
        *(s16 *)(b + 0x35E) = 10;
        *(s16 *)(b + 0x2BA) = 10;
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            p = b + 0x790;
            if (*(u8 *)(b + 0x7EB) == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, p + 0x20);
                *(u8 *)(p + 0x5B) = 2;
            }
            id = *(s16 *)(p + 0x56);
            if (id != -1) {
                func_0886C1E0(D_08A62C7C, id, *(s16 *)(p + 0x58));
            }
            func_09ADA340_game_task(o);
            o->v_32(0, 1, 0);
        }
        break;
    }
}

}
