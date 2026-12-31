// FUN_1008c2170  macOS 0x1008c2170

undefined8 FUN_1008c2170(long *param_1,long *param_2,long param_3,float *param_4)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78 [5];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *param_2;
  pfVar2 = (float *)param_2[2];
  lVar3 = *param_1;
  lVar4 = param_1[2];
  fVar9 = *(float *)(lVar1 + 0x30);
  fVar13 = *(float *)(lVar1 + 0x34);
  fVar12 = *(float *)(lVar1 + 0x38);
  local_48 = fVar12 * pfVar2[8] + fVar13 * pfVar2[4] + fVar9 * *pfVar2 + pfVar2[0xc];
  fStack_44 = fVar12 * pfVar2[9] + fVar13 * pfVar2[5] + fVar9 * pfVar2[1] + pfVar2[0xd];
  fStack_40 = fVar12 * pfVar2[10] + fVar13 * pfVar2[6] + fVar9 * pfVar2[2] + pfVar2[0xe];
  fStack_3c = fVar12 * pfVar2[0xb] + fVar13 * pfVar2[7] + fVar9 * pfVar2[3] + pfVar2[0xf];
  fVar9 = *(float *)(lVar1 + 0x20);
  fVar13 = *(float *)(lVar1 + 0x24);
  fVar12 = *(float *)(lVar1 + 0x28);
  local_58 = fVar12 * pfVar2[8] + fVar13 * pfVar2[4] + fVar9 * *pfVar2 + pfVar2[0xc];
  fStack_54 = fVar12 * pfVar2[9] + fVar13 * pfVar2[5] + fVar9 * pfVar2[1] + pfVar2[0xd];
  fStack_50 = fVar12 * pfVar2[10] + fVar13 * pfVar2[6] + fVar9 * pfVar2[2] + pfVar2[0xe];
  fStack_4c = fVar12 * pfVar2[0xb] + fVar13 * pfVar2[7] + fVar9 * pfVar2[3] + pfVar2[0xf];
  FUN_100809840(lVar4 + 0x30,&local_58,&local_48,local_78 + 4);
  local_78[4] = *(float *)(lVar4 + 0x30) - local_78[4];
  fStack_64 = *(float *)(lVar4 + 0x34) - fStack_64;
  fStack_60 = *(float *)(lVar4 + 0x38) - fStack_60;
  fVar13 = *(float *)(lVar3 + 0x18) + *(float *)(lVar1 + 0x18);
  fVar9 = *(float *)(param_3 + 0x10) + fVar13;
  fVar12 = fStack_60 * fStack_60 + fStack_64 * fStack_64 + local_78[4] * local_78[4];
  uVar6 = 0;
  if (fVar12 < fVar9 * fVar9) {
    fVar9 = 0.0;
    if (fVar12 <= 0.0) {
      local_88 = local_48 - local_58;
      fStack_84 = fStack_44 - fStack_54;
      fStack_80 = fStack_40 - fStack_50;
      fStack_7c = fStack_3c - fStack_4c;
      fVar10 = ABS(local_88);
      fVar11 = ABS(fStack_84);
      fVar12 = fVar11;
      if (fVar10 <= fVar11) {
        fVar12 = fVar10;
      }
      uVar7 = (ulong)(fVar11 < fVar10) ^ 1;
      local_78[0] = 0.0;
      local_78[1] = 0.0;
      local_78[2] = 0.0;
      local_78[3] = 0.0;
      uVar8 = 2;
      if (ABS(fStack_80) < fVar12) {
        uVar8 = (ulong)(fVar11 < fVar10);
      }
      local_78[uVar7] = *(float *)((ulong)&local_88 | uVar8 << 2);
      *(uint *)(uVar8 << 2 | (ulong)local_78) = *(uint *)(uVar7 * 4 | (ulong)&local_88) ^ 0x80000000
      ;
    }
    else {
      fVar10 = fVar12 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar9 = (fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9) * fVar12;
      local_78[0] = local_78[4];
      local_78[1] = fStack_64;
      local_78[2] = fStack_60;
      local_78[3] = *(float *)(lVar4 + 0x3c) - fStack_5c;
    }
    fVar12 = local_78[2] * local_78[2] + local_78[1] * local_78[1] + local_78[0] * local_78[0];
    fVar10 = 0.0;
    if (0.0 < fVar12) {
      fVar10 = fVar12 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar10 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar10 * fVar12;
      fVar10 = fVar12 * 1.5 - fVar12 * fVar12 * fVar10 * fVar12;
    }
    local_78[0] = fVar10 * local_78[0];
    local_78[1] = fVar10 * local_78[1];
    local_78[2] = fVar10 * local_78[2];
    local_78[3] = fVar10 * local_78[3];
    fVar13 = fVar9 - fVar13;
    param_4[4] = local_78[0];
    param_4[5] = local_78[1];
    param_4[6] = local_78[2];
    param_4[7] = fVar13;
    fVar9 = *(float *)(lVar1 + 0x18) - fVar9;
    fVar12 = *(float *)(lVar4 + 0x34);
    fVar10 = *(float *)(lVar4 + 0x38);
    fVar11 = *(float *)(lVar4 + 0x3c);
    *param_4 = fVar9 * local_78[0] + *(float *)(lVar4 + 0x30);
    param_4[1] = local_78[1] * fVar9 + fVar12;
    param_4[2] = local_78[2] * fVar9 + fVar10;
    param_4[3] = fVar9 * fVar13 + fVar11;
    uVar6 = 1;
  }
  if (*(long *)puVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

