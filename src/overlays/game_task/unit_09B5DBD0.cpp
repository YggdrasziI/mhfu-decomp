/* unit_09B5DBD0: 0x09B5DBD0-0x09B5DC98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5DBD0_game_task.
 */

/* func_09B5DBD0_game_task (game_task.ovl, ULES01213)
 *
 * Three-step state machine on the byte at +0x1D5 (meaning is a hypothesis):
 * step 0 advances and calls func_09AC5228_game_task, step 1 waits for bit 0
 * of +0xBC to clear then advances and calls virtual slot 0x88, step 2 calls
 * slot 0x88 while +0x6DB is set. VObj is a placeholder class; field names
 * are their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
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
    char pad004[0xBC - 0x4];
    u16 h0BC; /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
    u8 b1D5; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x4B6 - 0x281];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
extern void func_09AC5228_game_task(VObj *p, s32 idx, s32 a2, s32 a3);
}

extern "C" void func_09B5DBD0_game_task(VObj *p, int arg1) {
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->b280 = 0;
        p->b4B6 = 2;
        func_09AC5228_game_task(p, 0x49, 0, 0);
        break;
    case 1:
        p->b4B6 = 2;
        if ((s32)((p->h0BC & 1) != 0) != 0) {
            break;
        }
        p->b1D5++;
        p->b4B6 = 0;
        p->v88(0, 9, 4);
        break;
    case 2:
        if (p->b6DB != 0) {
            p->v88(0, 9, 4);
        }
        break;
    }
}
