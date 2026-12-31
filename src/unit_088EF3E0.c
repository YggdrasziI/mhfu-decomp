/* unit_088EF3E0: 0x088EF3E0-0x088EF460 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_jpeg.h"

extern Unk09A52184 D_09A52184;
extern void func_088EF378(j_decompress_ptr);
extern boolean func_088EF380(j_decompress_ptr);
extern void func_088EF3A8(j_decompress_ptr, long);
extern void func_088EF3D8(j_decompress_ptr);

void func_088EF3E0(j_decompress_ptr cinfo) {
    cinfo->src = &D_09A52184.unk0;
    D_09A52184.unk0.init_source = func_088EF378;
    D_09A52184.unk0.fill_input_buffer = func_088EF380;
    D_09A52184.unk0.skip_input_data = func_088EF3A8;
    D_09A52184.unk0.resync_to_restart = jpeg_resync_to_restart;
    D_09A52184.unk0.term_source = func_088EF3D8;
    D_09A52184.unk0.bytes_in_buffer = D_09A52184.unk20;
    D_09A52184.unk0.next_input_byte = D_09A52184.unk1C;
}
