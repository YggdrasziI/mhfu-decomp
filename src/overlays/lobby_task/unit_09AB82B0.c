/* unit_09AB82B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB82B0_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;

extern char D_089BB034;
extern void * func_08864440(UnkObj_A *);

char *func_09AB82B0_lobby_task(char *arg0) {
    func_08864440((UnkObj_A *)arg0);
    *(char **)arg0 = &D_089BB034;
    *(s8 *)(arg0 + 0x1E9) = 2;
    return arg0;
}
