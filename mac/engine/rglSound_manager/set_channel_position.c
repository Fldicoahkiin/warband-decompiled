// rglSound_manager::set_channel_position(int const&, rglVec3 const&)  macOS 0x100aad6ee

void FUN_100aad6ee(int param_1,undefined4 *param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  Channel *local_20;
  
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  FMOD::System::getChannel(DAT_101846728,param_1,&local_20);
  FMOD::Channel::set3DAttributes(local_20,(FMOD_VECTOR *)&local_30,(FMOD_VECTOR *)0x0);
  return;
}

