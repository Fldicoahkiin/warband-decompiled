// void hkAlgorithm::quickSortRecursive<hkpRootCdPoint, hkAlgorithm::less<hkpRootCdPoint>>(hkpRootCdPoint*, int, int, hkAlgorithm::less<hkpRootCdPoint>)  Windows 0x66f350

void FUN_0066f350(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  
  do {
    fVar1 = *(float *)((param_2 + param_3 >> 1) * 0x30 + 0x1c + param_1);
    iVar17 = param_3;
    iVar18 = param_2;
    do {
      for (pfVar15 = (float *)(iVar18 * 0x30 + 0x1c + param_1); *pfVar15 < fVar1;
          pfVar15 = pfVar15 + 0xc) {
        iVar18 = iVar18 + 1;
      }
      for (pfVar15 = (float *)(iVar17 * 0x30 + 0x1c + param_1); fVar1 < *pfVar15;
          pfVar15 = pfVar15 + -0xc) {
        iVar17 = iVar17 + -1;
      }
      if (iVar17 < iVar18) break;
      if (iVar17 != iVar18) {
        uVar2 = *(undefined4 *)(iVar17 * 0x30 + param_1);
        puVar14 = (undefined4 *)(iVar17 * 0x30 + param_1);
        uVar10 = puVar14[9];
        uVar3 = puVar14[1];
        uVar4 = puVar14[2];
        puVar16 = (undefined4 *)(iVar18 * 0x30 + param_1);
        uVar11 = puVar14[8];
        uVar5 = puVar14[3];
        uVar12 = puVar14[10];
        uVar6 = puVar14[4];
        uVar13 = puVar14[0xb];
        uVar7 = puVar14[5];
        uVar8 = puVar14[6];
        uVar9 = puVar14[7];
        *puVar14 = *puVar16;
        puVar14[1] = puVar16[1];
        puVar14[2] = puVar16[2];
        puVar14[3] = puVar16[3];
        puVar14[4] = puVar16[4];
        puVar14[5] = puVar16[5];
        puVar14[6] = puVar16[6];
        puVar14[7] = puVar16[7];
        puVar14[8] = puVar16[8];
        puVar14[9] = puVar16[9];
        puVar14[10] = puVar16[10];
        puVar14[0xb] = puVar16[0xb];
        *puVar16 = uVar2;
        puVar16[1] = uVar3;
        puVar16[2] = uVar4;
        puVar16[3] = uVar5;
        puVar16[4] = uVar6;
        puVar16[5] = uVar7;
        puVar16[6] = uVar8;
        puVar16[7] = uVar9;
        puVar16[9] = uVar10;
        puVar16[10] = uVar12;
        puVar16[8] = uVar11;
        puVar16[0xb] = uVar13;
      }
      iVar17 = iVar17 + -1;
      iVar18 = iVar18 + 1;
    } while (iVar18 <= iVar17);
    if (param_2 < iVar17) {
      FUN_0066f350(param_1,param_2,iVar17,param_4);
    }
    if (param_3 <= iVar18) {
      return;
    }
    param_2 = iVar18;
  } while( true );
}

