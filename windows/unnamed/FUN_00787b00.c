// FUN_00787b00  Windows 0x787b00

void __fastcall FUN_00787b00(undefined4 param_1,float *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  short *psVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int local_78;
  float local_74;
  float local_70 [8];
  float local_50;
  float local_30;
  float local_2c;
  
  *param_4 = *param_4 + -0x10;
  local_74 = *(float *)(param_3 + 0x20);
  fVar4 = local_74 * param_2[8];
  pfVar10 = param_2;
  pfVar9 = local_70;
  for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_30 = param_2[0x10] * local_74;
  local_2c = local_74 * param_2[0x11];
  puVar2 = *(ushort **)(param_3 + 0x14);
  uVar1 = *puVar2;
  while (0x16 < uVar1) {
    puVar2 = *(ushort **)(puVar2 + 10);
    uVar1 = *puVar2;
  }
  uVar6 = (uint)puVar2[2];
  uVar11 = (uint)(byte)puVar2[5];
  puVar8 = puVar2 + (uint)puVar2[3] * 0x10 + 0x18;
  local_78 = 0;
  if (3 < uVar6) {
    local_74 = (float)((uVar6 - 4 >> 2) + 1);
    pfVar10 = (float *)(puVar2 + 0x36);
    local_78 = (int)local_74 * 4;
    do {
      fVar5 = (*(float *)(param_3 + 0x24) * param_2[1] * *param_2) / *(float *)(param_3 + 0x20) +
              pfVar10[-8];
      if (fVar5 < *(float *)(puVar8 + 8)) {
        *(float *)(puVar8 + 8) = fVar5;
      }
      fVar5 = (*(float *)(param_3 + 0x24) * param_2[1] * *param_2) / *(float *)(param_3 + 0x20) +
              *pfVar10;
      if (fVar5 < *(float *)((int)puVar8 + uVar11 + 0x10)) {
        *(float *)((int)puVar8 + uVar11 + 0x10) = fVar5;
      }
      fVar5 = (*(float *)(param_3 + 0x24) * param_2[1] * *param_2) / *(float *)(param_3 + 0x20) +
              pfVar10[8];
      if (fVar5 < *(float *)(puVar8 + uVar11 + 8)) {
        *(float *)(puVar8 + uVar11 + 8) = fVar5;
      }
      fVar5 = (*(float *)(param_3 + 0x24) * param_2[1] * *param_2) / *(float *)(param_3 + 0x20) +
              pfVar10[0x10];
      if (fVar5 < *(float *)((int)puVar8 + uVar11 * 3 + 0x10)) {
        *(float *)((int)puVar8 + uVar11 * 3 + 0x10) = fVar5;
      }
      puVar8 = puVar8 + uVar11 * 2;
      pfVar10 = pfVar10 + 0x20;
      local_74 = (float)((int)local_74 + -1);
    } while (local_74 != 0.0);
    local_74 = 0.0;
  }
  if (local_78 < (int)uVar6) {
    pfVar10 = (float *)(puVar2 + local_78 * 0x10 + 0x26);
    pfVar9 = (float *)(puVar8 + 8);
    local_74 = (float)(uVar6 - local_78);
    do {
      fVar5 = (*(float *)(param_3 + 0x24) * param_2[1] * *param_2) / *(float *)(param_3 + 0x20) +
              *pfVar10;
      if (fVar5 < *pfVar9) {
        *pfVar9 = fVar5;
      }
      pfVar9 = (float *)((int)pfVar9 + uVar11);
      pfVar10 = pfVar10 + 8;
      local_74 = (float)((int)local_74 + -1);
    } while (local_74 != 0.0);
  }
  psVar3 = *(short **)(param_3 + 0x14);
  local_50 = fVar4;
  if (*psVar3 == 0x16) {
    local_74 = (float)CONCAT31(local_74._1_3_,1);
    FUN_007a7e30(psVar3,local_70,local_74);
    return;
  }
  FUN_00788830(psVar3,*(undefined2 *)(param_3 + 0x12),local_70,param_4);
  return;
}

