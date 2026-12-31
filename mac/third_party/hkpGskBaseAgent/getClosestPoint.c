// hkpGskBaseAgent::_getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpExtendedGskOut&)  macOS 0x1008cde30

undefined8
FUN_1008cde30(long *param_1,long *param_2,float *param_3,long param_4,long param_5,float *param_6)

{
  float fVar1;
  long *plVar2;
  long *plVar3;
  float *pfVar4;
  int iVar5;
  undefined1 uVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined1 local_1c8 [16];
  ulong local_1b8;
  ulong uStack_1b0;
  undefined4 local_1a8;
  int local_1a4;
  undefined1 local_198 [192];
  undefined1 local_d8 [160];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar2 = (long *)*param_1;
  plVar3 = (long *)*param_2;
  local_1a8 = 0;
  local_1b8 = (ulong)*(byte *)(param_5 + 8) | (ulong)*(byte *)(param_5 + 9) << 0x20;
  uStack_1b0 = (ulong)(*(byte *)(param_5 + 10) & 0xf) |
               (ulong)(*(byte *)(param_5 + 10) >> 4) << 0x20;
  local_1a4 = 0;
  (**(code **)(*plVar2 + 0x58))(plVar2,param_5,(ulong)*(byte *)(param_5 + 8),local_198);
  (**(code **)(*plVar3 + 0x58))
            (plVar3,param_5 + (long)(int)local_1b8 * 2,local_1b8 >> 0x20,local_d8);
  iVar5 = FUN_1007850e0(&local_1b8,plVar2,plVar3,param_3,local_1c8);
  if (iVar5 == 0) {
    FUN_100785ef0(&local_1b8,local_1c8,param_6);
    pfVar4 = (float *)param_1[2];
    fVar11 = *param_6;
    fVar10 = param_6[1];
    fVar8 = param_6[2];
    fVar7 = *pfVar4;
    param_6[0x10] = fVar7 * fVar11;
    fVar12 = pfVar4[1];
    param_6[0x11] = fVar12 * fVar11;
    fVar13 = pfVar4[2];
    param_6[0x12] = fVar13 * fVar11;
    fVar1 = pfVar4[3];
    param_6[0x13] = fVar1 * fVar11;
    fVar14 = pfVar4[4] * fVar10 + fVar7 * fVar11;
    param_6[0x10] = fVar14;
    fVar7 = pfVar4[5] * fVar10 + fVar12 * fVar11;
    param_6[0x11] = fVar7;
    fVar12 = pfVar4[6] * fVar10 + fVar13 * fVar11;
    param_6[0x12] = fVar12;
    fVar13 = pfVar4[7] * fVar10 + fVar1 * fVar11;
    param_6[0x13] = fVar13;
    param_6[0x10] = pfVar4[8] * fVar8 + fVar14;
    param_6[0x11] = pfVar4[9] * fVar8 + fVar7;
    param_6[0x12] = pfVar4[10] * fVar8 + fVar12;
    param_6[0x13] = pfVar4[0xb] * fVar8 + fVar13;
    *(undefined8 *)(param_6 + 0x14) = *(undefined8 *)(param_6 + 0x10);
    *(undefined8 *)(param_6 + 0x16) = *(undefined8 *)(param_6 + 0x12);
    fVar7 = (param_6[8] - *(float *)(plVar2 + 3)) - *(float *)(plVar3 + 3);
    param_6[8] = fVar7;
    if (*(float *)(param_4 + 0x10) <= fVar7) {
      uVar6 = 0;
    }
    else {
      fVar12 = -*(float *)(plVar2 + 3);
      auVar9._0_4_ = fVar11 * fVar12 + param_6[4];
      auVar9._4_4_ = (float)((ulong)*(undefined8 *)param_6 >> 0x20) * fVar12 + param_6[5];
      auVar9._8_4_ = fVar8 * fVar12 + param_6[6];
      auVar9._12_4_ = param_6[3] * fVar12 + param_6[7];
      *(undefined1 (*) [16])(param_6 + 4) = auVar9;
      fVar13 = (auVar9._0_4_ - fVar11 * fVar7) - param_3[0xc];
      fVar12 = (auVar9._4_4_ - fVar10 * fVar7) - param_3[0xd];
      fVar8 = (auVar9._8_4_ - fVar8 * fVar7) - param_3[0xe];
      fVar11 = param_3[2] * fVar8 + param_3[1] * fVar12 + *param_3 * fVar13;
      fVar10 = param_3[6] * fVar8 + param_3[5] * fVar12 + param_3[4] * fVar13;
      fVar8 = fVar8 * param_3[10] + fVar12 * param_3[9] + fVar13 * param_3[8];
      param_6[0xc] = fVar11;
      param_6[0xd] = fVar10;
      param_6[0xe] = fVar8;
      param_6[0xf] = fVar8;
      uVar6 = 1;
      if ((*(char *)((long)plVar3 + 0xc) == '\x02') && (*(int *)(param_4 + 8) != 0)) {
        if (local_1a4 != 0) {
          FUN_100785dc0(&local_1b8,param_5,param_5 + 9);
          fVar11 = param_6[0xc];
          fVar10 = param_6[0xd];
          fVar8 = param_6[0xe];
        }
        local_1d8 = *(undefined8 *)(param_6 + 0x10);
        uStack_1d0 = *(undefined8 *)(param_6 + 0x12);
        pfVar4 = (float *)param_2[2];
        local_1e8 = pfVar4[8] * fVar8 + pfVar4[4] * fVar10 + *pfVar4 * fVar11 + pfVar4[0xc];
        local_1e4 = pfVar4[9] * fVar8 + pfVar4[5] * fVar10 + pfVar4[1] * fVar11 + pfVar4[0xd];
        local_1e0 = pfVar4[10] * fVar8 + pfVar4[6] * fVar10 + pfVar4[2] * fVar11 + pfVar4[0xe];
        local_1dc = fVar8 * pfVar4[0xb] + fVar10 * pfVar4[7] + fVar11 * pfVar4[3] + pfVar4[0xf];
        iVar5 = (**(code **)(*plVar3 + 0x78))
                          (plVar3,param_5 + (ulong)*(byte *)(param_5 + 8) * 2,param_5 + 9,&local_1e8
                           ,pfVar4,plVar2,param_1[2],&local_1d8);
        if (*(int *)(param_4 + 0xc) == 0 && iVar5 == 0) {
          uVar6 = 0;
        }
        else if (iVar5 == 1) {
          *(undefined8 *)(param_6 + 0x10) = local_1d8;
          *(undefined8 *)(param_6 + 0x12) = uStack_1d0;
        }
      }
    }
  }
  else {
    uVar6 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)PTR____stack_chk_guard_100c10798 >> 8),uVar6);
}

