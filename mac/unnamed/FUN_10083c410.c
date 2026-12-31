// FUN_10083c410  macOS 0x10083c410

void FUN_10083c410(long param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar5 = *(uint *)(param_1 + 0x38);
  if (uVar5 == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x30,0x10);
    uVar5 = *(uint *)(param_1 + 0x38);
  }
  fVar2 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[3];
  pfVar1 = (float *)(*(long *)(param_1 + 0x30) + (long)(int)uVar5 * 0x10);
  *pfVar1 = *param_2;
  pfVar1[1] = fVar2;
  pfVar1[2] = fVar8;
  pfVar1[3] = fVar9;
  iVar3 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar3 + 1;
  if (iVar3 == 0) {
    uVar5 = *(uint *)(param_1 + 0x48);
    if (uVar5 == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x40,4);
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    *(undefined4 *)(*(long *)(param_1 + 0x40) + (long)(int)uVar5 * 4) = 0;
  }
  else {
    lVar7 = (long)(iVar3 + -1) * 0x10;
    lVar4 = *(long *)(param_1 + 0x30);
    lVar6 = *(long *)(param_1 + 0x40);
    fVar9 = *param_2 - *(float *)(lVar4 + lVar7);
    fVar10 = param_2[1] - *(float *)(lVar4 + 4 + lVar7);
    fVar8 = param_2[2] - *(float *)(lVar4 + 8 + lVar7);
    uVar5 = *(uint *)(param_1 + 0x48);
    fVar2 = *(float *)(lVar6 + (long)(int)(uVar5 - 1) * 4);
    fVar8 = fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9;
    fVar9 = 0.0;
    if (0.0 < fVar8) {
      fVar9 = SQRT(fVar8);
    }
    if (uVar5 == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x40,4);
      uVar5 = *(uint *)(param_1 + 0x48);
      lVar6 = *(long *)(param_1 + 0x40);
    }
    *(float *)(lVar6 + (long)(int)uVar5 * 4) = fVar2 + fVar9;
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return;
}

