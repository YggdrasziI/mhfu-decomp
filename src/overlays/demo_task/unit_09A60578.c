/* unit_09A60578: 0x09A60578-0x09A60590, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60578_demo_task.
 */

void func_09A60578_demo_task(char *arg0) {
    *(char *)(arg0 + 0x11) = 1;
    *(int *)(arg0 + 0x18) = 3;
}
