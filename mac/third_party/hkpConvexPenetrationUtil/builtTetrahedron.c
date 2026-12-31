// hkpConvexPenetrationUtil::builtTetrahedron(hkpGskOut&, hkpGskStatus&)  macOS 0x100746160

undefined8 FUN_100746160(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d0 [2];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  long local_30;
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((uint)param_1[0x22] < 5) {
    fVar13 = param_1[0x14];
    fVar12 = fVar13;
    switch(param_1[0x22]) {
    case 1.4013e-45:
      pfVar8 = *(float **)(param_1 + 0x20);
      iVar6 = -1;
      goto LAB_100746429;
    case 2.8026e-45:
      iVar6 = -1;
      goto LAB_100746491;
    case 4.2039e-45:
      iVar6 = -1;
      goto LAB_100746500;
    case 5.60519e-45:
      iVar6 = -1;
      goto LAB_10074697c;
    }
    while( true ) {
      fVar14 = param_1[0xc];
      fVar15 = param_1[0xd];
      fVar16 = param_1[0xe];
      local_c8 = -fVar14;
      fStack_c4 = -fVar15;
      fStack_c0 = -fVar16;
      fStack_bc = -param_1[0xf];
      if (fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 <= fVar12) {
        local_c8 = 0.0;
        fStack_c4 = 1.0;
        fStack_c0 = 0.0;
        fStack_bc = 0.0;
      }
      (**(code **)(**(long **)(param_1 + 0x16) + 0x50))
                (*(long **)(param_1 + 0x16),&local_c8,&local_68);
      fVar14 = -local_c8;
      local_b8 = (*param_1 * fVar14 - param_1[1] * fStack_c4) - param_1[2] * fStack_c0;
      fStack_b4 = (param_1[4] * fVar14 - param_1[5] * fStack_c4) - param_1[6] * fStack_c0;
      fStack_b0 = (fVar14 * param_1[8] - fStack_c4 * param_1[9]) - fStack_c0 * param_1[10];
      fStack_ac = fStack_b0;
      (**(code **)(**(long **)(param_1 + 0x18) + 0x50))
                (*(long **)(param_1 + 0x18),&local_b8,&local_58);
      local_78 = local_68 -
                 (fStack_50 * param_1[8] + fStack_54 * param_1[4] + *param_1 * local_58 +
                 param_1[0xc]);
      fStack_74 = fStack_64 -
                  (fStack_50 * param_1[9] + fStack_54 * param_1[5] + param_1[1] * local_58 +
                  param_1[0xd]);
      fStack_70 = fStack_60 -
                  (fStack_50 * param_1[10] + fStack_54 * param_1[6] + param_1[2] * local_58 +
                  param_1[0xe]);
      fStack_6c = fStack_5c -
                  (fStack_50 * param_1[0xb] + fStack_54 * param_1[7] + param_1[3] * local_58 +
                  param_1[0xf]);
      puVar1 = *(undefined8 **)(param_1 + 0x20);
      *puVar1 = CONCAT44(fStack_74,local_78);
      puVar1[1] = CONCAT44(fStack_6c,fStack_70);
      puVar1 = *(undefined8 **)(param_1 + 0x1c);
      *puVar1 = CONCAT44(fStack_64,local_68);
      puVar1[1] = CONCAT44(fStack_5c,fStack_60);
      puVar1 = *(undefined8 **)(param_1 + 0x1e);
      *puVar1 = CONCAT44(fStack_54,local_58);
      puVar1[1] = CONCAT44(uStack_4c,fStack_50);
      param_1[0x22] = 1.4013e-45;
      pfVar8 = *(float **)(param_1 + 0x20);
      fVar14 = pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8;
      iVar6 = 0;
      if (fVar14 <= fVar12) {
        fVar13 = 0.0;
        if (0.0 < fVar14) {
          fVar13 = SQRT(fVar14);
        }
        param_2[8] = fVar13;
        *(ulong *)param_2 = CONCAT44(fStack_c4,local_c8);
        *(ulong *)(param_2 + 2) = CONCAT44(fStack_bc,fStack_c0);
        param_2[4] = local_68;
        param_2[5] = fStack_64;
        param_2[6] = fStack_60;
        param_2[7] = fStack_5c;
        *param_3 = 0;
        goto LAB_100746a75;
      }
LAB_100746429:
      while( true ) {
        if (pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8 <= fVar13) break;
        FUN_100747c60(param_1);
        iVar6 = 1;
LAB_100746491:
        while( true ) {
          pfVar8 = *(float **)(param_1 + 0x20);
          if ((pfVar8[2] - pfVar8[6]) * (pfVar8[2] - pfVar8[6]) +
              (pfVar8[1] - pfVar8[5]) * (pfVar8[1] - pfVar8[5]) +
              (*pfVar8 - pfVar8[4]) * (*pfVar8 - pfVar8[4]) <= fVar13) break;
          FUN_100748020(param_1);
          iVar6 = 2;
LAB_100746500:
          while( true ) {
            pfVar11 = param_1 + 0x20;
            pfVar8 = *(float **)pfVar11;
            fVar16 = *pfVar8 - pfVar8[4];
            fVar17 = pfVar8[1] - pfVar8[5];
            fVar14 = pfVar8[2] - pfVar8[6];
            fVar15 = pfVar8[4] - pfVar8[8];
            fVar12 = pfVar8[5] - pfVar8[9];
            fVar18 = pfVar8[6] - pfVar8[10];
            local_e8 = fVar17 * fVar18 - fVar14 * fVar12;
            fStack_e4 = fVar14 * fVar15 - fVar18 * fVar16;
            fStack_e0 = fVar12 * fVar16 - fVar15 * fVar17;
            fStack_dc = 0.0;
            fVar12 = fStack_e0 * fStack_e0 + fStack_e4 * fStack_e4 + local_e8 * local_e8;
            fVar14 = 0.0;
            if ((fVar12 == 0.0) && (!NAN(fVar12))) break;
            if (0.0 < fVar12) {
              fVar14 = fVar12 * 0.5;
              fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
              fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar14 * fVar12;
              fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar14 * fVar12;
              fVar14 = fVar12 * 1.5 - fVar12 * fVar12 * fVar14 * fVar12;
            }
            local_e8 = fVar14 * local_e8;
            fStack_e4 = fVar14 * fStack_e4;
            fStack_e0 = fVar14 * fStack_e0;
            fStack_dc = fVar14 * 0.0;
            FUN_1007459b0(param_1,&local_e8,pfVar8,&local_b8,local_d0);
            if (local_d0[0] < param_1[0x10]) {
              param_2[8] = 0.0;
              *param_2 = local_e8;
              param_2[1] = fStack_e4;
              param_2[2] = fStack_e0;
              param_2[3] = fStack_dc;
              lVar2 = *(long *)pfVar11;
              FUN_1007a5b40(&DAT_100b47010,lVar2,lVar2 + 0x10,lVar2 + 0x20,&local_108);
              pfVar8 = *(float **)(param_1 + 0x1c);
              fVar13 = pfVar8[1];
              fVar12 = pfVar8[2];
              fVar14 = pfVar8[3];
              fVar15 = pfVar8[5];
              fVar16 = pfVar8[6];
              fVar17 = pfVar8[7];
              fVar18 = pfVar8[9];
              fVar3 = pfVar8[10];
              fVar4 = pfVar8[0xb];
              param_2[4] = local_100 * pfVar8[8] + local_104 * pfVar8[4] + *pfVar8 * local_108;
              param_2[5] = local_100 * fVar18 + local_104 * fVar15 + fVar13 * local_108;
              param_2[6] = local_100 * fVar3 + local_104 * fVar16 + fVar12 * local_108;
              param_2[7] = local_100 * fVar4 + local_104 * fVar17 + fVar14 * local_108;
              *param_3 = 0;
              goto LAB_100746a75;
            }
            lVar2 = *(long *)pfVar11;
            *(ulong *)(lVar2 + 0x30) = CONCAT44(fStack_b4,local_b8);
            *(ulong *)(lVar2 + 0x38) = CONCAT44(fStack_ac,fStack_b0);
            lVar2 = *(long *)(param_1 + 0x1c);
            *(undefined8 *)(lVar2 + 0x30) = local_a8;
            *(undefined8 *)(lVar2 + 0x38) = uStack_a0;
            lVar2 = *(long *)(param_1 + 0x1e);
            *(undefined8 *)(lVar2 + 0x30) = local_98;
            *(undefined8 *)(lVar2 + 0x38) = uStack_90;
            param_1[0x22] = 5.60519e-45;
            iVar6 = 3;
LAB_10074697c:
            pfVar8 = *(float **)(param_1 + 0x20);
            fVar16 = *pfVar8 - pfVar8[4];
            fVar17 = pfVar8[1] - pfVar8[5];
            fVar14 = pfVar8[2] - pfVar8[6];
            fVar15 = pfVar8[4] - pfVar8[8];
            fVar12 = pfVar8[5] - pfVar8[9];
            fVar18 = pfVar8[6] - pfVar8[10];
            local_e8 = fVar17 * fVar18 - fVar14 * fVar12;
            fStack_e4 = fVar14 * fVar15 - fVar18 * fVar16;
            fStack_e0 = fVar12 * fVar16 - fVar15 * fVar17;
            fStack_dc = 0.0;
            fVar12 = (pfVar8[0xd] - pfVar8[1]) * fStack_e4 + (pfVar8[0xc] - *pfVar8) * local_e8 +
                     (pfVar8[0xe] - pfVar8[2]) * fStack_e0;
            if ((fStack_e0 * fStack_e0 + fStack_e4 * fStack_e4 + local_e8 * local_e8) * fVar13 <
                fVar12 * fVar12) {
              *param_3 = 0;
              uVar7 = 0;
              goto LAB_100746a7a;
            }
            if (2 < iVar6) goto LAB_100746a6e;
            param_1[0x22] = 4.2039e-45;
          }
          if (1 < iVar6) {
            param_2[8] = 0.0;
            pfVar8 = *(float **)pfVar11;
            local_f8 = *pfVar8 - pfVar8[4];
            fStack_f4 = pfVar8[1] - pfVar8[5];
            fStack_f0 = pfVar8[2] - pfVar8[6];
            fStack_ec = pfVar8[3] - pfVar8[7];
            fVar12 = ABS(local_f8);
            fVar14 = ABS(fStack_f4);
            fVar13 = fVar14;
            if (fVar12 <= fVar14) {
              fVar13 = fVar12;
            }
            uVar9 = (ulong)(fVar14 < fVar12) ^ 1;
            param_2[2] = 0.0;
            param_2[3] = 0.0;
            param_2[0] = 0.0;
            param_2[1] = 0.0;
            uVar10 = 2;
            if (ABS(fStack_f0) < fVar13) {
              uVar10 = (ulong)(fVar14 < fVar12);
            }
            param_2[uVar9] = *(float *)(uVar10 * 4 | (ulong)&local_f8);
            param_2[uVar10] = -*(float *)(uVar9 << 2 | (ulong)&local_f8);
            fVar13 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
            fVar12 = 0.0;
            if (0.0 < fVar13) {
              fVar12 = fVar13 * 0.5;
              fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
              fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
              fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
              fVar12 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
            }
            *param_2 = fVar12 * *param_2;
            param_2[1] = fVar12 * param_2[1];
            param_2[2] = fVar12 * param_2[2];
            param_2[3] = fVar12 * param_2[3];
            pfVar11 = *(float **)pfVar11;
            fVar18 = ABS(pfVar11[1]) + ABS(*pfVar11) + ABS(pfVar11[2]);
            fVar12 = fVar18 + fVar18 + 1.1920929e-07;
            fVar13 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                            0x7f000000U - (int)fVar12);
            fVar13 = (2.0 - fVar12 * fVar13) * fVar13;
            fVar13 = (2.0 - fVar12 * fVar13) * fVar13;
            fVar18 = (2.0 - fVar12 * fVar13) * fVar13 * fVar18;
            pfVar8 = *(float **)(param_1 + 0x1c);
            fVar13 = pfVar8[5];
            fVar12 = pfVar8[1];
            fVar14 = pfVar8[6];
            fVar15 = pfVar8[2];
            fVar16 = pfVar8[7];
            fVar17 = pfVar8[3];
            param_2[4] = (pfVar8[4] - *pfVar8) * fVar18 + *pfVar8;
            param_2[5] = (fVar13 - fVar12) * fVar18 + pfVar8[1];
            param_2[6] = (fVar14 - fVar15) * fVar18 + pfVar8[2];
            param_2[7] = (fVar16 - fVar17) * fVar18 + pfVar8[3];
            *param_3 = 0;
            goto LAB_100746a75;
          }
          param_1[0x22] = 2.8026e-45;
        }
        if (0 < iVar6) goto LAB_100746a6e;
        param_1[0x22] = 1.4013e-45;
      }
      if (-1 < iVar6) break;
      param_1[0x22] = 0.0;
      fVar12 = param_1[0x14];
    }
  }
LAB_100746a6e:
  *param_3 = 3;
LAB_100746a75:
  uVar7 = 1;
LAB_100746a7a:
  if (*(long *)puVar5 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar7;
}

