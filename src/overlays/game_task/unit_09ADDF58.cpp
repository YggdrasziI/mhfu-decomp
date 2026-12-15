/* unit_09ADDF58: 0x09ADDF58-0x09ADEC68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDF58_game_task.
 */

/* func_09ADDF58_game_task (game_task.ovl, ULES01213): scripted sequence
 * stepped by the byte state at 0x1D5 (24 states, jump table
 * jtbl_09C0D1E0_game_task, 0x60 bytes); most states count down the word at
 * 0x414, then set the position words at 0x200-0x208, the angle at 0x1F4 and
 * apply three ids with func_09AC5520_game_task. The last state calls the
 * virtual slot 0x88. Float constants are stored as their s32 bit patterns.
 * C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

struct Sub {
    char pad00[0x10];
    IVec ang; /* 0x10 */
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    u32 flags004;      /* 0x004 */
    char pad008[0xBC - 0x8];
    u16 hBC;           /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;          /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    IVec ang;          /* 0x1F0 */
    char pad1FC[0x200 - 0x1FC];
    s32 pos[3];        /* 0x200 */
    char pad20C[0x240 - 0x20C];
    s32 w240[3];       /* 0x240 */
    char pad24C[0x254 - 0x24C];
    s32 w254[2];       /* 0x254 */
    char pad25C[0x280 - 0x25C];
    u8 b280;           /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;          /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC;          /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E;          /* 0x35E */
    char pad360[0x410 - 0x360];
    u32 flags410;      /* 0x410 */
    s32 timer;         /* 0x414 */
    char pad418[0x4B0 - 0x418];
    s32 w4B0;          /* 0x4B0 */
    u8 b4B4;           /* 0x4B4 */
    char pad4B5[0x638 - 0x4B5];
    u32 flags638;      /* 0x638 */
    char pad63C[0x790 - 0x63C];
    Sub sub;           /* 0x790 */
};

extern "C" {
void func_09AD8638_game_task(Obj *p);
void func_09AC5520_game_task(Obj *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09ADF8A8_game_task(Obj *p, signed char a1);
void func_08865A64(Obj *, s32);
void func_08865A9C(Obj *, s32);
void func_09ADF958_game_task(Obj *p);
void func_09AC8CF8_game_task(Obj *o, IVec *ang);
void func_09AC8DE0_game_task(Obj *o, IVec *ang);
void func_08865E40(Obj *p);

static inline bool isHeld(Obj *p) {
    return (bool)(p->hBC & 1) != 0;
}

void func_09ADDF58_game_task(Obj *p) {
    Sub *sub;

    p->b4B4 = 5;
    p->h35E = 5;
    p->h2BA = 5;
    p->flags410 &= ~1;
    sub = &p->sub;
    switch (p->state) {
    case 0:
        p->state++;
        p->pos[0] = 0x463BAE00;
        p->pos[1] = 0;
        p->pos[2] = 0x46237A00;
        p->ang.y = 0x2111;
        p->flags410 &= ~2;
        func_09AD8638_game_task(p);
        p->timer = 0x32;
        break;
    case 1:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x3E9, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4B1, 0, 0, 1);
            func_09AC5520_game_task(p, 0x579, 0, 0, 2);
            p->timer = 0xEA;
        }
        break;
    case 2:
        p->timer--;
        if (isHeld(p)) {
            return;
        }
        p->state++;
        func_09AC5520_game_task(p, 0x3ED, 0, 0, 0);
        func_09AC5520_game_task(p, 0x4B5, 0, 0, 1);
        func_09AC5520_game_task(p, 0x57D, 0, 0, 2);
        break;
    case 3:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x46653F33;
            p->pos[1] = 0;
            p->pos[2] = 0x463178CD;
            p->ang.y = 0x8778;
            func_09AC5520_game_task(p, 0x3ED, 0, 0x68, 0);
            func_09AC5520_game_task(p, 0x4B5, 0, 0x68, 1);
            func_09AC5520_game_task(p, 0x57D, 0, 0x68, 2);
            p->w4B0 = 0x3F000000;
            p->timer = 0xB0;
        }
        break;
    case 4:
        p->timer--;
        if (!isHeld(p)) {
            func_09AC5520_game_task(p, 0x3ED, 0x12, 0, 0);
            func_09AC5520_game_task(p, 0x4B5, 0x12, 0, 1);
            func_09AC5520_game_task(p, 0x57D, 0x12, 0, 2);
        }
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x463DFD33;
            p->pos[1] = 0;
            p->pos[2] = 0x46261F33;
            p->ang.y = 0x8778;
            func_09AC5520_game_task(p, 0x3ED, 0, 0x68, 0);
            func_09AC5520_game_task(p, 0x4B5, 0, 0x68, 1);
            func_09AC5520_game_task(p, 0x57D, 0, 0x68, 2);
            p->timer = 0x5B;
        }
        break;
    case 5:
        if (--p->timer <= 0) {
            p->state++;
            p->flags638 &= ~0x8000;
            p->flags004 |= 4;
            p->timer = 0x5B;
        }
        break;
    case 6:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x463B4600;
            p->pos[1] = 0;
            p->pos[2] = 0x4624F59A;
            p->ang.y = 0x9A2C;
            func_09AC5520_game_task(p, 0x3ED, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4B5, 0, 0, 1);
            func_09AC5520_game_task(p, 0x57D, 0, 0, 2);
            p->w4B0 = 0x3F800000;
            p->flags638 |= 0x8000;
            p->flags004 &= ~4;
            p->timer = 0x14;
        }
        break;
    case 7:
        if (--p->timer <= 0) {
            p->state++;
            p->flags638 &= ~0x8000;
            p->flags004 |= 4;
            p->timer = 0x60;
        }
        break;
    case 8:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x463B4B33;
            p->pos[1] = 0;
            p->pos[2] = 0x46245EF4;
            p->ang.y = 0xEDDF;
            func_09AC5520_game_task(p, 0x3F7, 0, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BF, 0, 0xA, 1);
            func_09AC5520_game_task(p, 0x587, 0, 0xA, 2);
            p->flags638 |= 0x8000;
            p->flags004 &= ~4;
            p->timer = 0x1A;
        }
        break;
    case 9:
        if (--p->timer >= 11) {
            p->ang.y += 0x5B0;
        }
        if (p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x3FA, 6, 0x12, 0);
            func_09AC5520_game_task(p, 0x4C2, 6, 0x12, 1);
            func_09AC5520_game_task(p, 0x58A, 6, 0x12, 2);
            p->timer = 0x1B;
        }
        break;
    case 10:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x464E9341;
            p->pos[1] = 0;
            p->pos[2] = 0x4634CDAD;
            p->ang.y = 0x111;
            sub->ang.y = 0x111;
            func_09AC5520_game_task(p, 0x3F3, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4BB, 0, 0, 1);
            func_09AC5520_game_task(p, 0x583, 0, 0, 2);
            func_09ADF8A8_game_task(p, 1);
            p->timer = 0x3D;
        }
        break;
    case 11:
        p->timer--;
        func_08865A64(p, 0x20000);
        func_09ADF958_game_task(p);
        func_09AC8CF8_game_task(p, &sub->ang);
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x464A0D98;
            p->pos[1] = 0;
            p->pos[2] = 0x463DE7A8;
            p->ang.y = 0x99A;
            func_09AC5520_game_task(p, 0x3F3, 0, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BB, 0, 0xA, 1);
            func_09AC5520_game_task(p, 0x583, 0, 0xA, 2);
            func_08865A9C(p, 0x20000);
            p->timer = 0x33;
        }
        break;
    case 12:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x4651C0E0;
            p->pos[1] = 0;
            p->pos[2] = 0x4662637E;
            p->ang.y = 0xFF78;
            func_09AC5520_game_task(p, 0x3F3, 0, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BB, 0, 0xA, 1);
            func_09AC5520_game_task(p, 0x583, 0, 0xA, 2);
            p->timer = 8;
        }
        break;
    case 13:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x3F6, 4, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BE, 4, 0xA, 1);
            func_09AC5520_game_task(p, 0x586, 4, 0xA, 2);
            p->timer = 0x10;
        }
        break;
    case 14:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x3F7, 8, 0xA, 0);
            func_09AC5520_game_task(p, 0x4BF, 8, 0xA, 1);
            func_09AC5520_game_task(p, 0x587, 8, 0xA, 2);
            p->timer = 0x1C;
        }
        break;
    case 15:
        if (--p->timer >= 15) {
            p->ang.y += 0xA03;
        }
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x46656A81;
            p->pos[1] = 0x437D8A86;
            p->pos[2] = 0x467FD7BB;
            p->ang.y = 0x8E67;
            func_09AC5520_game_task(p, 0x426, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4EE, 0, 0, 1);
            func_09AC5520_game_task(p, 0x5B6, 0, 0, 2);
            sub->ang.z = 0;
            sub->ang.x = 0;
            sub->ang.y = p->ang.y;
            func_09ADF8A8_game_task(p, 0);
            p->b280 = 2;
            p->timer = 0x2D;
        }
        break;
    case 16:
        p->timer--;
        func_09ADF958_game_task(p);
        func_09AC8CF8_game_task(p, &sub->ang);
        if (p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x427, 2, 0, 0);
            func_09AC5520_game_task(p, 0x4EF, 2, 0, 1);
            func_09AC5520_game_task(p, 0x5B7, 2, 0, 2);
            p->timer = 0x38;
        }
        break;
    case 17:
        p->timer--;
        func_08865A64(p, 0x20000);
        if (!isHeld(p)) {
            p->w4B0 = 0;
        }
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x4657190C;
            p->pos[1] = 0;
            p->pos[2] = 0x466C8890;
            p->ang.x = 0x1C2;
            p->ang.y = 0x1333;
            p->ang.z = 0;
            p->timer = 0x1E;
            func_08865A9C(p, 0x20000);
        }
        break;
    case 18:
        if (--p->timer <= 0) {
            p->state++;
            p->w4B0 = 0x3F800000;
            func_09AC5520_game_task(p, 0x3F7, 0, 0x20, 0);
            func_09AC5520_game_task(p, 0x4BF, 0, 0x20, 1);
            func_09AC5520_game_task(p, 0x587, 0, 0x20, 2);
            p->timer = 2;
        }
        break;
    case 19:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x426, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4EE, 0, 0, 1);
            func_09AC5520_game_task(p, 0x5B6, 0, 0, 2);
            p->ang.y = 0x14C0;
            func_08865E40(p);
            p->w240[0] = 0;
            p->w240[1] = 0x42700000;
            p->w240[2] = 0xC2900000;
            p->w254[0] = 0xC0A66666;
            p->w254[1] = 0xC0200000;
            p->b280 = 2;
            sub->ang.z = 0;
            sub->ang.x = 0;
            sub->ang.y = p->ang.y;
        }
        break;
    case 20:
        func_08865A64(p, 0x20000);
        sub->ang.y = p->ang.y;
        func_09AC8DE0_game_task(p, &sub->ang);
        if (*(f32 *)&p->w240[2] * *(f32 *)&p->w254[1] >= 0.0f) {
            *(f32 *)&p->w254[1] = 0.0f;
        }
        if (*(f32 *)&p->pos[1] <= p->f2CC) {
            p->state++;
            p->b280 = 0;
            func_09AC5520_game_task(p, 0x427, 0, 0, 0);
            func_09AC5520_game_task(p, 0x4EF, 0, 0, 1);
            func_09AC5520_game_task(p, 0x5B7, 0, 0, 2);
            func_08865A9C(p, 0x20000);
        }
        break;
    case 21:
        if (!isHeld(p)) {
            p->state++;
            p->timer = 5;
        }
        break;
    case 22:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x464DB5BF;
            p->pos[1] = 0;
            p->pos[2] = 0x466251EE;
            p->ang.y = 0x2444;
            p->w4B0 = 0;
            p->timer = 0xD3;
        }
        break;
    case 23:
        if (--p->timer <= 0) {
            p->state++;
            p->flags410 |= 1;
            p->vfunc_88(5, 6, 4);
        }
        break;
    }
}
}
