/* unit_088ACC54: 0x088ACC54-0x088ACC60 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

extern char D_09A1DB60;
extern int func_088AC870(char *);

int func_088ACC54(void) {
    return func_088AC870(&D_09A1DB60);
}
