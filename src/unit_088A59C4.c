/* unit_088A59C4: 0x088A59C4-0x088A59FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;

/* header of a file: the tag, then the offsets of its parts */
typedef struct {
    /* 0x0 */ char tag[4];
    char pad4[0xC];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Head;

extern s32 func_088A53A4(char *);

s32 func_088A59C4(char *arg0) {
    if (func_088A53A4(arg0) != 1) {
        return 0x80000006;
    }
    return ((Head *)arg0)->unk10;
}
