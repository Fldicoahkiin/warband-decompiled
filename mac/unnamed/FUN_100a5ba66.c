// FUN_100a5ba66  macOS 0x100a5ba66

void FUN_100a5ba66(undefined8 *param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  
  sVar5 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar5 >> 5;
  pvVar1 = (void *)*param_1;
  lVar3 = param_1[2];
  if ((ulong)(lVar3 - (long)pvVar1 >> 5) < uVar4) {
    if (pvVar1 != (void *)0x0) {
      param_1[1] = pvVar1;
      operator_delete(pvVar1);
      lVar3 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = 0;
    }
    if (uVar4 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar3 >> 5) < 0x3ffffffffffffff) {
      uVar6 = lVar3 >> 4;
      if ((ulong)(lVar3 >> 4) < uVar4) {
        uVar6 = uVar4;
      }
    }
    else {
      uVar6 = 0x7ffffffffffffff;
    }
    FUN_100a5bb9e(param_1,uVar6);
    if (0 < (long)sVar5) {
      _memcpy((void *)param_1[1],param_2,sVar5);
      param_1[1] = param_1[1] + sVar5;
    }
  }
  else {
    uVar6 = param_1[1] - (long)pvVar1 >> 5;
    pvVar2 = (void *)((long)param_2 + (param_1[1] - (long)pvVar1));
    if (uVar4 <= uVar6) {
      pvVar2 = param_3;
    }
    lVar3 = (long)pvVar2 - (long)param_2 >> 5;
    if (lVar3 != 0) {
      _memmove(pvVar1,param_2,(long)pvVar2 - (long)param_2);
    }
    if (uVar6 < uVar4) {
      sVar5 = (long)param_3 - (long)pvVar2;
      if (0 < (long)sVar5) {
        _memcpy((void *)param_1[1],pvVar2,sVar5);
        param_1[1] = param_1[1] + sVar5;
      }
    }
    else {
      param_1[1] = (void *)((long)pvVar1 + lVar3 * 0x20);
    }
  }
  return;
}

