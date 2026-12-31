// hkgpConvexHull::ensureContainment(hkArray<hkVector4f, hkContainerHeapAllocator> const&)  Windows 0x763d00

void __thiscall FUN_00763d00(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  char cStack_d6;
  char cStack_d5;
  float fStack_d4;
  int *piStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_94;
  float afStack_90 [4];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_50 [19];
  
  iStack_b8 = *(int *)(param_1 + 8);
  cStack_d5 = *(char *)(iStack_b8 + 0x195);
  cStack_d6 = *(char *)(iStack_b8 + 0x194);
  iVar9 = *(int *)(param_2 + 4) + 0x40;
  pfVar7 = (float *)&DAT_02db2290;
  pfVar10 = afStack_90;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iStack_b4 = 0;
  bVar5 = false;
  if (0 < iVar9) {
    do {
      fVar11 = (float10)FUN_007657c0(param_2,afStack_90,&fStack_f0);
      fStack_94 = (float)fVar11;
      if (fStack_94 <= 0.0001) {
        if (!bVar5) {
          return;
        }
        break;
      }
      fStack_b0 = -fStack_f0;
      fStack_cc = DAT_02dad254;
      fStack_ac = -fStack_ec;
      piStack_d0 = DAT_02dad250;
      fStack_a8 = -fStack_e8;
      fStack_c8 = DAT_02dad258;
      fStack_a4 = -fStack_e4;
      uStack_c4 = DAT_02dad25c;
      FUN_007650f0(afStack_90,&fStack_b0,&piStack_d0);
      pfVar7 = afStack_90;
      pfVar10 = afStack_50;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar10 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar10 = pfVar10 + 1;
      }
      fVar4 = fStack_c8 * fStack_e8 + fStack_f0 * (float)piStack_d0 + fStack_cc * fStack_ec;
      fStack_d4 = -(fVar4 + fStack_e4);
      fStack_e4 = -fVar4;
      fStack_d4 = (fStack_d4 + fStack_94) / fStack_d4;
      FUN_00761270(&fStack_f0,fStack_d4,afStack_90);
      FUN_007b1d30(afStack_50);
      iStack_b4 = iStack_b4 + 1;
      bVar5 = true;
    } while (iStack_b4 < iVar9);
    iVar8 = iStack_b8;
    uVar2 = *(uint *)(iStack_b8 + 0x18);
    piStack_d0 = (int *)0x0;
    fStack_cc = 0.0;
    fStack_c8 = -0.0;
    if (0 < (int)uVar2) {
      FUN_00645390(&piStack_d0,((int)uVar2 < 0) - 1 & uVar2,0x10);
    }
    puVar3 = *(undefined4 **)(iVar8 + 0x14);
    piVar6 = piStack_d0;
    while (puVar3 != (undefined4 *)0x0) {
      *piVar6 = puVar3[4];
      piVar6[1] = puVar3[5];
      piVar6[2] = puVar3[6];
      piVar1 = puVar3 + 7;
      puVar3 = (undefined4 *)*puVar3;
      piVar6[3] = *piVar1;
      piVar6 = piVar6 + 4;
    }
    iVar8 = 0;
    if (0 < (int)uVar2) {
      iVar9 = 0;
      do {
        fStack_b0 = *(float *)((int)piStack_d0 + iVar9);
        pfVar7 = (float *)((int)piStack_d0 + iVar9);
        fStack_ac = pfVar7[1];
        fStack_a8 = pfVar7[2];
        fStack_a4 = pfVar7[3];
        iVar8 = iVar8 + 1;
        fStack_f0 = fStack_60 +
                    fStack_b0 * afStack_90[0] + fStack_ac * fStack_80 + fStack_a8 * fStack_70;
        fStack_ec = fStack_5c +
                    fStack_6c * fStack_a8 + fStack_7c * fStack_ac + fStack_b0 * afStack_90[1];
        fStack_e8 = fStack_58 +
                    fStack_68 * fStack_a8 + fStack_78 * fStack_ac + fStack_b0 * afStack_90[2];
        fStack_e4 = fStack_54 +
                    fStack_a8 * fStack_64 + fStack_ac * fStack_74 + fStack_b0 * afStack_90[3];
        *pfVar7 = fStack_f0;
        pfVar7[1] = fStack_ec;
        pfVar7[2] = fStack_e8;
        pfVar7[3] = fStack_e4;
        iVar9 = iVar9 + 0x10;
      } while (iVar8 < (int)uVar2);
    }
    fStack_cc = (float)uVar2;
    FUN_0076caa0(piStack_d0,uVar2,0,0);
    if (cStack_d5 != '\0') {
      FUN_0076b7f0();
    }
    if (cStack_d6 != '\0') {
      FUN_00766040();
    }
    fVar4 = fStack_c8;
    if (-1 < (int)fStack_c8) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(piStack_d0,(int)fVar4 << 4,0x18);
    }
  }
  return;
}

