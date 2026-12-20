/* unit_09A884A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A884A8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern char *D_09A9FBA8_download_task[9]; /* entity names */
extern char D_09A9FBD0_download_task[];   /* their characters */
extern char D_09A9FBE0_download_task[];   /* "&" */

extern u32 func_0880EDF8(char *);
extern s32 func_0880EFF8(char *, char *, u32);
extern char *func_0880F394(char *, char *);

/* Replaces the character entities of a string by their characters. */
void func_09A884A8_download_task(char *s) {
    char *p;
    char *name;
    char *src;
    s32 i;

    while ((p = func_0880F394(s, D_09A9FBE0_download_task)) != 0) {
        s = p + 1;
        for (i = 0; i < 9; i++) {
            name = D_09A9FBA8_download_task[i];
            if (func_0880EFF8(p + 1, name, func_0880EDF8(name)) == 0) {
                *p = D_09A9FBD0_download_task[i];
                src = p + func_0880EDF8(name);
                do {
                    *++p = *++src;
                } while (*src != 0);
                break;
            }
        }
    }
}
