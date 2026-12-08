/* unit_09AE93A8: 0x09AE93A8-0x09AE93E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE93A8_game_task.
 */

/* func_09AE93A8_game_task (game_task.ovl, ULES01213)
 *
 * Reset step (meaning is a hypothesis): sets the float at +0x4B0 to 1.0,
 * clears the byte at +0x280 and bit 1 of the word at +0x410, sets the byte
 * at +0x4B5 to 1, then tail-calls virtual slot 0x88 with (0, 1, 0). VObj is
 * a placeholder class; field names are their offsets. Needs
 * `#pragma exceptions off` for the tail call.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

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
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    u32 w410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    float f4B0; /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 b4B5; /* 0x4B5 */
};

extern "C" void func_09AE93A8_game_task(VObj *p) {
    p->f4B0 = 1.0f;
    p->b280 = 0;
    p->w410 &= ~2;
    p->b4B5 = 1;
    p->v88(0, 1, 0);
}
