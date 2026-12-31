// rglSound_manager::channel_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)  Windows 0x451120

undefined4 FUN_00451120(undefined4 *param_1,void *param_2)

{
  FUN_0046b610(1);
  if (param_2 == (void *)0x0) {
    FMOD::Channel::getUserData(param_1,&param_2);
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0xffffffff;
    }
  }
  FUN_0046b630(1);
  return 0;
}

