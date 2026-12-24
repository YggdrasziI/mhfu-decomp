/* unit_09B60870: 0x09B60870-0x09B60DA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60870_game_task.
 */

/* func_09B60870_game_task: refreshes the state copy at +0x7A6 from +0x324,
 * calls func_09B60DA8_game_task with it, then dispatches keyed effect calls
 * per state. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_08864348(char *, s32, float);
extern u8 func_08865BAC(char *);
extern void func_08865F24(char *, Vec *, s16);
extern void func_09C6F370(float, char *, s32, s32);
extern void func_09C6F5E8(Vec *, s32, f32);
extern void func_09C8A430(float, char *, s32, s32);
extern void func_09B60DA8_game_task(char *, s16);

#define KEY(k) func_08864348(p + 0x80, 0, k)

void func_09B60870_game_task(char *p) {
    char *q = p + 0x790;
    f32 t;
    Vec v;

    if (*(u16 *)(p + 0x324) != *(s16 *)(p + 0x7A6)) {
        *(s16 *)(q + 0x16) = *(u16 *)(p + 0x324);
    }
    func_09B60DA8_game_task(p, *(s16 *)(q + 0x16));
    switch (*(s16 *)(q + 0x16)) {
    case 0x3F6:
        if (KEY(66.0f)) {
            func_09C6F370(0.7f, p, 6, 3);
        }
        break;
    case 0x3F7:
        if (KEY(16.0f)) {
            func_09C6F370(2.0f, p, 4, 3);
        }
        if (KEY(30.0f)) {
            func_09C6F370(3.5f, p, 0x11, 3);
        }
        break;
    case 0x3F8:
        if (KEY(10.0f) || KEY(14.0f)) {
            func_09C6F370(1.2f, p, 6, 3);
            func_09C6F370(1.2f, p, 9, 3);
        }
        break;
    case 0x3FA:
    case 0x3FB:
        if (*(u8 *)(p + 0x1E8) == 0x44) {
            if ((KEY(54.0f) || KEY(168.0f)) && func_08865BAC(p) != 0) {
                func_08865F24(p, &v, 10);
                v.y = *(f32 *)(p + 0x2CC);
                func_09C6F5E8(&v, 7, 0.8f * *(f32 *)(p + 0x220));
            }
        }
        break;
    case 0x3FD:
        if (*(u8 *)(p + 0x1E8) == 0x44) {
            if (KEY(34.0f) && func_08865BAC(p) != 0) {
                func_08865F24(p, &v, 6);
                v.y = *(f32 *)(p + 0x2CC);
                func_09C6F5E8(&v, 4, 2.4f * *(f32 *)(p + 0x220));
            }
        }
        break;
    case 0x3FE:
        if (*(u8 *)(p + 0x1E8) == 0x44) {
            if (KEY(24.0f) || KEY(94.0f) || KEY(154.0f)) {
                func_09C8A430(0.5f * *(f32 *)(p + 0x220), p, 2, 0x2E);
            }
            if (KEY(62.0f) || KEY(118.0f) || KEY(178.0f)) {
                func_09C8A430(0.5f * *(f32 *)(p + 0x220), p, 3, 0x2D);
            }
            if (KEY(234.0f) && func_08865BAC(p) != 0) {
                func_08865F24(p, &v, 3);
                v.y = *(f32 *)(p + 0x2CC);
                func_09C6F5E8(&v, 7, *(f32 *)(p + 0x220));
            }
        }
        break;
    case 0x3FF:
        if (*(u8 *)(p + 0x1E8) == 0x44) {
            if (KEY(24.0f)) {
                func_09C8A430(0.25f * *(f32 *)(p + 0x220), p, 0xB, 0);
            }
        }
        break;
    case 0x427:
        t = 2.0f;
        if (*(f32 *)(p + 0x4B0) != 1.0f) {
            t *= *(f32 *)(p + 0x4B0);
        }
        if (KEY(t)) {
            func_09C6F370(0.8f, p, 2, 7);
        }
        break;
    case 0x42F:
        if (KEY(34.0f)) {
            func_09C6F370(1.0f, p, 2, 6);
        }
        break;
    }
}
