// rglSound_manager::get_channel_with_index(int const&)  Windows 0x450870

undefined4 __thiscall FUN_00450870(int param_1,undefined4 *param_2)

{
  undefined4 unaff_retaddr;
  
  FMOD::System::getChannel(*(int *)(param_1 + 0xe58),(Channel **)*param_2);
  return unaff_retaddr;
}

