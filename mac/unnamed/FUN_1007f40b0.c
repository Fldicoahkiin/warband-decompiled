// FUN_1007f40b0  macOS 0x1007f40b0

void FUN_1007f40b0(pthread_mutex_t *param_1,undefined4 param_2)

{
  short sVar1;
  long lVar2;
  
  _pthread_mutex_lock(param_1);
  lVar2 = *(long *)param_1[1].__opaque;
  *(undefined4 *)(lVar2 + 0x20) = param_2;
  sVar1 = *(short *)(lVar2 + 0x2a + (long)param_1[5].__opaque[0x12] * 2);
  if (sVar1 != 0) {
    *(short *)(lVar2 + 0x2a + (long)param_1[5].__opaque[0x12] * 2) = sVar1 + -1;
    thunk_FUN_1008162a0(*(undefined8 *)
                         (param_1[3].__opaque + (long)param_1[5].__opaque[0x12] * 8 + -8),1);
  }
  _pthread_mutex_unlock(param_1);
  return;
}

