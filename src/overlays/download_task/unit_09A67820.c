/* unit_09A67820: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67820_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s8 b0;     /* 0x00 */
    char *name; /* 0x04 */
    char *buf;   /* 0x08 */
    s32 size;  /* 0x0C */
    char *w10; /* 0x10 */
    s8 kind;   /* 0x14 */
    char *w18; /* 0x18 */
    s8 b1C;    /* 0x1C */
    s8 b1D;    /* 0x1D */
} Job;

extern s32 func_09A94A60_download_task(char *);

void func_09A67820_download_task(Job *job, char *name, char *buf, s32 size, char *ref, s32 post, char *data, s32 flag) {
    job->b0 = 1;
    job->name = name;
    job->buf = buf;
    job->size = size;
    if (ref == 0) {
        job->w10 = 0;
    } else {
        switch (func_09A94A60_download_task(ref)) {
        case 2:
        case 3:
            job->w10 = ref;
            break;
        case 1:
        case 4:
        case 5:
        default:
            job->w10 = 0;
            break;
        }
    }
    if (post != 0) {
        job->kind = 2;
        job->w18 = data;
    } else {
        job->kind = 1;
        job->w18 = 0;
    }
    job->b1C = flag;
    job->b1D = 0;
}
