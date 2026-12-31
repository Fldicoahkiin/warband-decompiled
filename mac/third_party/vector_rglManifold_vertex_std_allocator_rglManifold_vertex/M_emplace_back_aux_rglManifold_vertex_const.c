// void std::vector<rglManifold_vertex, std::allocator<rglManifold_vertex>>::_M_emplace_back_aux<rglManifold_vertex const&>(rglManifold_vertex const&)  macOS 0x10097c762

void FUN_10097c762(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  void *local_50;
  void *local_48;
  undefined8 *puStack_40;
  long local_38;
  
  uVar5 = 0x71c71c71c71c71c;
  lVar3 = (param_1[1] - *param_1 >> 2) * -0x71c71c71c71c71c7;
  uVar1 = lVar3 + 1;
  if (0x71c71c71c71c71c < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1 >> 2;
  if (((ulong)(lVar6 * -0x71c71c71c71c71c7) < 0x38e38e38e38e38e) &&
     (uVar5 = lVar6 * 0x1c71c71c71c71c72, uVar5 < uVar1)) {
    uVar5 = uVar1;
  }
  FUN_10097e326(&local_50,uVar5,lVar3,param_1 + 2);
  *(undefined4 *)(puStack_40 + 4) = *(undefined4 *)(param_2 + 4);
  puStack_40[3] = param_2[3];
  puStack_40[2] = param_2[2];
  uVar2 = *param_2;
  puStack_40[1] = param_2[1];
  *puStack_40 = uVar2;
  puStack_40 = (undefined8 *)((long)puStack_40 + 0x24);
  local_50 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  sVar4 = (long)pvVar7 - (long)local_50;
  lVar3 = SUB168(SEXT816((long)sVar4) * SEXT816(-0xe38e38e38e38e39),8);
  local_48 = (void *)(((lVar3 >> 1) - (lVar3 >> 0x3f)) * 0x24 + (long)local_48);
  if (0 < (long)sVar4) {
    _memcpy(local_48,local_50,sVar4);
    local_50 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
  }
  *param_1 = (long)local_48;
  param_1[1] = (long)puStack_40;
  lVar3 = param_1[2];
  param_1[2] = local_38;
  puStack_40 = pvVar7;
  if (pvVar7 != local_50) {
    puStack_40 = (undefined8 *)
                 ((long)pvVar7 + ~((ulong)((long)pvVar7 + (-0x24 - (long)local_50)) / 0x24) * 0x24);
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    local_38 = lVar3;
    operator_delete(local_50);
  }
  return;
}

