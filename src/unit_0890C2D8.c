/* unit_0890C2D8: 0x0890C2D8-0x0890C2FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;

/* destructor of a global object, in the list run at the exit */
typedef struct DtorChain {
    /* 0x0 */ struct DtorChain *next;
    /* 0x4 */ s32 dtor;
    /* 0x8 */ s32 object;
} DtorChain;

extern DtorChain *D_09A5F110;

s32 func_0890C2D8(s32 arg0, s32 arg1, DtorChain *arg2) {
    arg2->next = D_09A5F110;
    arg2->dtor = arg1;
    arg2->object = arg0;
    D_09A5F110 = arg2;
    return arg0;
}
