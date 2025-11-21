
#include <lvgl.h>

void draw_content(){
    /* Create a screen */
    lv_obj_t * scr = lv_obj_create(NULL);

    /* Create a label on the screen */
    lv_obj_t * label = lv_label_create(scr);
    lv_label_set_text(label, "Hello, LVGL!");
    lv_obj_center(label);

    /* Load the screen */
    lv_scr_load(scr);
}
