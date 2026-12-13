/* unit_09D1E418: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E418_em21.
 * Same code as func_09AE93E8_game_task (src/overlays/game_task/unit_09AE93E8.cpp) with other symbols.
 */
/* func_09D1E418_em21 (game_task.ovl, ULES01213)
 *
 * Sets a few state fields, clears bit 1 of the word at +0x410, then
 * tail-calls virtual slot 0x88 with (2, 0, 0). VObj is a placeholder
 * class; field names are their offsets.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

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
    s32 w410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 b4B5; /* 0x4B5 */
};

extern "C" void func_09D1E418_em21(VObj *obj);

void func_09D1E418_em21(VObj *obj)
{
    obj->f4B0 = 1.0f;
    obj->b280 = 4;
    obj->w410 &= ~2;
    obj->b4B5 = 1;
    obj->v88(2, 0, 0);
}
