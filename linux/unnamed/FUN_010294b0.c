// FUN_010294b0  Linux 0x10294b0

void * FUN_010294b0(ulong param_1)

{
  void *pvVar1;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if (0x1fffffffffffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  pvVar1 = operator_new(param_1 << 3);
  return pvVar1;
}

