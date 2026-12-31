// rglSound_manager::set_channel_position(int const&, rglVec3 const&)  Windows 0x450890

void __thiscall FUN_00450890(int param_1,FMOD_VECTOR *param_2,undefined4 *param_3)

{
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_3;
  local_8 = param_3[1];
  local_4 = param_3[2];
  local_10 = &param_3;
  FMOD::System::getChannel(*(int *)(param_1 + 0xe58),*(Channel ***)param_2);
  FMOD::Channel::set3DAttributes(param_2,(FMOD_VECTOR *)&local_10);
  return;
}

