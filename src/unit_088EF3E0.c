/* unit_088EF3E0: 0x088EF3E0-0x088EF460 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include <stdio.h>
#include "jpeg-6b/jpeglib.h"

extern struct jpeg_source_mgr D_09A52184;
extern const JOCTET *D_09A521A0;
extern size_t D_09A521A4;
extern void func_088EF378(j_decompress_ptr);
extern boolean func_088EF380(j_decompress_ptr);
extern void func_088EF3A8(j_decompress_ptr, long);
extern void func_088EF3D8(j_decompress_ptr);

void func_088EF3E0(j_decompress_ptr cinfo) {
    cinfo->src = &D_09A52184;
    D_09A52184.init_source = func_088EF378;
    D_09A52184.fill_input_buffer = func_088EF380;
    D_09A52184.skip_input_data = func_088EF3A8;
    D_09A52184.resync_to_restart = jpeg_resync_to_restart;
    D_09A52184.term_source = func_088EF3D8;
    D_09A52184.bytes_in_buffer = D_09A521A4;
    D_09A52184.next_input_byte = D_09A521A0;
}
