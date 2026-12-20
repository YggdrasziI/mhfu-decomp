/* unit_09ABF8B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF8B8_lobby_task.
 */
typedef unsigned char u8;

extern void func_09ABF918_lobby_task(char *);
extern void func_09ABF9E0_lobby_task(char *);
extern void func_09ABFA48_lobby_task(char *);

void func_09ABF8B8_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0x69:
    default:
        func_09ABF918_lobby_task(o);
        break;
    case 0x64:
        func_09ABFA48_lobby_task(o);
        break;
    case 0x73:
        func_09ABF9E0_lobby_task(o);
        break;
    }
}
