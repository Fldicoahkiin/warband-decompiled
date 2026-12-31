// void hkAlgorithm::quickSortRecursive<hkpShapeKeyPair, hkAlgorithm::less<hkpShapeKeyPair>>(hkpShapeKeyPair*, int, int, hkAlgorithm::less<hkpShapeKeyPair>)  Linux 0x11fafb0

/* void hkAlgorithm::quickSortRecursive<hkpShapeKeyPair, hkAlgorithm::less<hkpShapeKeyPair>
   >(hkpShapeKeyPair*, int, int, hkAlgorithm::less<hkpShapeKeyPair>) */

void hkAlgorithm::quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>
               (long param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  
LAB_011fafe1:
  iVar9 = param_2 + 1;
  puVar8 = (uint *)(param_1 + (long)(param_2 + param_3 >> 1) * 8);
  uVar1 = *puVar8;
  uVar2 = puVar8[1];
  puVar8 = (uint *)(param_1 + (long)param_2 * 8);
  iVar6 = param_3;
LAB_011fb008:
  do {
    iVar7 = iVar9 + -1;
    if (uVar1 <= *puVar8) {
      if ((uVar1 == *puVar8) && (puVar8[1] < uVar2)) {
        puVar8 = puVar8 + 2;
        iVar9 = iVar9 + 1;
        goto LAB_011fb008;
      }
      puVar5 = (uint *)(param_1 + (long)iVar6 * 8);
      while( true ) {
        uVar3 = *puVar5;
        if ((uVar3 <= uVar1) && ((uVar1 != uVar3 || (uVar3 = uVar1, puVar5[1] <= uVar2)))) break;
        iVar6 = iVar6 + -1;
        puVar5 = puVar5 + -2;
      }
      if (iVar6 < iVar7) break;
      if (iVar6 != iVar7) {
        uVar4 = puVar5[1];
        *(undefined8 *)puVar5 = *(undefined8 *)puVar8;
        *puVar8 = uVar3;
        puVar8[1] = uVar4;
      }
      iVar6 = iVar6 + -1;
      iVar7 = iVar9;
      if (iVar6 < iVar9) break;
    }
    puVar8 = puVar8 + 2;
    iVar9 = iVar9 + 1;
  } while( true );
  if (param_2 < iVar6) {
    quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>(param_1);
  }
  param_2 = iVar7;
  if (param_3 <= iVar7) {
    return;
  }
  goto LAB_011fafe1;
}

