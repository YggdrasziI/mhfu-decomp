/* unit_09A91F28: 0x09A91F28-0x09A92128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91F28_game_task.
 */
#include "unk_pad.h"
#include "unk_camera.h"

/* unit_09A91F28: overlay game_task.ovl (ULES01213) */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
} Obj;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C58 *D_08A62C58;

extern s32 func_08814114(Unk089CBBE4 *arg0, u8 *arg1, char *arg2);
extern void func_08860B24(Unk08A62C58 *, char *);
extern void func_08860EC0(Unk08A62C58 *, char *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, s8);

void func_09A91F28_game_task(char *o) {
    s32 *p;

    func_08860B24(D_08A62C58, o);
    func_08860EC0(D_08A62C58, o);
    func_08814114(D_089CBBE4, (u8 *)(o + 0x230), o);
    if (*(u8 *)(o + 0x230) != 0xFF) {
        *D_089CC000 = 0x21000001;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDF000032;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDBFF0006;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0x5D000000 | *(u8 *)(o + 0x230);
        D_089CC000++;
    } else {
        *D_089CC000 = 0x21000000;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDBFFC007;
        D_089CC000++;
    }
    ((Obj *)o)->vfunc_4C();
    if ((s32)((*(s32 *)(o + 0x614) & 0x400) != 0) == 1) {
        ((Obj *)o)->vfunc_78();
    }
    ((Obj *)o)->vfunc_50();
    *D_089CC000 = 0x5D0000FF;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0x21000000;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0xDBFFC007;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}
}
