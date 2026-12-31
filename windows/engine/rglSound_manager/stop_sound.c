// rglSound_manager::stop_sound(int)  Windows 0x450c70

void __thiscall FUN_00450c70(int param_1,Channel **param_2)

{
  FMOD::System::getChannel(*(int *)(param_1 + 0xe58),param_2);
  FMOD::Channel::stop();
  return;
}

