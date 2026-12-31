// FUN_1009e0c60  macOS 0x1009e0c60

void FUN_1009e0c60(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 0x30);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)((long)pvVar1 + param_2 * 0x30);
  return;
}

