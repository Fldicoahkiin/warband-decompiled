// FUN_100a5bbdc  macOS 0x100a5bbdc

void FUN_100a5bbdc(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 0x10);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)(param_2 * 0x10 + (long)pvVar1);
  return;
}

