/* unit_09B03F50: 0x09B03F50-0x09B045F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03F50_game_task.
 */

/* func_09B03F50_game_task (game_task.ovl, ULES01213): scripted sequence
 * stepped by the byte state at 0x1D5 (16 states, jump table
 * jtbl_09C0DCC0_game_task, 0x40 bytes); most states count down the word at
 * 0x414, then set the position words at 0x200-0x208, the angle at 0x1F4 and
 * apply an id with func_09AC5520_game_task. The last state fades the byte at
 * 0x230 and calls the virtual slot 0x88. Float constants are stored as their
 * s32 bit patterns. C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

struct Sub {
    char pad00[0x60];
    IVec ang; /* 0x60 */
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
    char pad004[0x80 - 0x4];
    char sub080[0xBC - 0x80]; /* 0x080 */
    u16 hBC;           /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;          /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    IVec ang;          /* 0x1F0 */
    char pad1FC[0x200 - 0x1FC];
    s32 pos[3];        /* 0x200 */
    char pad20C[0x230 - 0x20C];
    u8 b230;           /* 0x230 */
    char pad231[0x280 - 0x231];
    u8 b280;           /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;          /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E;          /* 0x35E */
    char pad360[0x410 - 0x360];
    u32 flags410;      /* 0x410 */
    s32 timer;         /* 0x414 */
    char pad418[0x4AE - 0x418];
    s8 b4AE;           /* 0x4AE */
    char pad4AF[0x4B0 - 0x4AF];
    s32 w4B0;          /* 0x4B0 */
    u8 b4B4;           /* 0x4B4 */
    char pad4B5[0x638 - 0x4B5];
    u32 flags638;      /* 0x638 */
    char pad63C[0x790 - 0x63C];
    Sub sub;           /* 0x790 */
};

extern "C" {
void func_09AD8638_game_task(Obj *p);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC5520_game_task(Obj *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09B05A60_game_task(Obj *p, s32 a1, s32 a2);
void func_09B05D98_game_task(Obj *p, s32 a1, s32 a2);
void func_09B05B28_game_task(Obj *p, s32 a1);
void func_09B05E68_game_task(Obj *p, s32 a1);
void func_09AC8CF8_game_task(Obj *o, IVec *ang);
void func_08865E40(Obj *p);
s32 func_08864348(float, char *, s32);

static inline bool isHeld(Obj *p) {
    return (bool)(p->hBC & 1) != 0;
}

void func_09B03F50_game_task(Obj *p) {
    Sub *sub;

    p->b4B4 = 5;
    p->h35E = 5;
    p->h2BA = 5;
    sub = &p->sub;
    switch (p->state) {
    case 0:
        p->state++;
        func_09AD8638_game_task(p);
        p->flags410 &= ~2;
        p->b280 = 0;
        func_09AC5228_game_task(p, 0xB, 0, 0);
        p->pos[0] = 0x464D842B;
        p->pos[1] = 0xC2B00000;
        p->pos[2] = 0x464B8714;
        p->ang.y = 0x4333;
        p->w4B0 = 0;
        p->timer = 0x160;
        break;
    case 1:
        if (--p->timer <= 0) {
            p->state++;
            p->w4B0 = 0x3F800000;
            func_09AC5520_game_task(p, 0x3EA, 0, 0x82, 0);
        }
        break;
    case 2:
        if (isHeld(p)) {
            break;
        }
        p->state++;
        func_09AC5520_game_task(p, 0x3EF, 0, 0, 0);
        break;
    case 3:
        if (isHeld(p)) {
            break;
        }
        p->state++;
        p->pos[0] = 0x463123B8;
        p->pos[1] = 0xC2B00000;
        p->pos[2] = 0x462019F6;
        p->ang.y = 0x85B0;
        func_09AC5520_game_task(p, 0x3F3, 0, 0x4F, 0);
        p->timer = 0xB6;
        break;
    case 4:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x463CABB8;
            p->pos[1] = 0xC2B00000;
            p->pos[2] = 0x4643DDF6;
            p->ang.y = 0xA9F5;
            func_09AC5520_game_task(p, 0x3F5, 0, 0x17, 0);
            p->timer = 0x79;
        }
        break;
    case 5:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x4644EF33;
            p->pos[1] = 0xC2B00000;
            p->pos[2] = 0x4623D600;
            p->ang.y = 0xAC45;
            func_09AC5520_game_task(p, 0x3F5, 0, 0x13, 0);
            p->timer = 0x23;
        }
        break;
    case 6:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x46364666;
            p->pos[1] = 0xC2B00000;
            p->pos[2] = 0x46305000;
            p->ang.y = 0xA800;
            func_09AC5520_game_task(p, 0x3F5, 0, 0x37, 0);
            p->timer = 0x33;
        }
        break;
    case 7:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x427, 6, 0, 0);
            sub->ang.z = 0;
            sub->ang.x = 0;
            sub->ang.y = p->ang.y;
            func_09B05A60_game_task(p, p->b4AE, 1);
            func_09B05D98_game_task(p, p->b4AE, 1);
            func_08865E40(p);
            p->b280 = 2;
            p->timer = 0x14;
        }
        break;
    case 8:
        p->timer--;
        func_09B05B28_game_task(p, p->b4AE);
        func_09AC8CF8_game_task(p, &sub->ang);
        func_09B05E68_game_task(p, p->b4AE);
        if (p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x428, 6, 0, 0);
            p->b280 = 0;
            p->timer = 0x56;
        }
        break;
    case 9:
        if (--p->timer <= 0) {
            p->state++;
            p->timer = 0x46;
        }
        break;
    case 10:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x46050771;
            p->pos[1] = 0xC2B00000;
            p->pos[2] = 0x45FE0148;
            p->ang.y = 0xDBBD;
            sub->ang.z = 0;
            sub->ang.x = 0;
            sub->ang.y = p->ang.y;
            func_09AC5520_game_task(p, 0x428, 0, 0xBD, 0);
            p->timer = 5;
        }
        break;
    case 11:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x427, 5, 0, 0);
            func_09B05A60_game_task(p, p->b4AE, 3);
            func_09B05D98_game_task(p, p->b4AE, 3);
            func_08865E40(p);
            p->b280 = 2;
            p->timer = 0xC;
        }
        break;
    case 12:
        p->timer--;
        func_09B05B28_game_task(p, p->b4AE);
        func_09AC8CF8_game_task(p, &sub->ang);
        func_09B05E68_game_task(p, p->b4AE);
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x4612839A;
            p->pos[1] = 0xC2B00000;
            p->pos[2] = 0x46081C00;
            p->ang.y = 0xDBBD;
            func_09AC5520_game_task(p, 0x429, 0, 0, 0);
            p->b280 = 0;
            p->timer = 0x65;
        }
        break;
    case 13:
        if (--p->timer <= 0) {
            p->state++;
            p->pos[0] = 0x461C1329;
            p->pos[1] = 0xC2B00000;
            p->pos[2] = 0x4604C6CD;
            p->ang.y = 0x1000;
            p->timer = 0xBE;
        }
        break;
    case 14:
        p->timer--;
        if (func_08864348(50.0f, p->sub080, 0) != 0) {
            p->w4B0 = 0;
        }
        if (p->timer <= 0) {
            p->state++;
            p->timer = 0x6E;
        }
        break;
    case 15: {
        s32 t = --p->timer;
        if (t < 100) {
            p->b230 = (u32)((f32)t / 100.0f * 255.0f);
        }
        if (p->timer <= 0) {
            p->flags638 &= ~0x8000;
            p->vfunc_88(5, 3, 4);
        }
        break;
    }
    }
}
}
