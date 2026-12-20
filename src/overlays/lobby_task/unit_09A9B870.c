/* unit_09A9B870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B870_lobby_task.
 */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct {
    s32 step;         /* 0x00 */
    s32 event;        /* 0x04 */
    char unk8[0x34];
    s16 message;      /* 0x3C */
} Talk;

extern u8 *D_09B23B20_lobby_task;
extern void func_09AEF4B8_lobby_task(u8 *);
extern void func_09A95FB8_lobby_task(Talk *, s32);

void func_09A9B870_lobby_task(Talk *p) {
    if (*D_09B23B20_lobby_task != 0xFF) {
        func_09A95FB8_lobby_task(p, 0);
    } else {
        func_09AEF4B8_lobby_task(D_09B23B20_lobby_task);
        p->step = 9;
    }
}
