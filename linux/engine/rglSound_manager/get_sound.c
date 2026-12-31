// rglSound_manager::get_sound(int const&)  Linux 0xe240c0

/* rglSound_manager::get_sound(int const&) */

undefined8 __thiscall rglSound_manager::get_sound(rglSound_manager *this,int *param_1)

{
  return *(undefined8 *)(*(long *)(this + 0x50) + (long)*param_1 * 8);
}

