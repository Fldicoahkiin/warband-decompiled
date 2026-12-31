// void hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint, hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>(hkp3AxisSweep::hkpBpEndPoint*, int, int, hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>)  Linux 0x11e77b0

/* void hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,
   hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint> >(hkp3AxisSweep::hkpBpEndPoint*, int, int,
   hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>) */

void hkAlgorithm::
     quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
               (long param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  
LAB_011e77e1:
  iVar9 = param_2 + 1;
  puVar8 = (ushort *)(param_1 + (long)(param_2 + param_3 >> 1) * 4);
  uVar1 = *puVar8;
  uVar2 = puVar8[1];
  puVar8 = (ushort *)(param_1 + (long)param_2 * 4);
  iVar6 = param_3;
LAB_011e7808:
  do {
    iVar7 = iVar9 + -1;
    if (uVar1 <= *puVar8) {
      if ((uVar1 == *puVar8) && (puVar8[1] < uVar2)) {
        puVar8 = puVar8 + 2;
        iVar9 = iVar9 + 1;
        goto LAB_011e7808;
      }
      puVar5 = (ushort *)(param_1 + (long)iVar6 * 4);
      while( true ) {
        uVar3 = *puVar5;
        if ((uVar3 <= uVar1) && ((uVar1 != uVar3 || (uVar3 = uVar1, puVar5[1] <= uVar2)))) break;
        iVar6 = iVar6 + -1;
        puVar5 = puVar5 + -2;
      }
      if (iVar6 < iVar7) break;
      if (iVar6 != iVar7) {
        uVar4 = puVar5[1];
        *(undefined4 *)puVar5 = *(undefined4 *)puVar8;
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
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (param_1);
  }
  param_2 = iVar7;
  if (param_3 <= iVar7) {
    return;
  }
  goto LAB_011e77e1;
}

