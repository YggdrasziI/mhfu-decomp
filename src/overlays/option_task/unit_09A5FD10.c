/* unit_09A5FD10: 0x09A5FD10-0x09A5FD90, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FD10_option_task.
 */

/* func_09A5FD10_option_task: calls three steps of the task, draws a frame when
 * the state at +0x1C is 2, then a further step when the byte at +0x2F is 1. */

typedef int s32;
typedef unsigned char u8;

extern void func_088BA494(s32, s32, unsigned short);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_09A5FD90_option_task(char *);
extern void func_09A5FE00_option_task(char *);
extern void func_09A601D8_option_task(char *);
extern void func_09A60308_option_task(char *);

void func_09A5FD10_option_task(char *arg0) {
    func_09A5FD90_option_task(arg0);
    func_09A5FE00_option_task(arg0);
    func_09A601D8_option_task(arg0);
    if (*(s32 *)(arg0 + 0x1C) == 2) {
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
    }
    if (*(u8 *)(arg0 + 0x2F) == 1) {
        func_09A60308_option_task(arg0);
    }
}
