// FUN_00673dc0  Windows 0x673dc0

int __thiscall FUN_00673dc0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar7 = FUN_00673a60();
  FUN_00670490(param_2);
  iVar12 = *(int *)(iVar7 + 0x18);
  TlsGetValue(DAT_02dad240);
  uVar8 = FUN_00645ab0(iVar12 * 4,0x28);
  *(undefined4 *)(iVar7 + 0x14) = uVar8;
  *(undefined1 *)(iVar7 + 0x1e) = 1;
  puVar11 = *(undefined4 **)(param_2 + 0x14);
  puVar10 = *(undefined4 **)(iVar7 + 0x14);
  for (uVar9 = *(uint *)(param_2 + 0x18) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar10 = *puVar11;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar12 = 0;
  if (0 < *(int *)(iVar7 + 0x18)) {
    do {
      FUN_00644790();
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(iVar7 + 0x18));
  }
  local_30 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x90);
  local_2c = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x94);
  fVar1 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x98);
  fVar2 = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0x9c);
  fVar3 = *(float *)(param_1 + 0x90) + *(float *)(param_1 + 0xa0);
  fVar4 = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x94);
  fVar5 = *(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0x98);
  fVar6 = *(float *)(param_1 + 0xac) + *(float *)(param_1 + 0x9c);
  FUN_00672270();
  if (local_50 <= local_30) {
    local_30 = local_50;
  }
  if (local_4c <= local_2c) {
    local_2c = local_4c;
  }
  if (local_48 <= fVar1) {
    fVar1 = local_48;
  }
  if (local_44 <= fVar2) {
    fVar2 = local_44;
  }
  if (fVar3 <= local_40) {
    fVar3 = local_40;
  }
  if (fVar4 <= local_3c) {
    fVar4 = local_3c;
  }
  if (fVar5 <= local_38) {
    fVar5 = local_38;
  }
  if (fVar6 <= local_34) {
    fVar6 = local_34;
  }
  *(float *)(param_1 + 0xa0) = (fVar3 + local_30) * 0.5;
  *(float *)(param_1 + 0xa4) = (fVar4 + local_2c) * 0.5;
  *(float *)(param_1 + 0xa8) = (fVar5 + fVar1) * 0.5;
  *(float *)(param_1 + 0xac) = (fVar6 + fVar2) * 0.5;
  *(float *)(param_1 + 0x90) = (fVar3 - local_30) * 0.5;
  *(float *)(param_1 + 0x94) = (fVar4 - local_2c) * 0.5;
  *(float *)(param_1 + 0x98) = (fVar5 - fVar1) * 0.5;
  *(float *)(param_1 + 0x9c) = (fVar6 - fVar2) * 0.5;
  return *(int *)(param_1 + 0xc4) + -1;
}

