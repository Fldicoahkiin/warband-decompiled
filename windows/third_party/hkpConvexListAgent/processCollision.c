// hkpConvexListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x68cc80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_0068cc80(int param_1,float *param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  float fVar2;
  short sVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  float *pfVar16;
  LPVOID pvVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  float10 fVar23;
  undefined **local_1180;
  undefined4 local_117c;
  float local_1178;
  int local_1174;
  uint local_1170;
  float local_1160;
  float local_115c;
  float local_1158;
  float *local_1150;
  int *local_114c;
  undefined4 local_1148;
  int local_1144;
  undefined4 local_1140;
  float local_10e0;
  float local_10dc;
  float local_10d8;
  float local_10d4;
  undefined *local_10d0 [1071];
  undefined4 uStack_14;
  
  uStack_14 = 0x68cc90;
  pvVar17 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar4 = "LtCvxLst";
    puVar4[3] = "StTim";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 4;
  }
  fVar5 = param_2[2];
  local_1180 = (undefined **)(*(float *)((int)fVar5 + 0x40) - *(float *)((int)fVar5 + 0x50));
  iVar6 = *param_3;
  iVar18 = param_3[2];
  local_117c = *(float *)((int)fVar5 + 0x44) - *(float *)((int)fVar5 + 0x54);
  local_1178 = *(float *)((int)fVar5 + 0x48) - *(float *)((int)fVar5 + 0x58);
  local_1160 = *(float *)(iVar18 + 0x50) - *(float *)(iVar18 + 0x40);
  local_115c = *(float *)(iVar18 + 0x54) - *(float *)(iVar18 + 0x44);
  local_1158 = *(float *)(iVar18 + 0x58) - *(float *)(iVar18 + 0x48);
  fVar2 = *(float *)(param_4 + 0x58) * *(float *)((int)fVar5 + 0x5c);
  fVar8 = *(float *)(param_4 + 0x58) * *(float *)(iVar18 + 0x5c);
  fVar11 = fVar2 * (float)local_1180 + fVar8 * local_1160;
  fVar10 = local_115c * fVar8 + local_117c * fVar2;
  fVar9 = local_1158 * fVar8 + local_1178 * fVar2;
  fVar5 = fVar8 * *(float *)(iVar18 + 0x9c) * *(float *)(iVar18 + 0xa0) +
          *(float *)((int)fVar5 + 0xa0) * *(float *)((int)fVar5 + 0x9c) * fVar2;
  FUN_0068ded0(param_5);
  if (*(char *)(param_1 + 0x84) != '\0') goto LAB_0068ceb1;
  do {
    pvVar17 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar17 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
      *puVar4 = "StStream";
      uVar7 = rdtsc();
      puVar4[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
    }
    sVar3 = *(short *)(param_1 + 0x86);
    *(short *)(param_1 + 0x86) = sVar3 + -1;
    if (-1 < sVar3) {
LAB_0068d05f:
      fVar2 = *(float *)(param_1 + 0x3c);
      fVar23 = (float10)FUN_00623ff0();
      iVar18 = param_3[2];
      local_1148 = 0;
      *(float *)(param_1 + 0x3c) = fVar2 - (float)fVar23;
      local_1140 = *(undefined4 *)(param_1 + 8);
      local_1150 = param_2;
      local_114c = param_3;
      local_1144 = param_4;
      local_10e0 = fVar11;
      local_10dc = fVar10;
      local_10d8 = fVar9;
      local_10d4 = fVar5;
      FUN_006450c0(param_2[2],iVar18);
      iVar18 = *(int *)(iVar6 + 0x48);
      piVar19 = TlsGetValue(DAT_02dad240);
      iVar20 = piVar19[8];
      uVar22 = iVar18 * 4 + 0x14U & 0xfffffff0;
      uVar1 = iVar20 + uVar22;
      if ((uint)piVar19[0xb] < uVar1) {
        iVar20 = (**(code **)(*piVar19 + 0x14))(uVar22);
      }
      else {
        piVar19[8] = uVar1;
      }
      iVar21 = 0;
      if (0 < iVar18) {
        do {
          *(int *)(iVar20 + iVar21 * 4) = iVar21;
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar18);
      }
      *(undefined4 *)(iVar20 + iVar18 * 4) = 0xffffffff;
      FUN_006fe0b0(param_1 + 0x30,0,&local_1150,iVar6 + 0x14,iVar20,param_5);
      piVar19 = TlsGetValue(DAT_02dad240);
      piVar19[8] = iVar20;
      if (iVar20 == piVar19[10]) {
        (**(code **)(*piVar19 + 0x18))(iVar20);
      }
LAB_0068d1a1:
      *(undefined1 *)(param_1 + 0x85) = 1;
      pvVar17 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar17 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
        *puVar4 = &DAT_007c0b54;
        uVar7 = rdtsc();
        puVar4[1] = (int)uVar7;
        *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
      }
      return;
    }
    *(undefined2 *)(param_1 + 0x86) = 0x19;
    FUN_006450c0(param_2[2],param_3[2]);
    local_1178 = *param_2;
    local_1174 = *param_3;
    local_117c = param_2[2];
    local_1180 = local_10d0;
    local_1170 = *(uint *)(param_4 + 4);
    iVar18 = FUN_0070b3f0(&local_1180,param_1 + 0xc,param_1 + 0x20,&local_1160);
    if (iVar18 == 0) {
      *(float *)(param_1 + 0x3c) = -*(float *)(param_1 + 0x2c);
      goto LAB_0068d05f;
    }
    FUN_0068c590(*(undefined4 *)(param_5 + 4));
    FUN_0068d8e0(param_2,param_3,param_5,*(undefined4 *)(param_1 + 8));
LAB_0068ceb1:
    if ((*(float *)(param_4 + 4) < *(float *)(param_1 + 0x2c)) &&
       (*(float *)(param_1 + 0x2c) =
             *(float *)(param_1 + 0x2c) -
             (*(float *)(param_1 + 0x28) * fVar9 +
              fVar11 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x24) * fVar10 + fVar5),
       *(float *)(param_4 + 4) < *(float *)(param_1 + 0x2c))) {
      if (*(char *)(param_1 + 0x32) != '\0') {
        FUN_00701220(param_1 + 0x30,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_5 + 4));
      }
      goto LAB_0068d1a1;
    }
    pvVar17 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar17 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
      *puVar4 = "StGsk";
      uVar7 = rdtsc();
      puVar4[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
    }
    local_1174 = *(int *)(param_1 + 8);
    local_117c = (float)CONCAT22(1,(undefined2)local_117c);
    local_1178 = 2.8026e-45;
    local_1180 = hkpMapPointsToSubShapeContactMgr::vftable;
    local_1170 = local_1170 & 0xffffff00;
    *(undefined ****)(param_1 + 8) = &local_1180;
    FUN_00699610(param_2,param_3,param_4,param_5);
    *(int *)(param_1 + 8) = local_1174;
    if ((char)local_1170 == '\0') {
      if ((*(char *)(param_1 + 0x32) == '\0') || (*(char *)(param_1 + 0x85) != '\0'))
      goto LAB_0068d1a1;
      piVar15 = (int *)param_3[3];
      piVar19 = param_3;
      while (piVar12 = piVar15, piVar12 != (int *)0x0) {
        piVar19 = piVar12;
        piVar15 = (int *)piVar12[3];
      }
      fVar2 = (float)piVar19[0x13];
      pfVar16 = (float *)param_2[3];
      pfVar14 = param_2;
      while (pfVar13 = pfVar16, pfVar13 != (float *)0x0) {
        pfVar14 = pfVar13;
        pfVar16 = (float *)pfVar13[3];
      }
      if (pfVar14[0x13] < fVar2) {
        fVar2 = pfVar14[0x13];
      }
      if (-(fVar2 + fVar2) <= *(float *)(param_1 + 0x2c)) goto LAB_0068d1a1;
    }
    FUN_0068d8e0(param_2,param_3,param_5,local_1174);
    FUN_0068cc30(*(undefined4 *)(param_5 + 4));
  } while( true );
}

