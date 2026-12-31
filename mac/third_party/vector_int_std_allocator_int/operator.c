// std::vector<int, std::allocator<int>>::operator=(std::vector<int, std::allocator<int>> const&)  macOS 0x1008eabc2

void FUN_1008eabc2(undefined8 *param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  
  sVar5 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar5 >> 2;
  pvVar1 = (void *)*param_1;
  lVar2 = param_1[2];
  if ((ulong)(lVar2 - (long)pvVar1 >> 2) < uVar4) {
    if (pvVar1 != (void *)0x0) {
      param_1[1] = pvVar1;
      operator_delete(pvVar1);
      lVar2 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = 0;
    }
    if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
      uVar6 = lVar2 >> 1;
      if ((ulong)(lVar2 >> 1) < uVar4) {
        uVar6 = uVar4;
      }
    }
    else {
      uVar6 = 0x3fffffffffffffff;
    }
    FUN_1008eafde(param_1,uVar6);
    if (0 < (long)sVar5) {
      _memcpy((void *)param_1[1],param_2,sVar5);
      param_1[1] = param_1[1] + sVar5;
    }
  }
  else {
    uVar6 = param_1[1] - (long)pvVar1 >> 2;
    pvVar3 = (void *)((long)param_2 + (param_1[1] - (long)pvVar1));
    if (uVar4 <= uVar6) {
      pvVar3 = param_3;
    }
    lVar2 = (long)pvVar3 - (long)param_2 >> 2;
    if (lVar2 != 0) {
      _memmove(pvVar1,param_2,(long)pvVar3 - (long)param_2);
    }
    if (uVar6 < uVar4) {
      sVar5 = (long)param_3 - (long)pvVar3;
      if (0 < (long)sVar5) {
        _memcpy((void *)param_1[1],pvVar3,sVar5);
        param_1[1] = param_1[1] + sVar5;
      }
    }
    else {
      param_1[1] = (void *)((long)pvVar1 + lVar2 * 4);
    }
  }
  return;
}

