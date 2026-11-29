/* unit_09C19080: 0x09C19080-0x09C190A0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19080_demo_sub.
 */

/* func_09C19080_demo_sub: records its argument in D_09C1B720_demo_sub,
 * clears the words at +0x8 and +0x4 and the byte at +0x0, returns it. */

typedef int s32;
typedef unsigned char u8;

typedef struct {
    u8 b0;
    s32 w4;
    s32 w8;
} Rec;

extern Rec *D_09C1B720_demo_sub;

Rec *func_09C19080_demo_sub(Rec *p)
{
    D_09C1B720_demo_sub = p;
    p->w8 = 0;
    p->b0 = 0;
    p->w4 = 0;
    return p;
}
