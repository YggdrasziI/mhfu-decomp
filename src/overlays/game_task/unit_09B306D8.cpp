/* unit_09B306D8: 0x09B306D8-0x09B30938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B306D8_game_task.
 */

/* func_09B306D8_game_task (game_task.ovl, ULES01213): for kinds 0x33/0x54
 * and 0x34/0x55 sets bits through func_09AD3108_game_task, refreshes the
 * halfwords at 0x2E4/0x41E, resets the sub-record at 0x790, picks a colour
 * triple by kind and calls virtual slot 0xF4. VObj is a placeholder class.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Sub {
    char pad00[0x4C];
    u8 b4C;  /* 0x4C */
    u8 b4D;  /* 0x4D */
    s16 h4E; /* 0x4E */
    s16 h50; /* 0x50 */
    char pad52[0x54 - 0x52];
    u8 b54;  /* 0x54 */
    u8 b55;  /* 0x55 */
    u8 b56;  /* 0x56 */
    u8 b57;  /* 0x57 */
    u8 b58;  /* 0x58 */
    u8 b59;  /* 0x59 */
    u8 b5A;  /* 0x5A */
    u8 b5B;  /* 0x5B */
    u16 h5C; /* 0x5C */
    char pad5E[0x60 - 0x5E];
    u8 b60;  /* 0x60 */
};

struct VObj {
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
    virtual u8 vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88();
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void vfunc_A0();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void vfunc_C0();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void vfunc_E8();
    virtual void vfunc_EC();
    virtual void vfunc_F0();
    virtual void vfunc_F4();
    char pad004[0x1E8 - 0x4];
    u8 b1E8;           /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x300 - 0x2E6];
    u8 b300;           /* 0x300 */
    char pad301[0x41E - 0x301];
    s16 h41E;          /* 0x41E */
    char pad420[0x4B5 - 0x420];
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x579 - 0x4B7];
    u8 b579;           /* 0x579 */
    char pad57A[0x638 - 0x57A];
    u32 w638;          /* 0x638 */
    char pad63C[0x6DC - 0x63C];
    u8 b6DC;           /* 0x6DC */
    char pad6DD[0x790 - 0x6DD];
    Sub sub;           /* 0x790 */
};

extern "C" void func_09AD3108_game_task(VObj *p, s32 bit);
extern "C" s32 func_09AC9020_game_task(VObj *a0, s32 a1);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AD7728_game_task(VObj *a0, u16 bit);
extern "C" u16 func_09B31A80_game_task(VObj *p, u16 a1);
extern "C" void func_09B31BE8_game_task(VObj *p, u16 a1);

extern "C" void func_09B306D8_game_task(VObj *p) {
    Sub *sub;
    s16 v;
    u16 r;

    sub = &p->sub;
    if (p->b1E8 == 0x33 || p->b1E8 == 0x54) {
        func_09AD3108_game_task(p, 0);
        func_09AD3108_game_task(p, 1);
        func_09AD3108_game_task(p, 2);
    } else if (p->b1E8 == 0x34 || p->b1E8 == 0x55) {
        func_09AD3108_game_task(p, 2);
        func_09AD3108_game_task(p, 3);
    }
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    p->b4B5 = 1;
    p->b4B6 = 0;
    if (p->b1E8 == 0x59) {
        p->b579 = 1;
        func_09AD7728_game_task(p, 2);
    } else {
        p->b300 = 1;
        p->w638 &= ~0x4000;
    }
    if (p->vfunc_54() == 1) {
        p->b6DC = 0;
    }
    sub->h4E = 0;
    sub->h50 = 0;
    sub->b4D = 0;
    sub->b60 = 0;
    sub->b4C = 0;
    sub->b54 = 1;
    sub->b55 = 1;
    sub->b56 = 1;
    if (p->b1E8 == 0x34 || p->b1E8 == 0x55) {
        r = func_09B31A80_game_task(p, sub->h5C);
        if (r != 0xFFFF) {
            func_09B31BE8_game_task(p, r);
        }
    }
    sub->b5A = 0;
    switch (p->b1E8) {
    case 0x33:
    case 0x54:
        sub->b57 = 0x73;
        sub->b58 = 0xEB;
        sub->b59 = 0xFF;
        break;
    case 0x3D:
        sub->b57 = 0xCD;
        sub->b58 = 0x91;
        sub->b59 = 0xC3;
        break;
    case 0x34:
    case 0x55:
    case 0x3E:
        sub->b57 = 0x99;
        sub->b58 = 0x80;
        sub->b59 = 0x73;
        break;
    default:
        sub->b57 = 0xFF;
        sub->b58 = 0xFF;
        sub->b59 = 0xFF;
        break;
    }
    sub->b5B = 0;
    p->vfunc_F4();
}
