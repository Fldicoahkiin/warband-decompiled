// FUN_00767ad0  Windows 0x767ad0

void FUN_00767ad0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  
  do {
    fVar1 = *(float *)(param_1 + 4 + (param_2 + param_3 >> 1) * 8);
    iVar4 = param_3;
    iVar6 = param_2;
    do {
      for (pfVar5 = (float *)(param_1 + 4 + iVar6 * 8); 0.0 < *pfVar5 - fVar1; pfVar5 = pfVar5 + 2)
      {
        iVar6 = iVar6 + 1;
      }
      for (pfVar5 = (float *)(param_1 + 4 + iVar4 * 8); 0.0 < fVar1 - *pfVar5; pfVar5 = pfVar5 + -2)
      {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 < iVar6) break;
      if (iVar4 != iVar6) {
        uVar2 = *(undefined4 *)(param_1 + iVar4 * 8);
        uVar3 = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
        *(undefined4 *)(param_1 + iVar4 * 8) = *(undefined4 *)(param_1 + iVar6 * 8);
        *(undefined4 *)(param_1 + 4 + iVar4 * 8) = *(undefined4 *)(param_1 + 4 + iVar6 * 8);
        *(undefined4 *)(param_1 + iVar6 * 8) = uVar2;
        *(undefined4 *)(param_1 + 4 + iVar6 * 8) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00767ad0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

