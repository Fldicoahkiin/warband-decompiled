// FUN_1008d8fca  macOS 0x1008d8fca

void FUN_1008d8fca(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (0xccccccccccccccc < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 0x14);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)((long)pvVar1 + param_2 * 0x14);
  return;
}

