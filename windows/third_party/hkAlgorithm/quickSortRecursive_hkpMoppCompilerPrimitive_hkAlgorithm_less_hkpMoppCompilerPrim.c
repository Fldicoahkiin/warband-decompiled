// void hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive, hkAlgorithm::less<hkpMoppCompilerPrimitive>>(hkpMoppCompilerPrimitive*, int, int, hkAlgorithm::less<hkpMoppCompilerPrimitive>)  Windows 0x72eaa0

void FUN_0072eaa0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  
  do {
    fVar3 = *(float *)(param_1 + (param_2 + param_3 >> 1) * 0x14 + 8);
    iVar10 = param_3;
    iVar11 = param_2;
    do {
      for (pfVar9 = (float *)(param_1 + 8 + iVar11 * 0x14); *pfVar9 < fVar3; pfVar9 = pfVar9 + 5) {
        iVar11 = iVar11 + 1;
      }
      for (pfVar9 = (float *)(param_1 + 8 + iVar10 * 0x14); fVar3 < *pfVar9; pfVar9 = pfVar9 + -5) {
        iVar10 = iVar10 + -1;
      }
      if (iVar10 < iVar11) break;
      if (iVar10 != iVar11) {
        uVar4 = *(undefined4 *)(param_1 + 4 + iVar10 * 0x14);
        puVar1 = (undefined4 *)(param_1 + iVar10 * 0x14);
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        uVar7 = puVar1[4];
        puVar2 = (undefined4 *)(param_1 + iVar11 * 0x14);
        uVar8 = *puVar1;
        *puVar1 = *(undefined4 *)(param_1 + iVar11 * 0x14);
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uVar8;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar2[4] = uVar7;
      }
      iVar10 = iVar10 + -1;
      iVar11 = iVar11 + 1;
    } while (iVar11 <= iVar10);
    if (param_2 < iVar10) {
      FUN_0072eaa0(param_1,param_2,iVar10,param_4);
    }
    if (param_3 <= iVar11) {
      return;
    }
    param_2 = iVar11;
  } while( true );
}

