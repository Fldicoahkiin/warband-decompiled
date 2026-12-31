// rglSound_manager::channel_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)  macOS 0x100aad67e

undefined8 FUN_100aad67e(void *param_1,int param_2)

{
  undefined *local_30;
  undefined1 local_28;
  undefined4 *local_20;
  
  local_30 = &DAT_1018456f0;
  local_28 = 1;
  FUN_100a64712(&DAT_1018456f0,1);
  if (param_2 == 0) {
    FMOD::Channel::getUserData(param_1,&local_20);
    if (local_20 != (undefined4 *)0x0) {
      *local_20 = 0xffffffff;
    }
  }
  FUN_1008df9c8(&local_30);
  return 0;
}

