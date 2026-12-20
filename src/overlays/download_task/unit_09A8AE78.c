/* unit_09A8AE78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8AE78_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A88598_download_task(char *, s32);

/* Writes the character 0x27. */
s32 func_09A8AE78_download_task(s32 unused, char *out) {
    func_09A88598_download_task(out, 0x27);
    return 0;
}
