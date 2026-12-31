// hkpConvexPenetrationUtil::calculatePenetrationDepth(hkpGskOut&)  macOS 0x100746ac0

int FUN_100746ac0(float *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  float *pfVar21;
  float *pfVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  int local_434c;
  float local_4348;
  float local_4344;
  float local_4340;
  float local_433c;
  undefined1 local_4338 [8];
  int local_4330;
  undefined4 local_432c;
  int local_4328;
  undefined8 local_4318;
  undefined8 uStack_4310;
  undefined8 local_4308;
  undefined8 uStack_4300;
  undefined8 local_42f8;
  undefined8 uStack_42f0;
  float local_42e8 [4];
  undefined8 local_42d8;
  undefined8 uStack_42d0;
  undefined8 local_42c8;
  undefined8 uStack_42c0;
  undefined8 local_42b8;
  undefined8 uStack_42b0;
  undefined8 local_42a8;
  undefined8 local_4298;
  undefined8 uStack_4290;
  undefined8 local_4288;
  undefined8 uStack_4280;
  undefined8 local_4278;
  undefined8 uStack_4270;
  undefined8 local_4268;
  undefined4 local_4258;
  undefined4 uStack_4254;
  undefined4 uStack_4250;
  undefined4 uStack_424c;
  undefined8 local_4248;
  undefined8 uStack_4240;
  undefined8 local_4238;
  undefined8 uStack_4230;
  undefined8 local_4228;
  float local_3238 [28];
  float local_31c8;
  float local_31b8 [3168];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  do {
    local_434c = 0;
    iVar19 = FUN_100746160(param_1,param_2,&local_434c);
    if (iVar19 == 1) {
      iVar19 = local_434c;
      if (local_434c != 3) goto LAB_100746ea1;
    }
    else {
      puVar1 = *(undefined8 **)(param_1 + 0x1c);
      puVar2 = *(undefined8 **)(param_1 + 0x1e);
      puVar3 = *(undefined8 **)(param_1 + 0x20);
      local_4330 = 4;
      local_4308 = *puVar1;
      uStack_4300 = puVar1[1];
      local_42f8 = *puVar2;
      uStack_42f0 = puVar2[1];
      local_4318 = *puVar3;
      uStack_4310 = puVar3[1];
      local_42e8[0] = 0.0;
      local_42e8[1] = 0.0;
      local_42c8 = puVar1[2];
      uStack_42c0 = puVar1[3];
      local_42b8 = puVar2[2];
      uStack_42b0 = puVar2[3];
      local_42d8 = puVar3[2];
      uStack_42d0 = puVar3[3];
      local_42a8 = 0;
      local_4288 = puVar1[4];
      uStack_4280 = puVar1[5];
      local_4278 = puVar2[4];
      uStack_4270 = puVar2[5];
      local_4298 = puVar3[4];
      uStack_4290 = puVar3[5];
      local_4268 = 0;
      local_4248 = puVar1[6];
      uStack_4240 = puVar1[7];
      local_4238 = puVar2[6];
      uStack_4230 = puVar2[7];
      local_4258 = *(undefined4 *)(puVar3 + 6);
      uStack_4254 = *(undefined4 *)((long)puVar3 + 0x34);
      uStack_4250 = *(undefined4 *)(puVar3 + 7);
      uStack_424c = *(undefined4 *)((long)puVar3 + 0x3c);
      local_4228 = 0;
      FUN_10000ddd0(local_4338);
      local_432c = 0;
      while( true ) {
        pfVar22 = local_3238;
        if (-1 < local_4328 + -2) {
          iVar19 = local_4328 + -1;
          pfVar21 = local_31b8;
          fVar24 = local_31c8;
          do {
            if (pfVar21[0x1c] < fVar24) {
              fVar24 = pfVar21[0x1c];
              pfVar22 = pfVar21;
            }
            pfVar21 = pfVar21 + 0x20;
            iVar19 = iVar19 + -1;
          } while (0 < iVar19);
        }
        lVar23 = (long)local_4330;
        local_4330 = local_4330 + 1;
        (local_42e8 + lVar23 * 0x10)[0] = 0.0;
        (local_42e8 + lVar23 * 0x10)[1] = 0.0;
        (**(code **)(**(long **)(param_1 + 0x16) + 0x50))
                  (*(long **)(param_1 + 0x16),pfVar22,local_42e8 + (lVar23 * 8 + -4) * 2);
        fVar24 = pfVar22[1];
        fVar25 = -*pfVar22;
        fVar20 = pfVar22[2];
        local_4348 = (*param_1 * fVar25 - param_1[1] * fVar24) - param_1[2] * fVar20;
        local_4344 = (param_1[4] * fVar25 - param_1[5] * fVar24) - param_1[6] * fVar20;
        local_4340 = (fVar25 * param_1[8] - fVar24 * param_1[9]) - fVar20 * param_1[10];
        local_433c = local_4340;
        (**(code **)(**(long **)(param_1 + 0x18) + 0x50))
                  (*(long **)(param_1 + 0x18),&local_4348,local_42e8 + (lVar23 * 8 + -2) * 2);
        fVar24 = local_42e8[(lVar23 * 8 + -2) * 2];
        fVar4 = param_1[1];
        fVar5 = param_1[2];
        fVar6 = param_1[3];
        fVar7 = param_1[5];
        fVar8 = param_1[6];
        fVar9 = param_1[7];
        fVar10 = param_1[9];
        fVar11 = param_1[10];
        fVar12 = param_1[0xb];
        fVar13 = param_1[0xd];
        fVar14 = param_1[0xe];
        fVar15 = param_1[0xf];
        fVar20 = local_42e8[lVar23 * 0x10 + -3];
        fVar25 = local_42e8[(lVar23 * 8 + -1) * 2];
        fVar16 = local_42e8[lVar23 * 0x10 + -7];
        fVar17 = local_42e8[(lVar23 * 8 + -3) * 2];
        fVar18 = local_42e8[lVar23 * 0x10 + -5];
        local_42e8[(lVar23 * 8 + -6) * 2] =
             local_42e8[(lVar23 * 8 + -4) * 2] -
             (fVar25 * param_1[8] + fVar20 * param_1[4] + *param_1 * fVar24 + param_1[0xc]);
        local_42e8[lVar23 * 0x10 + -0xb] =
             fVar16 - (fVar25 * fVar10 + fVar20 * fVar7 + fVar4 * fVar24 + fVar13);
        local_42e8[(lVar23 * 8 + -5) * 2] =
             fVar17 - (fVar25 * fVar11 + fVar20 * fVar8 + fVar5 * fVar24 + fVar14);
        local_42e8[lVar23 * 0x10 + -9] =
             fVar18 - (fVar25 * fVar12 + fVar20 * fVar9 + fVar6 * fVar24 + fVar15);
        iVar19 = FUN_100745d60(param_1,local_4338,pfVar22,local_42e8 + (lVar23 * 8 + -6) * 2,
                               &local_434c);
        if (iVar19 == 1) break;
        if (0x36 < local_4330) {
          local_434c = 2;
          goto LAB_100746e8d;
        }
      }
      if (local_434c != 3) {
LAB_100746e8d:
        iVar19 = local_434c;
        FUN_100745f90(param_1,local_4338,pfVar22,param_2);
LAB_100746ea1:
        if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
        return iVar19;
      }
    }
    fVar24 = param_1[0x1a];
    fVar20 = (float)((int)fVar24 + 1);
    param_1[0x1a] = fVar20;
    if (fVar24 == 0.0) {
      param_1[0x22] = 1.4013e-45;
    }
    else {
      iVar19 = 3;
      if (0x13 < (int)fVar20) goto LAB_100746ea1;
      param_1[0x22] = 0.0;
      fVar24 = ((float)((int)fVar20 * 0x41c64e6d + 0x3039U & 0x7fffffff) * 4.656613e-10 + -0.0001) *
               0.0002;
      param_1[0xc] = param_1[0xc] + fVar24;
      param_1[0xd] = param_1[0xd] + fVar24;
      param_1[0xe] = param_1[0xe] + fVar24;
      param_1[0xf] = fVar24 + param_1[0xf];
    }
  } while( true );
}

