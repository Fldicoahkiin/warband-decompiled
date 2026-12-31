// void std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>>::_M_emplace_back_aux<rglCorner_skin_data const&>(rglCorner_skin_data const&)  macOS 0x10092cd4e

void FUN_10092cd4e(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  void *local_58;
  void *local_50;
  undefined8 *puStack_48;
  long local_40;
  
  uVar5 = 0xccccccccccccccc;
  lVar3 = (param_1[1] - *param_1 >> 2) * -0x3333333333333333;
  uVar1 = lVar3 + 1;
  if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1 >> 2;
  if (((ulong)(lVar6 * -0x3333333333333333) < 0x666666666666666) &&
     (uVar5 = lVar6 * -0x6666666666666666, uVar5 < uVar1)) {
    uVar5 = uVar1;
  }
  FUN_1008da318(&local_58,uVar5,lVar3,param_1 + 2);
  *(undefined4 *)(puStack_48 + 2) = *(undefined4 *)(param_2 + 2);
  uVar2 = *param_2;
  puStack_48[1] = param_2[1];
  *puStack_48 = uVar2;
  puStack_48 = (undefined8 *)((long)puStack_48 + 0x14);
  local_58 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  sVar4 = (long)pvVar7 - (long)local_58;
  lVar3 = SUB168(SEXT816((long)sVar4) * SEXT816(-0x6666666666666667),8);
  local_50 = (void *)(((lVar3 >> 3) - (lVar3 >> 0x3f)) * 0x14 + (long)local_50);
  if (0 < (long)sVar4) {
    _memcpy(local_50,local_58,sVar4);
    local_58 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
  }
  *param_1 = (long)local_50;
  param_1[1] = (long)puStack_48;
  lVar3 = param_1[2];
  param_1[2] = local_40;
  puStack_48 = pvVar7;
  if (pvVar7 != local_58) {
    puStack_48 = (undefined8 *)
                 ((long)pvVar7 + ~((ulong)((long)pvVar7 + (-0x14 - (long)local_58)) / 0x14) * 0x14);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    local_40 = lVar3;
    operator_delete(local_58);
  }
  return;
}

