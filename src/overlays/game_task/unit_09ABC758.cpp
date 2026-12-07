/* unit_09ABC758: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC758_game_task.
 */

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
    virtual void vfunc_08(s32);
    virtual void vfunc_0C(s32);
    virtual void vfunc_10(s32);
    virtual void vfunc_14(s32);
    virtual void vfunc_18(s32);
    virtual void vfunc_1C(s32);
    virtual void vfunc_20(s32);
    virtual void vfunc_24(s32);
    virtual void vfunc_28(s32);
    virtual void vfunc_2C(s32);
    virtual void vfunc_30(s32);
    virtual void vfunc_34(s32);
    virtual void vfunc_38(s32);
    virtual void vfunc_3C(s32);
    virtual void vfunc_40(s32);
    virtual void vfunc_44(s32);
    virtual void vfunc_48(s32);
    virtual void vfunc_4C(s32);
    virtual void vfunc_50(s32);
    virtual void vfunc_54(s32);
    virtual void vfunc_58(s32);
    virtual void vfunc_5C(s32);
    virtual void vfunc_60(s32);
    virtual void vfunc_64(s32);
    virtual void vfunc_68(s32);
    virtual void vfunc_6C(s32);
    virtual void vfunc_70(s32);
    virtual void vfunc_74(s32);
    virtual void vfunc_78(s32);
    virtual void vfunc_7C(s32);
    virtual void vfunc_80(s32);
    virtual void vfunc_84(s32);
    virtual void vfunc_88(s32);
    virtual void vfunc_8C(s32);
    virtual void vfunc_90(s32);
    virtual void vfunc_94(s32);
    virtual void vfunc_98(s32);
    virtual void vfunc_9C(s32);
    virtual void vfunc_A0(s32);
    virtual void vfunc_A4(s32);
    virtual void vfunc_A8(s32);
    virtual void vfunc_AC(s32);
    virtual void vfunc_B0(s32);
    virtual void vfunc_B4(s32);
    virtual void vfunc_B8(s32);
    virtual void vfunc_BC(s32);
    virtual void vfunc_C0(s32);
    virtual void vfunc_C4(s32);
    virtual void vfunc_C8(s32);
    virtual void vfunc_CC(s32);
    virtual void vfunc_D0(s32);
    virtual void vfunc_D4(s32);
};

extern "C" u8 *func_09ABC758_game_task(char *p, u8 *q) {
    u8 k;
    s32 i;
    s32 n;

    k = q[0];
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
            *(u8 *)(p + 0x4B6) = 0;
            break;
        case 2:
            *(u8 *)(p + 0x52B) = 0;
            break;
        case 3:
            *(u8 *)(p + 0x4B4) = 0;
            break;
        case 4:
            *(u8 *)(p + 0x52E) = 0;
            break;
        case 5:
            ((VObj *)p)->vfunc_94(0);
            break;
        case 6:
            ((VObj *)p)->vfunc_9C(0);
            break;
        case 7:
            ((VObj *)p)->vfunc_A4(0);
            break;
        case 8:
            ((VObj *)p)->vfunc_CC(0);
            break;
        case 9:
            ((VObj *)p)->vfunc_D4(0);
            break;
        case 10:
            *(u16 *)(p + 0x53E) = 0xFFFF;
            break;
        }
        i++;
        k++;
    } while (i < n);
    return q + 1;
}
