// void std::vector<rglCorner, std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner const&>(rglCorner const&)  macOS 0x10092ced2

void FUN_10092ced2(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  void *pvVar7;
  byte bVar8;
  void *local_50;
  void *local_48;
  undefined4 *puStack_40;
  long local_38;
  
  bVar8 = 0;
  uVar4 = 0x38e38e38e38e38e;
  lVar3 = (param_1[1] - *param_1 >> 3) * -0x71c71c71c71c71c7;
  uVar1 = lVar3 + 1;
  if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar5 * -0x71c71c71c71c71c7) < 0x1c71c71c71c71c7) &&
     (uVar4 = lVar5 * 0x1c71c71c71c71c72, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_1008d9aa0(&local_50,uVar4,lVar3,param_1 + 2);
  puVar6 = puStack_40;
  for (lVar3 = 0x12; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + (ulong)bVar8 * -2 + 1;
    puVar6 = puVar6 + (ulong)bVar8 * -2 + 1;
  }
  puStack_40 = puStack_40 + 0x12;
  local_50 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  sVar2 = (long)pvVar7 - (long)local_50;
  lVar3 = SUB168(SEXT816((long)sVar2) * SEXT816(-0xe38e38e38e38e39),8);
  local_48 = (void *)(((lVar3 >> 2) - (lVar3 >> 0x3f)) * 0x48 + (long)local_48);
  if (0 < (long)sVar2) {
    _memcpy(local_48,local_50,sVar2);
    local_50 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
  }
  *param_1 = (long)local_48;
  param_1[1] = (long)puStack_40;
  lVar3 = param_1[2];
  param_1[2] = local_38;
  puStack_40 = pvVar7;
  if (pvVar7 != local_50) {
    puStack_40 = (undefined4 *)
                 ((long)pvVar7 + ~((ulong)((long)pvVar7 + (-0x48 - (long)local_50)) / 0x48) * 0x48);
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    local_38 = lVar3;
    operator_delete(local_50);
  }
  return;
}

