// FUN_0067f190  Windows 0x67f190

int __thiscall FUN_0067f190(int param_1,int param_2)

{
  float fVar1;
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
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  
  iVar17 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(param_2);
  iVar18 = (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))();
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x20);
  fVar7 = *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x28);
  fVar9 = *(float *)(param_1 + 0x30);
  fVar10 = *(float *)(param_1 + 0x44);
  fVar11 = *(float *)(param_1 + 0x38);
  fVar12 = *(float *)(param_1 + 0x40);
  fVar13 = *(float *)(param_1 + 0x54);
  fVar14 = *(float *)(param_1 + 0x48);
  fVar15 = *(float *)(param_1 + 0x50);
  iVar18 = iVar18 + -1;
  fVar16 = *(float *)(param_1 + 0x58);
  pfVar19 = (float *)(iVar18 * 0x10 + 8 + iVar17);
  pfVar20 = (float *)(iVar18 * 0x10 + 0xc + param_2);
  do {
    fVar1 = pfVar19[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    fVar4 = pfVar19[1];
    pfVar20[-3] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar20[-2] = fVar10 * fVar3 + fVar1 * fVar5 + fVar2 * fVar7 + fVar13;
    *(float *)((param_2 - iVar17) + 0x10 + (int)(pfVar19 + -4)) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar16;
    *pfVar20 = fVar4;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar18);
  return param_2;
}

