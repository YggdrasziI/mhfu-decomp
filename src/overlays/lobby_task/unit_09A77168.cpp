/* unit_09A77168: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77168_lobby_task.
 * Owns the pointer to member at 0x09B03A40 ({0, -1, func_09A6DDD0_lobby_task}).
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern char *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_09CFBBF0;
extern char *D_089CBBEC;
extern char *D_089CBBE4;
extern char *D_089CC01C;
extern char *D_09B23A98_lobby_task;
extern char *D_09B22D70_lobby_task;

extern char *func_088DCEBC(s32, u8);
extern void func_09C2A828(char *);
extern void func_08823DB0(char *);
extern s32 func_08823E18(char *, s32);
extern void func_08824B14(char *, s32);
extern void func_0884D790(char *, s16, s32);
extern char *func_09ADC438_lobby_task(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, u16);
extern void func_08813388(char *, s32);
extern void func_09A6C180_lobby_task(char *);

typedef struct { f32 x, y, z, w; } Vec;

static inline s32 busy(void) {
    s32 s = *(s32 *)(D_089CC01C + 0x1C);
    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void func_09A77168_lobby_task(char *arg0) {
    char *o;

    func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28));
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if (*(u8 *)(D_089CC438 + 0x6A362) < 3 || *(u8 *)(D_09CFBBF0 + 4) == 0) {
            func_09C2A828(D_09CFBBF0);
            func_08823DB0(D_089CBBEC);
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 1:
        if ((u8)func_08823E18(D_089CBBEC, 0) == 0) {
            func_0884D790(D_089CC01C, 8, 1);
            *(s32 *)(arg0 + 0x1C) += 1;
        } else {
            func_08824B14(D_089CBBEC, 1);
        }
        break;
    case 2:
        if ((u8)busy() == 0) {
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 3:
        o = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1B);
        if (o != 0) {
            *(f32 *)(o + 0x200) = 10792.0f;
            *(f32 *)(o + 0x204) = -8.0f;
            *(f32 *)(o + 0x208) = 10266.0f;
            *(Vec *)(o + 0x210) = *(Vec *)(o + 0x200);
            *(s32 *)(o + 0x1F4) = 0x9556;
            *(f32 *)(o + 0x2CC) = *(f32 *)(o + 0x204);
            func_08865A9C(o, 0x20000);
            func_09ABD3B8_lobby_task(o, 0, 0x75);
        }
        *(u8 *)(D_089CC438 + 0x6A362) = 0;
        *(u8 *)(D_089CC438 + 0x6A382) = 0;
        func_08813388(D_089CBBE4, 0);
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 4:
        if ((u8)busy() == 0) {
            *(u8 *)(D_09B22D70_lobby_task + 8) = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            {
                PMF pm = &C::func_09A6DDD0_lobby_task;
                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}

}
