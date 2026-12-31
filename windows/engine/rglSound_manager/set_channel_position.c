// rglSound_manager::set_channel_position(int const&, rglVec3 const&)  Windows 0x450890

void __thiscall FUN_00450890(int param_1,int *param_2,Channel *param_3)

{
  FMOD_VECTOR aFStack_a [10];
  
  FMOD::System::getChannel(*(void **)(param_1 + 0xe58),*param_2,&param_3);
  FMOD::Channel::set3DAttributes(param_2,aFStack_a + -6,(FMOD_VECTOR *)0x0);
  return;
}

