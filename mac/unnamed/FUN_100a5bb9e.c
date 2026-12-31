// FUN_100a5bb9e  macOS 0x100a5bb9e

void FUN_100a5bb9e(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 0x20);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)(param_2 * 0x20 + (long)pvVar1);
  return;
}

