/* unit_09AF90E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF90E0_lobby_task.
 * Destructor shape: vtable pointers of the class chain, and a module flag cleared.
 */
typedef unsigned char u8;

extern char D_089BB18C[];
extern char D_089BB16C[];
extern char D_089BB15C[];
extern u8 D_09B23B28_lobby_task;

void *func_09AF90E0_lobby_task(void *p) {
    if (p != 0) {
        *(void **)p = D_089BB18C;
        if (D_09B23B28_lobby_task == 1) {
            D_09B23B28_lobby_task = 0;
        }
        if (p != 0) {
            *(void **)p = D_089BB16C;
            if (p != 0) {
                *(void **)p = D_089BB15C;
            }
        }
    }
    return p;
}
