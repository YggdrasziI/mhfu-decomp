/* unit_09A9BB50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9BB50_lobby_task.
 */
typedef signed short s16;
typedef signed int s32;

typedef struct {
    s32 step;         /* 0x00 */
    s32 event;        /* 0x04 */
    char unk8[0x34];
    s16 message;      /* 0x3C */
} Talk;

extern void func_09A95EE8_lobby_task(Talk *, s32);

void func_09A9BB50_lobby_task(Talk *p, s32 a1) {
    if (p->step == 0x24) {
        switch (p->event) {
        case 0x18:
            p->message = 0x67;
            break;
        default:
            p->message = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
