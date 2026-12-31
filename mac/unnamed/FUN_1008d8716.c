// FUN_1008d8716  macOS 0x1008d8716

void FUN_1008d8716(undefined8 *param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = (long)param_3 - (long)param_2;
  uVar5 = ((long)uVar6 >> 3) * -0x5555555555555555;
  pvVar1 = (void *)*param_1;
  lVar2 = param_1[2];
  if ((ulong)((lVar2 - (long)pvVar1 >> 3) * -0x5555555555555555) < uVar5) {
    if (pvVar1 != (void *)0x0) {
      param_1[1] = pvVar1;
      operator_delete(pvVar1);
      lVar2 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = 0;
    }
    uVar4 = 0xaaaaaaaaaaaaaaa;
    if (0xaaaaaaaaaaaaaaa < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if (((ulong)((lVar2 >> 3) * -0x5555555555555555) < 0x555555555555555) &&
       (uVar4 = (lVar2 >> 3) * 0x5555555555555556, uVar4 < uVar5)) {
      uVar4 = uVar5;
    }
    FUN_1008d8f86(param_1,uVar4);
    if (0 < (long)uVar6) {
      _memcpy((void *)param_1[1],param_2,uVar6);
      param_1[1] = param_1[1] + (uVar6 / 0x18) * 0x18;
    }
  }
  else {
    uVar6 = (param_1[1] - (long)pvVar1 >> 3) * -0x5555555555555555;
    pvVar3 = (void *)((long)param_2 + (param_1[1] - (long)pvVar1));
    if (uVar5 <= uVar6) {
      pvVar3 = param_3;
    }
    if ((long)pvVar3 - (long)param_2 != 0) {
      _memmove(pvVar1,param_2,(long)pvVar3 - (long)param_2);
    }
    if (uVar6 < uVar5) {
      uVar5 = (long)param_3 - (long)pvVar3;
      if (0 < (long)uVar5) {
        _memcpy((void *)param_1[1],pvVar3,uVar5);
        param_1[1] = param_1[1] + (uVar5 / 0x18) * 0x18;
      }
    }
    else {
      param_1[1] = (void *)((long)pvVar1 + ((long)pvVar3 - (long)param_2 >> 3) * 8);
    }
  }
  return;
}

