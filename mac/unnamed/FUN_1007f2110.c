// FUN_1007f2110  macOS 0x1007f2110

void FUN_1007f2110(long param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_3 < 0x281) {
    puVar1 = *(undefined8 **)(param_1 + 0xf0 + (long)(param_3 + 0xf >> 4) * 8);
    lVar2 = puVar1[0xd];
    puVar1[0xd] = lVar2 + 1;
    *param_2 = *puVar1;
    *puVar1 = param_2;
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (puVar1[0xd] - lVar2) * puVar1[1];
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68),param_2,param_3);
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}

