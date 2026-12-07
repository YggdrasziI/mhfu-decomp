/* unit_09AC89F0: 0x09AC89F0-0x09AC8A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC89F0_game_task.
 */

typedef int s32;
typedef unsigned char u8;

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
    virtual void v_32(s32, s32, s32);
};

extern "C" {

extern void func_09AB9070_game_task(Obj *, char *);
extern void func_09AD10A0_game_task(Obj *, char *);

void func_09AC89F0_game_task(Obj *o, s32 a, s32 b, s32 c) {
    if (*((u8 *) o + 0x6DB)) {
        func_09AB9070_game_task(o, (char *) o + 0x5D0);
    } else {
        func_09AD10A0_game_task(o, (char *) o + 0x5D0);
    }
    o->v_32(a, b, c);
}

}
