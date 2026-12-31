// FUN_10080b110  macOS 0x10080b110

void FUN_10080b110(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  param_2[5] = *(undefined8 *)(param_1 + 0x80);
  param_2[4] = *(undefined8 *)(param_1 + 0x78);
  param_2[3] = *(undefined8 *)(param_1 + 0x70);
  param_2[2] = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined8 *)(param_1 + 0x58);
  param_2[1] = *(undefined8 *)(param_1 + 0x60);
  *param_2 = uVar1;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return;
}

