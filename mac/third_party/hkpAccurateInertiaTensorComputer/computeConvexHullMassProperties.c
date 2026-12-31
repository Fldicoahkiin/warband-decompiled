// hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float, hkMassProperties&)  macOS 0x1008255e0

undefined4 FUN_1008255e0(float param_1,undefined8 *param_2,float *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_84;
  float afStack_80 [2];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_48 [40];
  
  DAT_103b8b650 = 1;
  FUN_1000016f0(local_48);
  FUN_1000016d0(&local_58);
  local_58 = 1;
  local_57 = 0;
  FUN_100001930(local_48,param_2,&local_58);
  uVar2 = FUN_100001c20();
  uVar3 = 1;
  if (3 < uVar2) goto LAB_100825919;
  fVar12 = param_1;
  if (param_1 <= 1.1920929e-05) {
    fVar12 = 1.1920929e-05;
  }
                    /* WARNING: Switch is manually overridden */
  switch(uVar2) {
  case 0:
    uVar3 = FUN_10072f3a0(fVar12,0x3f800000,param_3);
    goto LAB_100825919;
  case 1:
    pfVar5 = (float *)*param_2;
    fStack_68 = *pfVar5;
    fStack_64 = pfVar5[1];
    fStack_60 = pfVar5[2];
    iVar4 = *(int *)((long)param_2 + 0xc);
    lVar8 = (long)iVar4;
    fStack_78 = *(float *)(lVar8 + (long)pfVar5);
    fStack_74 = *(float *)(lVar8 + 4 + (long)pfVar5);
    fStack_70 = *(float *)(lVar8 + 8 + (long)pfVar5);
    if (2 < *(int *)(param_2 + 1)) {
      fVar13 = 0.0;
      iVar9 = 1;
      iVar11 = 0;
      iVar10 = 0;
      fVar14 = 0.0;
      iVar7 = iVar4;
      do {
        lVar8 = (long)iVar7;
        fVar15 = *(float *)(lVar8 + 8 + (long)pfVar5) * (fStack_70 - fStack_60) +
                 *(float *)(lVar8 + 4 + (long)pfVar5) * (fStack_74 - fStack_64) +
                 *(float *)(lVar8 + (long)pfVar5) * (fStack_78 - fStack_68);
        if (fVar15 <= fVar13) {
        }
        else {
          fVar13 = fVar15;
          iVar10 = iVar9;
        }
        if (fVar14 <= fVar15) {
        }
        else {
          fVar14 = fVar15;
          iVar11 = iVar9;
        }
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + iVar4;
      } while (*(int *)(param_2 + 1) != iVar9);
      lVar8 = (long)(iVar11 * iVar4);
      fStack_68 = *(float *)(lVar8 + (long)pfVar5);
      fStack_64 = *(float *)(lVar8 + 4 + (long)pfVar5);
      fStack_60 = *(float *)(lVar8 + 8 + (long)pfVar5);
      lVar8 = (long)(iVar10 * iVar4);
      fStack_78 = *(float *)(lVar8 + (long)pfVar5);
      fStack_74 = *(float *)(lVar8 + 4 + (long)pfVar5);
      fStack_70 = *(float *)(lVar8 + 8 + (long)pfVar5);
    }
    uVar3 = FUN_100730aa0(fVar12,0x3f800000,&fStack_68,&fStack_78,param_3);
    goto LAB_100825919;
  case 2:
    local_84 = DAT_1012c18d8 * 0.2;
    if (DAT_1012c18d8 * 0.2 <= param_1) {
      local_84 = param_1;
    }
    do {
      do {
        FUN_100001c40(local_84,local_48);
        iVar4 = FUN_100001c20(local_48);
        if (iVar4 == 3) {
          FUN_100001c30(local_48);
        }
        local_84 = local_84 + local_84;
        iVar4 = FUN_100001c20(local_48);
      } while (iVar4 != 3);
      fVar13 = (float)FUN_1000032f0(local_48);
      fVar12 = 0.0;
    } while (fVar13 < 1.1920929e-05);
    break;
  case 3:
    FUN_100001c30(fVar12,local_48);
    fVar12 = 0.0;
    if (0.0 < param_1) {
      fVar12 = (float)FUN_1000033d0(local_48);
      fVar12 = param_1 * 4.1887903 * param_1 * param_1 + fVar12 * param_1;
    }
  }
  pfVar5 = (float *)FUN_100003210(local_48);
  fVar13 = pfVar5[1];
  fVar14 = pfVar5[2];
  fVar15 = pfVar5[3];
  param_3[4] = *pfVar5;
  param_3[5] = fVar13;
  param_3[6] = fVar14;
  param_3[7] = fVar15;
  puVar6 = (undefined8 *)FUN_1000034b0(local_48);
  uVar1 = puVar6[1];
  *(undefined8 *)(param_3 + 8) = *puVar6;
  *(undefined8 *)(param_3 + 10) = uVar1;
  uVar1 = puVar6[3];
  *(undefined8 *)(param_3 + 0xc) = puVar6[2];
  *(undefined8 *)(param_3 + 0xe) = uVar1;
  fVar13 = *(float *)((long)puVar6 + 0x24);
  fVar14 = *(float *)(puVar6 + 5);
  fVar15 = *(float *)((long)puVar6 + 0x2c);
  param_3[0x10] = *(float *)(puVar6 + 4);
  param_3[0x11] = fVar13;
  param_3[0x12] = fVar14;
  param_3[0x13] = fVar15;
  fVar13 = (float)FUN_1000032f0(local_48);
  fVar13 = fVar13 + fVar12;
  *param_3 = fVar13;
  param_3[1] = 1.0;
  uVar3 = 0;
  if ((0.0 < fVar13) && (0.0 < fVar12)) {
    afStack_80[0] = (fVar12 + fVar12) / (fVar13 * 3.0) + 1.0;
    FUN_1008001e0(param_3 + 8,afStack_80);
  }
LAB_100825919:
  FUN_100001820(local_48);
  return uVar3;
}

