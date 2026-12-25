/* unit_09ABD218: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC758_game_task.
 */
#include "unk_objects.h"

/* func_09ABC758_game_task: reads a selector byte at q[0]; 0 runs the ten
 * resets 1..10 in turn, any other value runs that one reset only (switch on
 * the byte, jump table jtbl_09C0CF60_game_task, 11 words plus one zero
 * padding word, owned by this function). Returns q + 1. VObj is a
 * placeholder class (virtual calls at vtable offsets 0x94, 0x9C, 0xA4, 0xCC,
 * 0xD4). Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct VObj {
    virtual void vfunc_08(u8);
    virtual void vfunc_0C(u8);
    virtual void vfunc_10(u8);
    virtual void vfunc_14(u8);
    virtual void vfunc_18(u8);
    virtual void vfunc_1C(u8);
    virtual void vfunc_20(u8);
    virtual void vfunc_24(u8);
    virtual void vfunc_28(u8);
    virtual void vfunc_2C(u8);
    virtual void vfunc_30(u8);
    virtual void vfunc_34(u8);
    virtual void vfunc_38(u8);
    virtual void vfunc_3C(u8);
    virtual void vfunc_40(u8);
    virtual void vfunc_44(u8);
    virtual void vfunc_48(u8);
    virtual void vfunc_4C(u8);
    virtual void vfunc_50(u8);
    virtual void vfunc_54(u8);
    virtual void vfunc_58(u8);
    virtual void vfunc_5C(u8);
    virtual void vfunc_60(u8);
    virtual void vfunc_64(u8);
    virtual void vfunc_68(u8);
    virtual void vfunc_6C(u8);
    virtual void vfunc_70(u8);
    virtual void vfunc_74(u8);
    virtual void vfunc_78(u8);
    virtual void vfunc_7C(u8);
    virtual void vfunc_80(u8);
    virtual void vfunc_84(u8);
    virtual void vfunc_88(u8);
    virtual void vfunc_8C(u8);
    virtual void vfunc_90(u8);
    virtual void vfunc_94(u8);
    virtual void vfunc_98(u8);
    virtual void vfunc_9C(u8);
    virtual void vfunc_A0(u8);
    virtual void vfunc_A4(u8);
    virtual void vfunc_A8(u8);
    virtual void vfunc_AC(u8);
    virtual void vfunc_B0(u8);
    virtual void vfunc_B4(u8);
    virtual void vfunc_B8(u8);
    virtual void vfunc_BC(u8);
    virtual void vfunc_C0(u8);
    virtual void vfunc_C4(u8);
    virtual void vfunc_C8(u8);
    virtual void vfunc_CC(u8);
    virtual void vfunc_D0(u8);
    virtual void vfunc_D4(u8);
};
extern "C" u8 *func_09ABD218_game_task(Unk09AC46B0 *p, u8 *q) {
    u8 k;
    u8 v;
    s32 i;
    s32 n;

    k = q[0];
    v = q[1];
    if (k == 0) {
        k = 1;
        n = 10;
    } else {
        n = 1;
    }
    i = 0;
    if (n > 0) do {
        switch (k) {
        case 1:
            *(u8 *)((char *)p + 0x4B6) = v;
            break;
        case 2:
            *(u8 *)((char *)p + 0x52B) = v;
            break;
        case 3:
            *(s8 *)((char *)p + 0x4B4) = (s8)v;
            break;
        case 4:
            *(u8 *)((char *)p + 0x52E) = v;
            break;
        case 5:
            ((VObj *)(char *)p)->vfunc_94(v);
            break;
        case 6:
            ((VObj *)(char *)p)->vfunc_9C(v);
            break;
        case 7:
            ((VObj *)(char *)p)->vfunc_A4(v);
            break;
        case 8:
            ((VObj *)(char *)p)->vfunc_CC(v);
            break;
        case 9:
            ((VObj *)(char *)p)->vfunc_D4(v);
            break;
        }
        i++;
        k++;
    } while (i < n);
    return q + 2;
}
