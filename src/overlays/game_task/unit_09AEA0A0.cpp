/* unit_09AEA0A0: 0x09AEA0A0-0x09AEA180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA0A0_game_task.
 */

typedef int s32;
typedef unsigned char u8;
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
    virtual void v_32(s32, s32, s32);
    char pad_004[0xBC - 0x4];
    u16 flags_BC;                   /* 0x0BC */
    char pad_0BE[0x1D5 - 0xBE];
    u8 state_1D5;                   /* 0x1D5 */
    char pad_1D6[0x280 - 0x1D6];
    u8 b_280;                       /* 0x280 */
    char pad_281[0x4B6 - 0x281];
    u8 b_4B6;                       /* 0x4B6 */
    char pad_4B7[0x6DB - 0x4B7];
    u8 b_6DB;                       /* 0x6DB */
};

extern "C" {

extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC73B0_game_task(Obj *, s32);

void func_09AEA0A0_game_task(Obj *p) {
    switch (p->state_1D5) {
    case 0:
        p->state_1D5++;
        p->b_280 = 0;
        func_09AC5228_game_task(p, 0x7C, 0, 0);
        func_09AC73B0_game_task(p, 0);
        p->b_4B6 = 2;
        break;
    case 1:
        p->b_4B6 = 2;
        if (((p->flags_BC & 1) != 0) == 0) {
            p->state_1D5++;
            p->b_4B6 = 0;
            p->v_32(0, 7, 4);
        }
        break;
    case 2:
        if (p->b_6DB != 0) {
            p->v_32(0, 7, 4);
        }
        break;
    }
}

}
