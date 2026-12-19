/* unit_09D251F0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D251F0_em59.
 */
/* func_09D251F0_em59: copies the state bytes +0x298/+0x299 to +0x460/+0x461
 * and dispatches on the first one. Offsets are raw. */

typedef unsigned char u8;

extern void func_09D240A0_em59(char *p);
extern void func_09D242E8_em59(char *p);
extern void func_09D243A0_em59(char *p);
extern void func_09D245B8_em59(char *p);
extern void func_09D246C0_em59(char *p);
extern void func_09D247D8_em59(char *p);
extern void func_09D24860_em59(char *p);

void func_09D251F0_em59(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x298)) {
    case 0:
        func_09D240A0_em59(p);
        break;
    case 1:
        func_09D242E8_em59(p);
        break;
    case 2:
        func_09D243A0_em59(p);
        break;
    case 3:
        func_09D245B8_em59(p);
        break;
    case 4:
        func_09D246C0_em59(p);
        break;
    case 5:
        func_09D247D8_em59(p);
        break;
    case 6:
        func_09D24860_em59(p);
        break;
    case 7:
        func_09D24860_em59(p);
        break;
    }
}
