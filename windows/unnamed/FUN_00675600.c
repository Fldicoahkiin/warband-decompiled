// FUN_00675600  Windows 0x675600

void __thiscall FUN_00675600(int *param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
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
  int iVar15;
  uint uVar16;
  int *piVar17;
  float *pfVar18;
  int iVar19;
  float *pfStack_a4;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar16 = (**(code **)(*param_1 + 0x2c))();
  iStack_84 = 0;
  iStack_80 = 0;
  uStack_7c = 0x80000000;
  piVar17 = TlsGetValue(DAT_02dad240);
  iStack_78 = piVar17[8];
  iVar19 = (uVar16 + 1) * 0x10;
  uVar1 = iStack_78 + iVar19;
  if ((uint)piVar17[0xb] < uVar1) {
    iStack_78 = (**(code **)(*piVar17 + 0x14))(iVar19);
  }
  else {
    piVar17[8] = uVar1;
  }
  uStack_7c = uVar16 | 0x80000000;
  iStack_84 = iStack_78;
  FUN_00674bd0(&iStack_84);
  fStack_40 = *param_2;
  fStack_3c = param_2[1];
  fStack_38 = param_2[2];
  fStack_34 = param_2[3];
  fStack_28 = param_2[6];
  fStack_30 = param_2[4];
  fStack_1c = param_2[9];
  fStack_2c = param_2[5];
  fStack_24 = param_2[7];
  fVar8 = param_2[0xc];
  fStack_20 = param_2[8];
  fStack_18 = param_2[10];
  fStack_14 = param_2[0xb];
  fVar9 = param_2[0xd];
  fVar10 = param_2[0xe];
  iVar19 = iStack_80 + -1;
  pfVar18 = (float *)(iVar19 * 0x10 + 8 + iStack_84);
  do {
    fStack_74 = pfVar18[-2];
    iVar19 = iVar19 + -1;
    fVar2 = pfVar18[-1];
    fVar3 = *pfVar18;
    pfVar18[-2] = fVar8 + fVar3 * fStack_20 + fStack_74 * fStack_40 + fVar2 * fStack_30;
    pfVar18[-1] = fStack_1c * fVar3 + fStack_3c * fStack_74 + fStack_2c * fVar2 + fVar9;
    *pfVar18 = fVar3 * fStack_18 + fStack_74 * fStack_38 + fStack_28 * fVar2 + fVar10;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
  } while (-1 < iVar19);
  FUN_006750d0(iStack_84,0x10,iStack_80);
  fStack_70 = *param_2;
  pfVar18 = (float *)param_1[0x14];
  fStack_6c = param_2[1];
  fStack_68 = param_2[2];
  iVar19 = param_1[0x15] + -1;
  fStack_64 = param_2[3];
  fStack_60 = param_2[4];
  fStack_5c = param_2[5];
  fStack_58 = param_2[6];
  fStack_54 = param_2[7];
  fStack_50 = param_2[8];
  fStack_4c = param_2[9];
  fStack_48 = param_2[10];
  fStack_44 = param_2[0xb];
  fVar8 = -param_2[0xc];
  fVar9 = -param_2[0xd];
  fVar10 = -param_2[0xe];
  fVar2 = fVar8 * fStack_70;
  fVar14 = fVar9 * fStack_6c;
  fVar3 = fVar10 * fStack_68;
  fVar12 = fStack_60 * fVar8;
  fVar13 = fStack_5c * fVar9;
  fVar11 = fStack_58 * fVar10;
  fVar8 = fStack_50 * fVar8;
  fVar9 = fVar9 * fStack_4c;
  fVar10 = fStack_48 * fVar10;
  pfStack_a4 = pfVar18;
  do {
    fVar4 = pfVar18[1];
    fVar5 = *pfVar18;
    fVar6 = pfVar18[2];
    fVar7 = pfVar18[3];
    FUN_00646270(&fStack_70,pfVar18);
    iVar15 = iStack_78;
    pfStack_a4[3] =
         fVar6 * (fVar9 + fVar8 + fVar10) +
         fVar5 * (fVar3 + fVar14 + fVar2) + fVar4 * (fVar11 + fVar13 + fVar12) + fVar7;
    pfStack_a4 = pfStack_a4 + 4;
    pfVar18 = pfVar18 + 4;
    iVar19 = iVar19 + -1;
  } while (-1 < iVar19);
  piVar17 = TlsGetValue(DAT_02dad240);
  piVar17[8] = iVar15;
  if (iVar15 == piVar17[10]) {
    (**(code **)(*piVar17 + 0x18))(iVar15);
  }
  uVar1 = uStack_7c;
  if (-1 < (int)uStack_7c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_84,uVar1 << 4,0x18);
  }
  return;
}

