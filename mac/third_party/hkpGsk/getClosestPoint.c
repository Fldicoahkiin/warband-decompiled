// hkpGsk::getClosestPoint(hkpGsk::GetClosesetPointInput const&, hkpGskCache&, hkVector4f&, hkVector4f&)  macOS 0x100785f80

undefined8 FUN_100785f80(undefined8 *param_1,ushort *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long *plVar5;
  float *pfVar6;
  ushort uVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  ushort uVar12;
  byte bVar13;
  ushort uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 local_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  ulong local_1b8;
  ulong uStack_1b0;
  undefined4 local_1a8;
  int local_1a4;
  float local_198;
  float local_194;
  float local_190;
  ushort local_18c;
  ushort local_17c;
  ushort local_16c;
  float local_118;
  float local_114;
  float local_110;
  undefined1 local_d8 [12];
  ushort local_cc;
  ushort local_bc;
  ushort local_ac;
  float local_88;
  float local_84;
  float local_80;
  long local_38;
  
  puVar8 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  _local_1c8 = (undefined1  [16])0x0;
  local_1a8 = 0;
  plVar5 = (long *)param_1[3];
  local_1b8 = (ulong)(byte)param_2[4] | (ulong)*(byte *)((long)param_2 + 9) << 0x20;
  uStack_1b0 = (ulong)((byte)param_2[5] & 0xf) | (ulong)(byte)((byte)param_2[5] >> 4) << 0x20;
  local_1a4 = 0;
  (**(code **)(*(long *)param_1[2] + 0x58))
            ((long *)param_1[2],param_2,(ulong)(byte)param_2[4],&local_198);
  (**(code **)(*plVar5 + 0x58))(plVar5,param_2 + (int)local_1b8,local_1b8 >> 0x20,local_d8);
  FUN_1007850e0(&local_1b8,param_1[2],param_1[3],*param_1,local_1c8);
  iVar9 = (int)local_1b8;
  if (local_1a4 != 0) {
    *(char *)(param_2 + 4) = (char)local_1b8;
    *(char *)((long)param_2 + 9) = (char)(local_1b8 >> 0x20);
    if (1 < iVar9) {
      if (local_18c < local_17c) {
        uVar14 = local_18c;
        uVar12 = local_17c;
      }
      else {
        uVar14 = local_17c;
        uVar12 = local_18c;
      }
      if (2 < iVar9) {
        bVar13 = (local_18c < local_17c) + 1;
        uVar7 = uVar12;
        if (local_16c <= uVar12) {
          uVar7 = local_16c;
          local_16c = uVar12;
          bVar13 = -(local_18c < local_17c) & 1;
        }
        uVar12 = uVar7;
        if (bVar13 == 1) {
          uVar12 = uVar14;
          uVar14 = uVar7;
        }
        param_2[2] = uVar12;
        uVar12 = local_16c;
      }
      local_18c = uVar12;
      param_2[1] = uVar14;
    }
    *param_2 = local_18c;
    iVar11 = (int)(local_1b8 >> 0x20);
    if (1 < iVar11) {
      if (local_cc < local_bc) {
        uVar12 = local_cc;
        uVar14 = local_bc;
      }
      else {
        uVar12 = local_bc;
        uVar14 = local_cc;
      }
      if (2 < iVar11) {
        bVar13 = (local_cc < local_bc) + 1;
        uVar7 = uVar14;
        if (local_ac <= uVar14) {
          uVar7 = local_ac;
          local_ac = uVar14;
          bVar13 = -(local_cc < local_bc) & 1;
        }
        uVar14 = uVar7;
        if (bVar13 == 1) {
          uVar14 = uVar12;
          uVar12 = uVar7;
        }
        param_2[(long)((local_1b8 << 0x20) + 0x200000000) >> 0x20] = uVar14;
        uVar14 = local_ac;
      }
      local_cc = uVar14;
      param_2[(long)((local_1b8 << 0x20) + 0x100000000) >> 0x20] = uVar12;
    }
    param_2[iVar9] = local_cc;
  }
  fVar19 = *(float *)(param_1[3] + 0x18);
  pfVar6 = (float *)param_1[1];
  fVar16 = (fStack_1bc - *(float *)(param_1[2] + 0x18)) - fVar19;
  fVar15 = *pfVar6;
  *param_3 = fVar15 * (float)local_1c8._0_4_;
  fVar17 = pfVar6[1];
  param_3[1] = fVar17 * (float)local_1c8._0_4_;
  fVar18 = pfVar6[2];
  param_3[2] = fVar18 * (float)local_1c8._0_4_;
  fVar1 = pfVar6[3];
  param_3[3] = fVar1 * (float)local_1c8._0_4_;
  fVar15 = pfVar6[4] * (float)local_1c8._4_4_ + fVar15 * (float)local_1c8._0_4_;
  *param_3 = fVar15;
  fVar17 = pfVar6[5] * (float)local_1c8._4_4_ + fVar17 * (float)local_1c8._0_4_;
  param_3[1] = fVar17;
  fVar18 = pfVar6[6] * (float)local_1c8._4_4_ + fVar18 * (float)local_1c8._0_4_;
  param_3[2] = fVar18;
  param_3[3] = pfVar6[7] * (float)local_1c8._4_4_ + fVar1 * (float)local_1c8._0_4_;
  *param_3 = pfVar6[8] * fStack_1c0 + fVar15;
  param_3[1] = pfVar6[9] * fStack_1c0 + fVar17;
  param_3[2] = pfVar6[10] * fStack_1c0 + fVar18;
  param_3[3] = fVar16;
  uVar10 = 1;
  if (fVar16 < *(float *)(param_1 + 4)) {
    if (iVar9 == 1) {
      fVar19 = fVar19 - fStack_1bc;
      local_198 = (float)local_1c8._0_4_ * fVar19 + local_198;
      local_194 = (float)local_1c8._4_4_ * fVar19 + local_194;
      local_190 = fVar19 * fStack_1c0 + local_190;
    }
    else if ((local_1b8 & 0xffffffff00000000) == 0x100000000) {
      local_198 = (float)local_1c8._0_4_ * fVar19 + local_118;
      local_194 = (float)local_1c8._4_4_ * fVar19 + local_114;
      local_190 = fStack_1c0 * fVar19 + local_110;
    }
    else {
      fVar19 = fVar19 - fStack_1bc;
      local_198 = (float)local_1c8._0_4_ * fVar19 + local_88;
      local_194 = (float)local_1c8._4_4_ * fVar19 + local_84;
      local_190 = fVar19 * fStack_1c0 + local_80;
    }
    pfVar6 = (float *)param_1[1];
    fVar19 = pfVar6[1];
    fVar15 = pfVar6[2];
    fVar17 = pfVar6[3];
    fVar18 = pfVar6[5];
    fVar1 = pfVar6[6];
    fVar16 = pfVar6[7];
    fVar2 = pfVar6[9];
    fVar3 = pfVar6[10];
    fVar4 = pfVar6[0xb];
    *param_4 = pfVar6[8] * local_190 + pfVar6[4] * local_194 + *pfVar6 * local_198 + pfVar6[0xc];
    param_4[1] = fVar2 * local_190 + fVar18 * local_194 + fVar19 * local_198 + pfVar6[0xd];
    param_4[2] = fVar3 * local_190 + fVar1 * local_194 + fVar15 * local_198 + pfVar6[0xe];
    param_4[3] = local_190 * fVar4 + local_194 * fVar16 + local_198 * fVar17 + pfVar6[0xf];
    uVar10 = 0;
  }
  if (*(long *)puVar8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar10;
}

