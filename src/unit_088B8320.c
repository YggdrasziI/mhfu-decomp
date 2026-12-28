/* unit_088B8320: 0x088B8320-0x088B8374 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;
typedef float f32;

typedef struct {
    /* 0x0 */ s32 unk0; /* bits 0x1100 set */
    char pad4[0x20];
    /* 0x24 */ s32 unk24;
    char pad28[0xC];
    /* 0x34 */ s32 unk34;
} Rec;

extern unsigned char func_088B8164(f32);
extern s32 func_088B81F8(f32);

void func_088B8320(f32 fparg0, Rec *arg0) {
    arg0->unk0 = (s32) (arg0->unk0 | 0x1100);
    arg0->unk34 = (s32) (func_088B8164(fparg0) & 0xFF);
    arg0->unk24 = (s32) (func_088B81F8(fparg0) + 0x40);
}
