#include <eadk.h>
#include <stdint.h>

const char eadk_app_name[] __attribute__((section(".rodata.eadk_app_name"))) = "NW Game";
const uint32_t eadk_api_level __attribute__((section(".rodata.eadk_api_level"))) = 0;

int main(int argc, char *argv[]) {
  (void)argc;
  (void)argv;

  eadk_display_push_rect_uniform(eadk_screen_rect, eadk_color_black);
  eadk_display_draw_string(
      "NUMWORKS GAME FACTORY",
      (eadk_point_t){12, 45},
      true,
      eadk_color_black,
      eadk_color_white
  );
  eadk_display_draw_string(
      "Build system ready!",
      (eadk_point_t){12, 85},
      true,
      eadk_color_black,
      eadk_color_white
  );
  eadk_display_draw_string(
      "Edit src/main.c",
      (eadk_point_t){12, 125},
      true,
      eadk_color_black,
      eadk_color_white
  );

  eadk_timing_msleep(3000);
  return 0;
}
