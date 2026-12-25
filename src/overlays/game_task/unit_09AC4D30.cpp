/* unit_09AC4D30: 0x09AC4D30-0x09AC5130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC4D30_game_task.
 */
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_draw.h"
#pragma optimize_for_size off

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
    virtual void vfunc_6C(s16);
    virtual s32 vfunc_70(s16);
} Obj;

#include "unk_records.h"

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A62C58 *D_08A62C58;
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_08860A78(Unk08A62C58 *, char *);
extern void func_08860EC0(Unk08A62C58 *, char *);
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, s8);

/* func_09AC4D30_game_task (game_task.ovl, ULES01213)
 *
 * Draws the parts of object o one by one, with a per-part GE state chosen
 * from a sorted part list of its kind table row (names are hypotheses).
 */
void func_09AC4D30_game_task(char *o) {
    s32 *p;
    s8 *list;
    s8 c;
    s32 i;

    func_08860A78(D_08A62C58, o);
    func_08860EC0(D_08A62C58, o);
    func_0884CDE4(D_089CBFFC, o + 0x10);
    func_088641C0((UnkObj_A_80 *)(o + 0x80));
    list = (s8 *)&D_09BB89B0_game_task[*(u8 *)(o + 0x1E8)].unk56;
    c = *list;
    for (i = 0; i < *(u16 *)(*(char **)(o + 0x50) + 0x1C); i++) {
        if (*(s8 *)(o + i + 0x2FF) == 0) {
            continue;
        }
        if (c != -1) {
            do {
                if (c >= i) {
                    break;
                }
                c = *++list;
            } while (c != -1);
        }
        if (c == i || *(u8 *)(o + 0x230) != 0xFF) {
            *D_089CC000 = 0x21000001;
            p = D_089CC000;
            D_089CC000 = p + 1;
            p[1] = 0xDF000032;
            D_089CC000++;
            if (*(u8 *)(o + 0x1E8) == 0x35 || *(u8 *)(o + 0x1E8) == 0x59) {
                *D_089CC000 = 0xDBFF0A07;
                D_089CC000++;
            } else {
                *D_089CC000 = 0xDBFF0006;
                D_089CC000++;
            }
            *D_089CC000 = 0x5D000000 | *(u8 *)(o + 0x230);
            D_089CC000++;
            c = *++list;
        } else if (*(u8 *)(o + 0x1E8) == 0x3B) {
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
        if ((u8)((Obj *)o)->vfunc_70((s16)i)) {
            ((Obj *)o)->vfunc_6C((s16)i);
            func_0886477C((UnkObj_A_50 *)(o + 0x50), (UnkObj_A_80 *)(o + 0x80), (UnkObj_A_70 *)(o + 0x70), i);
            *D_089CC000 = 0x4A000000;
            p = D_089CC000;
            D_089CC000 = p + 1;
            p[1] = 0x4B000000;
            p = D_089CC000;
            D_089CC000 = p + 1;
            p[1] = 0xE0FFFFFF;
            D_089CC000++;
        }
    }
    *D_089CC000 = 0x5D0000FF;
    D_089CC000++;
    if (*(u8 *)(o + 0x230) == 0xFF) {
        *D_089CC000 = 0x21000000;
        D_089CC000++;
    }
    *D_089CC000 = 0xDBFFC007;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}
}
