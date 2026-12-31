// FUN_005c3160  Windows 0x5c3160

void __thiscall FUN_005c3160(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_30;
  uint local_2c;
  int local_28;
  
  FUN_0041c530();
  iVar8 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar9 = iVar8 >> 0x1f;
  local_2c = 0;
  if (iVar8 / 0x48 + iVar9 != iVar9) {
    local_30 = 0;
    local_28 = 0;
    do {
      iVar9 = *(int *)(param_1 + 0x19c) + local_28;
      uVar5 = *(ushort *)(iVar9 + 0x38);
      fVar1 = *(float *)(iVar9 + 0x28);
      fVar2 = *param_2;
      iVar8 = (uint)uVar5 * 0x18;
      iVar10 = 0;
      fVar3 = *(float *)(iVar9 + 0x2c);
      fVar4 = *param_2;
      pfVar6 = (float *)(*(int *)(param_1 + 0x1bc) + iVar8);
      *pfVar6 = *pfVar6 + *(float *)(*(int *)(param_1 + 0x19c) + 0x24 + local_28) * *param_2;
      pfVar6[1] = pfVar6[1] + fVar1 * fVar2;
      pfVar6[2] = pfVar6[2] + fVar3 * fVar4;
      iVar9 = *(int *)(param_1 + 0x19c) + 0x24 + local_28;
      fVar1 = *(float *)(iVar9 + 4);
      fVar2 = *param_2;
      fVar3 = *(float *)(iVar9 + 8);
      fVar4 = *param_2;
      pfVar6 = (float *)(iVar8 + 0xc + *(int *)(param_1 + 0x1bc));
      *pfVar6 = *pfVar6 + *(float *)(*(int *)(param_1 + 0x19c) + 0x24 + local_28) * *param_2;
      pfVar6[1] = pfVar6[1] + fVar1 * fVar2;
      pfVar6[2] = fVar3 * fVar4 + pfVar6[2];
      if (0 < *(int *)(param_1 + 0x214)) {
        iVar9 = 0;
        do {
          pfVar6 = (float *)(*(int *)(*(int *)(param_1 + 0x20c) + 0x14 + iVar9) + local_30);
          iVar8 = *(int *)(param_1 + 0x20c) + iVar9;
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0x20;
          fVar1 = pfVar6[1];
          fVar2 = *param_2;
          fVar3 = pfVar6[2];
          fVar4 = *param_2;
          pfVar7 = (float *)(*(int *)(iVar8 + 4) + (uint)uVar5 * 0xc);
          *pfVar7 = *pfVar7 + *param_2 * *pfVar6;
          pfVar7[1] = pfVar7[1] + fVar1 * fVar2;
          pfVar7[2] = fVar3 * fVar4 + pfVar7[2];
        } while (iVar10 < *(int *)(param_1 + 0x214));
      }
      local_30 = local_30 + 0xc;
      local_2c = local_2c + 1;
      local_28 = local_28 + 0x48;
    } while (local_2c < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  FUN_0041f2d0();
  return;
}

