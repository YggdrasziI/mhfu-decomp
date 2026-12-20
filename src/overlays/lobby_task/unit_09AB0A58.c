/* unit_09AB0A58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0A58_lobby_task.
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
extern s32 func_09AB0C50_lobby_task(char *, Rec *);

void func_09AB0A58_lobby_task(char *o) {
    Rec r;

    if (*(u16 *)(o + 0x1E6) != 0) {
        return;
    }
    r.bB = *(u8 *)(o + 0x298);
    r.bC = *(u8 *)(o + 0x299);
    if (--*(s16 *)(D_09B22D70_lobby_task + 0x2A) > 0) {
        return;
    }
    r.x = *(f32 *)(o + 0x200);
    r.y = *(f32 *)(o + 0x208);
    r.angle = *(s32 *)(o + 0x1F4);
    if (func_09AB0C50_lobby_task(o, &r) != 0 || *(u8 *)(o + 0x299) == 4) {
        *(s16 *)(D_09B22D70_lobby_task + 0x2A) = 20;
        func_0889D8A8(D_09A0B544, 0, 10, (s32 *)&r);
    }
}
