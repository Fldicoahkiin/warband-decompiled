// rglPhysicsManager::create_new_world()  macOS 0x100a6a20e

void FUN_100a6a20e(undefined8 *param_1,long *param_2)

{
  void *pvVar1;
  ulong uVar2;
  size_t sVar3;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar2 = param_2[1] - *param_2 >> 3;
  if (uVar2 != 0) {
    if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar1 = operator_new(param_2[1] - *param_2);
    param_1[1] = pvVar1;
    *param_1 = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + uVar2 * 8);
    sVar3 = param_2[1] - *param_2;
    if (0 < (long)sVar3) {
      _memcpy(pvVar1,(void *)*param_2,sVar3);
      param_1[1] = (long)pvVar1 + sVar3;
    }
  }
  return;
}

