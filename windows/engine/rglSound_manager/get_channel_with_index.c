// rglSound_manager::get_channel_with_index(int const&)  Windows 0x450870

undefined4 __thiscall FUN_00450870(int param_1,Channel *param_2)

{
  undefined4 unaff_retaddr;
  
  FMOD::System::getChannel(*(void **)(param_1 + 0xe58),*(int *)param_2,&param_2);
  return unaff_retaddr;
}

