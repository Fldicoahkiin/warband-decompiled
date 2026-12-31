// hkgpMesh::fetchPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Windows 0x7626e0

void __thiscall FUN_007626e0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  
  if (param_2 == 0) {
    iVar8 = *(int *)(param_1 + 8);
    iVar9 = param_3[1];
    iVar13 = *(int *)(iVar8 + 0x18) + iVar9;
    if ((int)(param_3[2] & 0x3fffffffU) < iVar13) {
      iVar10 = (param_3[2] & 0x3fffffffU) * 2;
      if (iVar10 <= iVar13) {
        iVar10 = iVar13;
      }
      FUN_00645390(param_3,iVar10,0x10);
    }
    piVar12 = (int *)(iVar9 * 0x10 + *param_3);
    param_3[1] = iVar13;
    piVar11 = *(int **)(iVar8 + 0x14);
    if (piVar11 != (int *)0x0) {
      do {
        *piVar12 = piVar11[4];
        piVar12[1] = piVar11[5];
        piVar12[2] = piVar11[6];
        piVar1 = piVar11 + 7;
        piVar11 = (int *)*piVar11;
        piVar12[3] = *piVar1;
        piVar12 = piVar12 + 4;
      } while (piVar11 != (int *)0x0);
      return;
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 8);
    iVar9 = param_3[1];
    iVar13 = *(int *)(iVar8 + 0x18) + iVar9;
    if ((int)(param_3[2] & 0x3fffffffU) < iVar13) {
      iVar10 = (param_3[2] & 0x3fffffffU) * 2;
      if (iVar10 <= iVar13) {
        iVar10 = iVar13;
      }
      FUN_00645390(param_3,iVar10,0x10);
    }
    param_3[1] = iVar13;
    piVar11 = *(int **)(iVar8 + 0x14);
    if (piVar11 != (int *)0x0) {
      pfVar14 = (float *)(iVar9 * 0x10 + *param_3);
      do {
        iVar9 = piVar11[9];
        iVar13 = piVar11[10];
        fVar2 = *(float *)(iVar8 + 0xf4);
        fVar3 = *(float *)(iVar8 + 0xf8);
        fVar4 = *(float *)(iVar8 + 0xfc);
        fVar5 = *(float *)(iVar8 + 0xd4);
        fVar6 = *(float *)(iVar8 + 0xd8);
        fVar7 = *(float *)(iVar8 + 0xdc);
        *pfVar14 = *(float *)(iVar8 + 0xd0) + *(float *)(iVar8 + 0xf0) * (float)piVar11[8];
        pfVar14[1] = fVar5 + fVar2 * (float)iVar9;
        pfVar14[2] = fVar6 + fVar3 * (float)iVar13;
        pfVar14[3] = fVar7 + fVar4 * 0.0;
        piVar11 = (int *)*piVar11;
        pfVar14 = pfVar14 + 4;
      } while (piVar11 != (int *)0x0);
    }
  }
  return;
}

