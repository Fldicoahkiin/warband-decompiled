// std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>::operator=(std::vector<rglRender_rec*, std::allocator<rglRender_rec*>> const&)  macOS 0x1008e0900

void FUN_1008e0900(undefined8 *param_1,long *param_2)

{
  void *pvVar1;
  ulong uVar2;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar2 = param_2[1] - *param_2;
  if (uVar2 != 0) {
    if (0x555555555555555 < (ulong)(((long)uVar2 >> 4) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar1 = operator_new(uVar2);
    param_1[1] = pvVar1;
    *param_1 = pvVar1;
    param_1[2] = (void *)(((long)uVar2 >> 4) * 0x10 + (long)pvVar1);
    uVar2 = param_2[1] - *param_2;
    if (0 < (long)uVar2) {
      _memcpy(pvVar1,(void *)*param_2,uVar2);
      param_1[1] = (void *)((long)pvVar1 + (uVar2 / 0x30) * 0x30);
    }
  }
  return;
}

