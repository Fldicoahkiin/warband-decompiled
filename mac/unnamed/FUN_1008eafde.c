// FUN_1008eafde  macOS 0x1008eafde

void FUN_1008eafde(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 4);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)((long)pvVar1 + param_2 * 4);
  return;
}

