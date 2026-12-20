/* unit_09A62DF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62DF8_download_task.
 */
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

typedef struct Reader {
    s32 left;                             /* 0x00 */
    s32 size;                             /* 0x04 */
    char unk8[4];
    s8 status;                            /* 0x0C */
    char unkD[0x93];
    char *data;                           /* 0xA0 */
} Reader;

extern void *memcpy(void *, const void *, u32);

s32 func_09A62DF8_download_task(Reader *r, void *dst, s32 n) {
    if (r->left == 0) {
        r->status = -3;
        return 0;
    }
    if (r->left < n) {
        n = r->left;
    }
    memcpy(dst, r->data + (r->size - r->left), n);
    r->left -= n;
    return n;
}
