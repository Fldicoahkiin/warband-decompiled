// get_available_screen_sizes_list(bool)  Linux 0xec1c20

/* get_available_screen_sizes_list(bool) */

undefined8 get_available_screen_sizes_list(bool param_1)

{
  undefined7 in_register_00000039;
  
  *(undefined8 *)CONCAT71(in_register_00000039,param_1) = 0;
  *(undefined8 *)(CONCAT71(in_register_00000039,param_1) + 8) = 0;
  *(undefined8 *)(CONCAT71(in_register_00000039,param_1) + 0x10) = 0;
  return CONCAT71(in_register_00000039,param_1);
}

