// FUN_100748020  macOS 0x100748020

void FUN_100748020(long param_1)

{
  float *pfVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_e8 [2];
  float local_e0 [2];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8 [5];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar1 = *(float **)(param_1 + 0x80);
  fVar6 = *pfVar1 - pfVar1[4];
  fVar7 = pfVar1[1] - pfVar1[5];
  fVar8 = pfVar1[2] - pfVar1[6];
  fStack_ac = pfVar1[3] - pfVar1[7];
  fVar9 = ABS(fVar6);
  fVar10 = ABS(fVar7);
  fVar11 = fVar10;
  if (fVar9 <= fVar10) {
    fVar11 = fVar9;
  }
  uVar4 = (ulong)(fVar10 < fVar9) ^ 1;
  local_c8[0] = 0.0;
  local_c8[1] = 0.0;
  local_c8[2] = 0.0;
  local_c8[3] = 0.0;
  uVar5 = 2;
  if (ABS(fVar8) < fVar11) {
    uVar5 = (ulong)(fVar10 < fVar9);
  }
  local_c8[4] = fVar6;
  fStack_b4 = fVar7;
  fStack_b0 = fVar8;
  local_c8[uVar4] = *(float *)((ulong)(local_c8 + 4) | uVar5 << 2);
  *(uint *)(uVar5 << 2 | (ulong)local_c8) =
       *(uint *)(uVar4 * 4 | (ulong)(local_c8 + 4)) ^ 0x80000000;
  local_d8 = fVar7 * local_c8[2] - fVar8 * local_c8[1];
  fStack_d4 = fVar8 * local_c8[0] - local_c8[2] * fVar6;
  fStack_d0 = local_c8[1] * fVar6 - fVar7 * local_c8[0];
  fVar11 = local_c8[2] * local_c8[2] + local_c8[1] * local_c8[1] + local_c8[0] * local_c8[0];
  fStack_cc = 0.0;
  fVar6 = 0.0;
  if (0.0 < fVar11) {
    fVar6 = fVar11 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar6 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar6 * fVar11;
    fVar6 = fVar11 * 1.5 - fVar11 * fVar11 * fVar6 * fVar11;
  }
  local_c8[1] = fVar6 * local_c8[1];
  local_c8[0] = fVar6 * local_c8[0];
  local_c8[3] = fVar6 * local_c8[3];
  local_c8[2] = fVar6 * local_c8[2];
  fVar11 = fStack_d0 * fStack_d0 + fStack_d4 * fStack_d4 + local_d8 * local_d8;
  if (0.0 < fVar11) {
    fVar6 = fVar11 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar6 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar6 * fVar11;
    fStack_cc = fVar11 * 1.5 - fVar11 * fVar11 * fVar6 * fVar11;
  }
  local_d8 = fStack_cc * local_d8;
  fStack_d4 = fStack_cc * fStack_d4;
  fStack_d0 = fStack_cc * fStack_d0;
  fStack_cc = fStack_cc * 0.0;
  FUN_1007459b0(param_1,local_c8,pfVar1,&local_68,local_e0);
  FUN_1007459b0(param_1,&local_d8,*(undefined8 *)(param_1 + 0x80),&local_a8,local_e8);
  lVar3 = *(long *)(param_1 + 0x80);
  if (local_e0[0] <= local_e8[0]) {
    *(undefined8 *)(lVar3 + 0x20) = local_a8;
    *(undefined8 *)(lVar3 + 0x28) = uStack_a0;
    lVar3 = *(long *)(param_1 + 0x70);
    *(undefined8 *)(lVar3 + 0x20) = local_98;
    *(undefined8 *)(lVar3 + 0x28) = uStack_90;
    lVar3 = *(long *)(param_1 + 0x78);
    local_48 = local_88;
    uStack_40 = uStack_80;
  }
  else {
    *(undefined8 *)(lVar3 + 0x20) = local_68;
    *(undefined8 *)(lVar3 + 0x28) = uStack_60;
    lVar3 = *(long *)(param_1 + 0x70);
    *(undefined8 *)(lVar3 + 0x20) = local_58;
    *(undefined8 *)(lVar3 + 0x28) = uStack_50;
    lVar3 = *(long *)(param_1 + 0x78);
  }
  *(undefined8 *)(lVar3 + 0x20) = local_48;
  *(undefined8 *)(lVar3 + 0x28) = uStack_40;
  *(undefined4 *)(param_1 + 0x88) = 3;
  if (*(long *)puVar2 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

