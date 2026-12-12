/* unit_09B13FD0: 0x09B13FD0-0x09B145E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13FD0_game_task.
 */

/* func_09B13FD0_game_task (game_task.ovl, ULES01213): scripted camera
 * sequence stepped by the byte state at 0x1D5 (13 states, jump table
 * jtbl_09C0E150_game_task, 0x34 bytes); most states count down the word at
 * 0x414, then set the position words at 0x200-0x208, the angle at 0x1F4 and
 * the vector at 0x240. The last state calls the virtual slot 0x88. Float
 * constants are stored as their s32 bit patterns. C++ for the virtual call.
 */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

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
    char pad008[0x1D5 - 0x8];
    u8 state;          /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    IVec ang;          /* 0x1F0 */
    char pad1FC[0x200 - 0x1FC];
    s32 pos[3];        /* 0x200 */
    char pad20C[0x230 - 0x20C];
    u8 b230;           /* 0x230 */
    char pad231[0x240 - 0x231];
    s32 vel[3];        /* 0x240 */
    char pad24C[0x280 - 0x24C];
    u8 b280;           /* 0x280 */
    char pad281[0x35E - 0x281];
    s16 h35E;          /* 0x35E */
    char pad360[0x410 - 0x360];
    u32 flags410;      /* 0x410 */
    s32 timer;         /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4;           /* 0x4B4 */
    char pad4B5[0x638 - 0x4B5];
    u32 flags638;      /* 0x638 */
};

#define F(x) (*(f32 *)&(x))

extern "C" {
void func_09AD8638_game_task(Obj *p);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC5520_game_task(Obj *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09AC8CF8_game_task(Obj *o, IVec *ang);
void func_08865E40(Obj *p);

void func_09B13FD0_game_task(Obj *p) {
    p->b4B4 = 5;
    p->h35E = 5;
    switch (p->state) {
    case 0:
        p->state++;
        func_09AD8638_game_task(p);
        p->flags410 &= ~2;
        p->b280 = 2;
        func_09AC5228_game_task(p, 2, 0, 0);
        p->pos[0] = 0x4632DC00;
        p->pos[1] = 0x43190000;
        p->pos[2] = 0x460A1C00;
        p->ang.y = 0x89F5;
        p->timer = 0xBE;
        break;
    case 1:
        if (--p->timer <= 0) {
            p->state++;
            func_08865E40(p);
            p->vel[0] = 0xBDCCCCCD;
            p->vel[1] = 0x402CCCCD;
            p->vel[2] = 0x3F19999A;
            p->timer = 0xFE;
        }
        break;
    case 2:
        p->timer--;
        func_09AC8CF8_game_task(p, &p->ang);
        p->ang.y += 0xFF6F;
        if (p->timer <= 0) {
            p->state++;
            func_09AC5228_game_task(p, 1, 0, 0);
            p->pos[0] = 0x46343800;
            p->pos[1] = 0x44450000;
            p->pos[2] = 0x462AC400;
            p->ang.y = 0xA88A;
            func_08865E40(p);
            p->vel[0] = 0;
            p->vel[1] = 0xC0400000;
            p->vel[2] = 0x41200000;
            p->timer = 0xB6;
        }
        break;
    case 3:
        p->timer--;
        func_09AC8CF8_game_task(p, &p->ang);
        p->ang.y += 0xFFC1;
        if (p->timer <= 0) {
            p->state++;
            func_09AC5228_game_task(p, 1, 0, 0);
            p->pos[0] = 0x4647C400;
            p->pos[1] = 0x43AB8000;
            p->pos[2] = 0x463D1400;
            p->ang.y = 0x1222;
            func_08865E40(p);
            p->vel[0] = 0;
            p->vel[1] = 0x3F800000;
            p->vel[2] = 0x41400000;
            p->timer = 0x79;
        }
        break;
    case 4:
        p->timer--;
        func_09AC8CF8_game_task(p, &p->ang);
        p->ang.y += 0x17E;
        if (p->timer <= 0) {
            p->state++;
            p->pos[1] = 0xC61C4000;
            p->timer = 0x23;
        }
        break;
    case 5:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5228_game_task(p, 1, 0, 0);
            p->pos[0] = 0x4647C400;
            p->pos[1] = 0x43ABE666;
            p->pos[2] = 0x463D1666;
            p->ang.y = 0x1222;
            func_08865E40(p);
            p->vel[0] = 0xC0000000;
            p->vel[1] = 0x40600000;
            p->vel[2] = 0x41900000;
            p->timer = 0x47;
        }
        break;
    case 6:
        p->timer--;
        func_09AC8CF8_game_task(p, &p->ang);
        p->ang.y += 0xFE4C;
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0xC61C4000;
            p->timer = 0x56;
        }
        break;
    case 7:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x3EA, 0, 0, 0);
            p->pos[0] = 0x46182CCD;
            p->pos[1] = 0x44401333;
            p->pos[2] = 0x46113ECD;
            p->ang.y = 0x2CCD;
            func_08865E40(p);
            p->vel[0] = 0;
            p->vel[1] = 0xC0400000;
            p->vel[2] = 0x40400000;
            p->timer = 0x29;
        }
        break;
    case 8:
        p->timer--;
        func_09AC8CF8_game_task(p, &p->ang);
        if (p->timer <= 0) {
            p->state++;
            p->pos[0] = 0xC61C4000;
            p->timer = 0x1D;
        }
        break;
    case 9:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5228_game_task(p, 1, 0, 0);
            p->pos[0] = 0x4614BC55;
            p->pos[1] = 0x4432EA3D;
            p->pos[2] = 0x45D9FDD7;
            p->ang.y = 0xCBBD;
            p->timer = 0x12;
        }
        break;
    case 10:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5228_game_task(p, 1, 0, 0);
            func_08865E40(p);
            p->vel[0] = 0xC2C80000;
            p->vel[1] = 0x43480000;
            F(p->pos[0]) = 7831.9f - F(p->vel[0]);
            F(p->pos[1]) = 226.7f - F(p->vel[1]);
            p->pos[2] = 0x46096933;
            p->ang.y = 0xCBBD;
            p->timer = 0x19;
        }
        break;
    case 11:
        if (--p->timer < 8) {
            F(p->pos[0]) += F(p->vel[0]) / 8.0f;
            F(p->pos[1]) += F(p->vel[1]) / 8.0f;
        }
        if (p->timer <= 0) {
            p->state++;
            func_09AC5520_game_task(p, 0x3F7, 5, 0, 0);
            p->timer = 0x4B;
        }
        break;
    case 12:
        if (--p->timer <= 0) {
            p->state++;
            p->flags638 &= ~0x8000;
            p->flags004 |= 4;
            p->b230 = 0;
            p->vfunc_88(5, 2, 4);
        }
        break;
    }
}
}
