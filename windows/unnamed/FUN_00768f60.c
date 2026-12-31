// FUN_00768f60  Windows 0x768f60

void FUN_00768f60(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  
  do {
    fVar3 = *(float *)(param_1 + (param_2 + param_3 >> 1) * 0xc + 8);
    iVar8 = param_3;
    iVar9 = param_2;
    do {
      for (pfVar7 = (float *)(param_1 + 8 + iVar9 * 0xc); 0.0 < (*pfVar7 - fVar3) * -1.0;
          pfVar7 = pfVar7 + 3) {
        iVar9 = iVar9 + 1;
      }
      for (pfVar7 = (float *)(param_1 + 8 + iVar8 * 0xc); 0.0 < (fVar3 - *pfVar7) * -1.0;
          pfVar7 = pfVar7 + -3) {
        iVar8 = iVar8 + -1;
      }
      if (iVar8 < iVar9) break;
      if (iVar8 != iVar9) {
        uVar4 = *(undefined4 *)(param_1 + 4 + iVar8 * 0xc);
        puVar1 = (undefined4 *)(param_1 + iVar8 * 0xc);
        uVar5 = puVar1[2];
        puVar2 = (undefined4 *)(param_1 + iVar9 * 0xc);
        uVar6 = *puVar1;
        *puVar1 = *(undefined4 *)(param_1 + iVar9 * 0xc);
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        *puVar2 = uVar6;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
      }
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 + 1;
    } while (iVar9 <= iVar8);
    if (param_2 < iVar8) {
      FUN_00768f60(param_1,param_2,iVar8,param_4);
    }
    if (param_3 <= iVar9) {
      return;
    }
    param_2 = iVar9;
  } while( true );
}

