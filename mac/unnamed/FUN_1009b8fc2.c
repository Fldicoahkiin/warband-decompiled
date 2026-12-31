// FUN_1009b8fc2  macOS 0x1009b8fc2

void FUN_1009b8fc2(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvVar1 = operator_new(param_2 * 8);
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  param_1[2] = (void *)((long)pvVar1 + param_2 * 8);
  return;
}

