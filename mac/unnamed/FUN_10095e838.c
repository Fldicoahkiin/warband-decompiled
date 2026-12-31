// FUN_10095e838  macOS 0x10095e838

void FUN_10095e838(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (0x4e04e04e04e04e < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 0x348);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)((long)pvVar1 + param_2 * 0x348);
  return;
}

