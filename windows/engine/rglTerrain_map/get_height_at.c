// rglTerrain_map::get_height_at(rglVec2, float&, int&) const  Windows 0x49f8b0

void __thiscall
FUN_0049f8b0(int *param_1,float param_2,float param_3,float *param_4,undefined4 *param_5)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  
  fVar3 = (float)param_1[7];
  fVar10 = (float10)((1.0 / fVar3) * param_2);
  if (fVar10 <= (float10)0) {
    iVar6 = FUN_00624870();
  }
  else {
    iVar6 = FUN_00624870();
  }
  if (iVar6 < 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = param_1[5] + -1;
    if (iVar6 < param_1[5]) {
      iVar9 = iVar6;
    }
  }
  if ((float10)((1.0 / fVar3) * param_3) <= fVar10) {
    iVar6 = FUN_00624870();
  }
  else {
    iVar6 = FUN_00624870();
  }
  if (iVar6 < 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1[6] + -1;
    if (iVar6 < param_1[6]) {
      iVar8 = iVar6;
    }
  }
  fVar10 = (float10)FUN_00626f5a();
  fVar3 = (float)fVar10;
  fVar10 = (float10)FUN_00626f5a();
  fVar4 = (float)fVar10;
  iVar8 = iVar8 * 0x10;
  *param_5 = *(undefined4 *)(*(int *)(*param_1 + iVar9 * 4) + 8 + iVar8);
  iVar6 = *(int *)(*param_1 + iVar9 * 4);
  piVar1 = (int *)(*param_1 + iVar9 * 4);
  pfVar2 = (float *)(iVar8 + iVar6);
  if ((*(byte *)(iVar8 + 4 + iVar6) & 2) == 0) {
    if (1.0 - fVar3 <= fVar4) {
      iVar6 = piVar1[1] + iVar8;
      fVar4 = (*(float *)(piVar1[1] + iVar8) - *(float *)(iVar6 + 0x10)) * (1.0 - fVar4);
      fVar5 = (pfVar2[4] - *(float *)(iVar6 + 0x10)) * (1.0 - fVar3) + *(float *)(iVar6 + 0x10);
      goto LAB_0049fa50;
    }
    pfVar7 = (float *)(*piVar1 + iVar8);
    fVar3 = (*(float *)(piVar1[1] + iVar8) - *pfVar7) * fVar3;
  }
  else {
    if (fVar3 <= fVar4) {
      iVar6 = *piVar1;
      fVar5 = (*(float *)(iVar6 + iVar8) - *(float *)(iVar6 + 0x10 + iVar8)) * (1.0 - fVar4);
      fVar4 = *(float *)(iVar6 + iVar8 + 0x10) +
              (*(float *)(piVar1[1] + 0x10 + iVar8) - *(float *)(iVar6 + iVar8 + 0x10)) * fVar3;
LAB_0049fa50:
      *param_4 = fVar5 + fVar4;
      iVar8 = *(int *)(*param_1 + iVar9 * 4) + iVar8;
      if ((*(byte *)(iVar8 + 4) & 1) != 0) {
        *param_5 = *(undefined4 *)(iVar8 + 0xc);
      }
      return;
    }
    pfVar7 = (float *)(piVar1[1] + iVar8);
    fVar3 = (*pfVar2 - *(float *)(piVar1[1] + iVar8)) * (1.0 - fVar3);
  }
  *param_4 = (pfVar7[4] - *pfVar7) * fVar4 + *pfVar7 + fVar3;
  return;
}

