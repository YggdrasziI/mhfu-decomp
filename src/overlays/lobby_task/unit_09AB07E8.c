/* unit_09AB07E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB07E8_lobby_task.
 * Its jump table: jtbl_09B0F2A0_lobby_task (28 words, cases 0-27).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x;
    f32 y;
    u16 angle;
    u8 bA;
    u8 bB;
    u8 bC;
    u8 bD;
} Rec;

extern char *D_09A0B544;
extern char *D_09B22D70_lobby_task;
extern void func_0889D8A8(char *, char *, s32, s32 *);

void func_09AB07E8_lobby_task(char *o, char *id, s32 force) {
    Rec r;
    u8 group;
    u8 state;

    if (*(u16 *)(o + 0x1E6) != 0) {
        return;
    }
    group = *(u8 *)(o + 0x298);
    r.bB = group;
    state = *(u8 *)(o + 0x299);
    r.bC = state;
    r.angle = *(u16 *)(o + 0x320);
    r.bD = (*(s32 *)(o + 0x10F8) & 1) != 0;
    if (group == 0) {
        switch (state) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 12:
            if (force == 0) {
                return;
            }
        default:
            r.x = *(f32 *)(o + 0x200);
            r.y = *(f32 *)(o + 0x208);
            break;
        case 15:
            r.x = *(f32 *)(o + 0x650);
            r.y = *(f32 *)(o + 0x658);
            r.bA = *(u8 *)(D_09B22D70_lobby_task + 0x20);
            break;
        case 16:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            r.x = *(f32 *)(o + 0x200);
            r.y = *(f32 *)(o + 0x208);
            r.bA = *(u8 *)(D_09B22D70_lobby_task + 0x20);
            break;
        case 17:
            r.x = *(f32 *)(o + 0x200);
            r.y = *(f32 *)(o + 0x208);
            r.bA = **(u16 **)(o + 0x554);
            break;
        }
    } else {
        r.x = (f32)(s32)*(f32 *)(o + 0x200);
        r.y = (f32)(s32)*(f32 *)(o + 0x208);
    }
    *(s16 *)(D_09B22D70_lobby_task + 0x2A) = 20;
    func_0889D8A8(D_09A0B544, id, 9, (s32 *)&r);
}
