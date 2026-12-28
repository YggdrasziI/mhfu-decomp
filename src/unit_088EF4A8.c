/* unit_088EF4A8: 0x088EF4A8-0x088EF55C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include <stdio.h>
#include "jpeg-6b/jpeglib.h"

extern const char *const D_08932904[];
extern struct jpeg_error_mgr D_09A520FC;
extern int D_09A52180;
extern void func_088EF460(j_common_ptr);
extern void func_088EF488(j_common_ptr, int);
extern void func_088EF490(j_common_ptr);
extern void func_088EF498(j_common_ptr, char *);
extern void func_088EF4A0(j_common_ptr);

void func_088EF4A8(j_decompress_ptr cinfo) {
    cinfo->err = &D_09A520FC;
    D_09A520FC.error_exit = func_088EF460;
    D_09A520FC.emit_message = func_088EF488;
    D_09A520FC.output_message = func_088EF490;
    D_09A520FC.format_message = func_088EF498;
    D_09A520FC.reset_error_mgr = func_088EF4A0;
    D_09A520FC.trace_level = 0;
    D_09A520FC.num_warnings = 0;
    D_09A520FC.msg_code = 0;
    D_09A520FC.jpeg_message_table = D_08932904;
    D_09A520FC.last_jpeg_message = 1;
    D_09A520FC.addon_message_table = 0;
    D_09A520FC.first_addon_message = 0;
    D_09A520FC.last_addon_message = 0;
    D_09A52180 = 0;
}
