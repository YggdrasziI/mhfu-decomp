/* unit_09AEB3F8: 0x09AEB3F8-0x09AEB520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB3F8_game_task.
 */

/* func_09AEB3F8_game_task (game_task.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): advances the byte state at +0x1D5
 * and calls virtual slot 0x88. VObj is a placeholder class; field names
 * are their offsets.
 */

typedef unsigned char u8;
typedef int s32;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 b1D5; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
};

extern char D_09BD5C10_game_task[];

extern "C" void func_09AD9DD0_game_task(VObj *o, char *a1);
extern "C" s32 func_09AD9DE0_game_task(VObj *o, char *a1);
extern "C" void func_09AF18D8_game_task(VObj *o, float f);

extern "C" void func_09AEB3F8_game_task(VObj *o) {
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w410 &= ~2;
        o->b280 = 4;
        func_09AD9DD0_game_task(o, D_09BD5C10_game_task);
        break;
    case 1:
        o->b1D5++;
        func_09AF18D8_game_task(o, 8.0f);
    case 2:
        if ((u8)func_09AD9DE0_game_task(o, D_09BD5C10_game_task) == 1) {
            o->b1D5++;
            o->w414 = 300;
            o->v88(2, 10, 1);
        }
        break;
    case 3:
        if (--o->w414 <= 0) {
            o->w414 = 300;
            if (o->b6DB) {
                o->v88(2, 10, 1);
            }
        }
        break;
    }
}
