/* unit_09B01638: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B01638_lobby_task.
 * Update dispatch on the object type.
 * Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;

extern void func_09B01680_lobby_task(char *);

void func_09B01638_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x34)) {
    case 0:
        func_09B01680_lobby_task(o);
        break;
    default:
        *(s32 *)(o + 4) &= ~1;
        break;
    }
}
