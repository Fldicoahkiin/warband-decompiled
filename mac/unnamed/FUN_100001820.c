// FUN_100001820  macOS 0x100001820

void FUN_100001820(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_100c124a0;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    FUN_100007110(lVar1);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0x1e0);
  }
  if ((long *)param_1[4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[4] + 8))();
  }
  param_1[4] = 0;
  return;
}

