// void std::vector<rglVec3, std::allocator<rglVec3>>::_M_emplace_back_aux<rglVec3>(rglVec3&&)  macOS 0x100968122

void FUN_100968122(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  void *local_48;
  void *local_40;
  undefined8 *puStack_38;
  long local_30;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1;
  if ((ulong)(lVar6 >> 4) < 0x7ffffffffffffff) {
    uVar7 = lVar6 >> 3;
    if (uVar7 < uVar1) {
      uVar7 = uVar1;
    }
  }
  else {
    uVar7 = 0xfffffffffffffff;
  }
  FUN_100968430(&local_48,uVar7,lVar4,param_1 + 2);
  uVar2 = *param_2;
  puStack_38[1] = param_2[1];
  *puStack_38 = uVar2;
  puStack_38 = puStack_38 + 2;
  local_48 = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  sVar5 = (long)pvVar3 - (long)local_48;
  local_40 = (void *)((long)local_40 - sVar5);
  if (0 < (long)sVar5) {
    _memcpy(local_40,local_48,sVar5);
    local_48 = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
  }
  *param_1 = (long)local_40;
  param_1[1] = (long)puStack_38;
  lVar4 = param_1[2];
  param_1[2] = local_30;
  puStack_38 = pvVar3;
  if (pvVar3 != local_48) {
    puStack_38 = (undefined8 *)
                 ((~((long)pvVar3 + (-0x10 - (long)local_48)) & 0xfffffffffffffff0U) + (long)pvVar3)
    ;
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    local_30 = lVar4;
    operator_delete(local_48);
  }
  return;
}

