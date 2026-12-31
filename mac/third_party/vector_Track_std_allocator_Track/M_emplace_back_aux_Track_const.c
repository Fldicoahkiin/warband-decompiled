// void std::vector<Track, std::allocator<Track>>::_M_emplace_back_aux<Track const&>(Track const&)  macOS 0x10090f426

void FUN_10090f426(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  long local_38;
  
  bVar9 = 0;
  uVar4 = 0x2c8590b21642c85;
  lVar3 = (param_1[1] - *param_1 >> 2) * -0x2c8590b21642c859;
  uVar1 = lVar3 + 1;
  if (0x2c8590b21642c85 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1 >> 2;
  if (((ulong)(lVar6 * -0x2c8590b21642c859) < 0x1642c8590b21642) &&
     (uVar4 = lVar6 * -0x590b21642c8590b2, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_10090f57e(&local_50,uVar4,lVar3,param_1 + 2);
  puVar2 = local_40;
  for (lVar3 = 0x17; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + (ulong)bVar9 * -2 + 1;
    puVar2 = puVar2 + (ulong)bVar9 * -2 + 1;
  }
  puVar8 = local_40 + 0x17;
  local_40 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 == local_40) {
    local_50 = local_40;
  }
  else {
    do {
      local_48 = local_48 + -0x17;
      puVar2 = puVar2 + -0x17;
      puVar5 = puVar2;
      puVar7 = local_48;
      for (lVar3 = 0x17; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + (ulong)bVar9 * -2 + 1;
        puVar7 = puVar7 + (ulong)bVar9 * -2 + 1;
      }
    } while (local_40 != puVar2);
    local_40 = (undefined4 *)param_1[1];
    local_50 = (undefined4 *)*param_1;
  }
  *param_1 = (long)local_48;
  param_1[1] = (long)puVar8;
  lVar3 = param_1[2];
  param_1[2] = local_38;
  if (local_40 != local_50) {
    local_40 = local_40 + ~((ulong)((long)local_40 + (-0x5c - (long)local_50)) / 0x5c) * 0x17;
  }
  if (local_50 != (undefined4 *)0x0) {
    local_48 = local_50;
    local_38 = lVar3;
    operator_delete(local_50);
  }
  return;
}

