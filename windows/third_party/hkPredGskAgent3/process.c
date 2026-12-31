// hkPredGskAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x6f5c60

int FUN_006f5c60(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  int iVar22;
  int iVar23;
  LPVOID pvVar24;
  float *pfVar25;
  int iVar26;
  uint uVar27;
  int unaff_EBX;
  byte *pbVar28;
  int *unaff_EDI;
  float afStack_13c [3];
  undefined1 local_130 [256];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar24 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar24 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar24 + 0xc)) {
    *puVar10 = "TtPredGskf3";
    uVar21 = rdtsc();
    puVar10[1] = (int)uVar21;
    *(undefined4 **)((int)pvVar24 + 4) = puVar10 + 3;
  }
  fVar2 = (float)param_1[0x18];
  iVar26 = *(int *)(param_1[3] + 0x60);
  pbVar28 = (byte *)(param_3 + 0xc);
  if (*(int *)(iVar26 + 0x10) == 0) {
LAB_006f5dc8:
    if ((*(float *)(iVar26 + 0xc) < fVar2) && ((*(byte *)(param_3 + 0xb) & 0x10) == 0)) {
      param_4[3] = fVar2;
      if (*(char *)(param_3 + 0xe) != '\0') {
        local_18 = *(float *)(param_1[3] + 4);
        local_20 = (float)(*(int **)*param_1)[4];
        local_1c = *(float *)(*(int *)param_1[1] + 0x10);
        local_14 = local_20 + local_18 + local_1c;
        local_14 = local_14 * local_14;
        local_30 = *param_4;
        local_2c = param_4[1];
        local_28 = param_4[2];
        local_24 = param_4[3];
        iVar1 = param_3 + 0x10 + (uint)*(byte *)(param_3 + 0xe) * 8;
        (**(code **)(**(int **)*param_1 + 0x3c))(iVar1,*pbVar28,local_130);
        pfVar25 = *(float **)(unaff_EBX + 8);
        fVar2 = pfVar25[1];
        fVar3 = *pfVar25;
        fVar11 = pfVar25[2];
        fVar12 = pfVar25[5];
        fVar13 = pfVar25[4];
        fVar14 = pfVar25[6];
        fVar15 = pfVar25[9];
        fVar16 = pfVar25[8];
        fVar17 = pfVar25[10];
        fVar18 = pfVar25[0xd];
        fVar19 = pfVar25[0xc];
        fVar20 = pfVar25[0xe];
        uVar27 = (uint)*pbVar28;
        iVar26 = uVar27 - 1;
        pfVar25 = (float *)(local_130 + iVar26 * 0x10 + -4);
        while( true ) {
          fVar4 = pfVar25[-2];
          iVar26 = iVar26 + -1;
          fVar5 = pfVar25[-1];
          fVar6 = *pfVar25;
          pfVar25[-2] = fVar19 + fVar6 * fVar16 + fVar4 * fVar3 + fVar5 * fVar13;
          pfVar25[-1] = fVar15 * fVar6 + fVar2 * fVar4 + fVar12 * fVar5 + fVar18;
          *pfVar25 = fVar6 * fVar17 + fVar4 * fVar11 + fVar14 * fVar5 + fVar20;
          pfVar25[1] = 0.0;
          if (iVar26 < 0) break;
          pfVar25 = pfVar25 + -4;
        }
        (**(code **)(*unaff_EDI + 0x3c))
                  (iVar1 + uVar27 * 2,*(undefined1 *)(param_3 + 0xd),afStack_13c + uVar27 * 4);
        pfVar25 = *(float **)((int)fVar17 + 8);
        fVar2 = pfVar25[1];
        fVar3 = *pfVar25;
        fVar11 = pfVar25[2];
        fVar12 = pfVar25[5];
        fVar13 = pfVar25[4];
        fVar14 = pfVar25[6];
        afStack_13c[0] = pfVar25[9];
        fVar15 = pfVar25[8];
        afStack_13c[2] = pfVar25[0xb];
        afStack_13c[1] = pfVar25[10];
        fVar17 = pfVar25[0xd];
        fVar18 = pfVar25[0xc];
        fVar19 = pfVar25[0xe];
        iVar26 = *(byte *)(param_3 + 0xd) - 1;
        pfVar25 = (float *)(iVar26 * 0x10 + 8 + (int)fVar16);
        do {
          fVar16 = pfVar25[-2];
          iVar26 = iVar26 + -1;
          fVar20 = pfVar25[-1];
          fVar4 = *pfVar25;
          pfVar25[-2] = fVar18 + fVar4 * fVar15 + fVar16 * fVar3 + fVar20 * fVar13;
          pfVar25[-1] = afStack_13c[0] * fVar4 + fVar2 * fVar16 + fVar12 * fVar20 + fVar17;
          *pfVar25 = fVar4 * afStack_13c[1] + fVar16 * fVar11 + fVar14 * fVar20 + fVar19;
          pfVar25[1] = 0.0;
          pfVar25 = pfVar25 + -4;
        } while (-1 < iVar26);
        FUN_00702c00(pbVar28,local_130,0,param_5,param_1[4]);
        if ((*(byte *)(param_3 + 0xe) != 0) && (iVar26 = param_5[0xc20], iVar26 != 0)) {
          **(int **)(iVar26 + 4) = *param_5 + (uint)*(byte *)(param_3 + 0xe) * -0x30;
          *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 4;
        }
      }
      goto LAB_006f6144;
    }
  }
  else {
    iVar1 = *param_1;
    for (iVar22 = *(int *)(*param_1 + 0xc); iVar22 != 0; iVar22 = *(int *)(iVar22 + 0xc)) {
      iVar1 = iVar22;
    }
    iVar22 = param_1[1];
    for (iVar23 = *(int *)(param_1[1] + 0xc); iVar23 != 0; iVar23 = *(int *)(iVar23 + 0xc)) {
      iVar22 = iVar23;
    }
    fVar3 = *(float *)(iVar22 + 0x4c);
    if (*(float *)(iVar1 + 0x4c) < fVar3) {
      fVar3 = *(float *)(iVar1 + 0x4c);
    }
    fVar11 = fVar3 * *(float *)(iVar26 + 0x18);
    fVar12 = (float)param_4[3] + *(float *)(iVar26 + 0x1c) * fVar3;
    if (fVar11 < fVar12) {
      fVar12 = fVar11;
    }
    if ((!NAN(fVar12) && !NAN(fVar2)) && fVar12 < fVar2 != (fVar12 == fVar2)) goto LAB_006f5dc8;
    fVar2 = *(float *)(iVar26 + 0x28) * fVar3;
    fVar11 = *(float *)(iVar26 + 0x2c) * fVar3 + (float)param_4[3];
    if (fVar2 < fVar11) {
      fVar11 = fVar2;
    }
    FUN_00716310(param_1,fVar3,fVar12,fVar11,param_3,param_4,param_5);
  }
  FUN_00718000(param_1,param_2,param_3,param_3,pbVar28,param_4,param_5);
LAB_006f6144:
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0xe);
  bVar7 = *(byte *)(param_3 + 0xe);
  bVar8 = *(byte *)(param_3 + 0xd);
  bVar9 = *pbVar28;
  pvVar24 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar24 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar24 + 0xc)) {
    *puVar10 = &DAT_0083b1d0;
    uVar21 = rdtsc();
    puVar10[1] = (int)uVar21;
    *(undefined4 **)((int)pvVar24 + 4) = puVar10 + 3;
  }
  return (((uint)bVar8 + (uint)bVar7 * 4 + (uint)bVar9) * 2 + 0x1f & 0xfffffff0) + param_3;
}

