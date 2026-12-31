// FUN_1008e5a4c  macOS 0x1008e5a4c

void FUN_1008e5a4c(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  ulong uVar2;
  
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  uVar2 = param_2 - 1U >> 6;
  pvVar1 = operator_new(uVar2 * 8 + 8);
  *param_1 = pvVar1;
  param_1[1] = 0;
  param_1[2] = uVar2 + 1;
  return;
}

