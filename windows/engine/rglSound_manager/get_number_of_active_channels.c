// rglSound_manager::get_number_of_active_channels()  Windows 0x4507a0

undefined1 * __fastcall FUN_004507a0(int param_1)

{
  int *piVar1;
  int local_4;
  
  piVar1 = &local_4;
  local_4 = param_1;
  FMOD::System::getChannelsPlaying(*(void **)(param_1 + 0xe58),&local_4);
  return (undefined1 *)piVar1;
}

