// hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>  macOS 0x100879460

/* void hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,
   hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint> >(hkp3AxisSweep::hkpBpEndPoint*, int, int,
   hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>) */

void hkAlgorithm::
     quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
               (long param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  do {
    iVar4 = (int)uVar10;
    uVar2 = *(uint *)(param_1 + (long)(iVar4 + param_3 >> 1) * 4);
    uVar9 = uVar2 >> 0x10;
    iVar7 = param_3;
    do {
      iVar8 = (int)uVar10;
      uVar10 = (ulong)iVar8;
      iVar8 = iVar8 - iVar7;
      while( true ) {
        uVar1 = *(ushort *)(param_1 + uVar10 * 4);
        uVar6 = uVar2 & 0xffff;
        if ((uVar6 <= uVar1) &&
           ((uVar1 != uVar6 || (uVar9 <= *(ushort *)(param_1 + 2 + uVar10 * 4))))) break;
        uVar10 = uVar10 + 1;
        iVar8 = iVar8 + 1;
      }
      puVar5 = (ushort *)(param_1 + 2 + (long)iVar7 * 4);
      while( true ) {
        if ((puVar5[-1] <= uVar6) && ((uVar6 != puVar5[-1] || (*puVar5 <= uVar9)))) break;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
        puVar5 = puVar5 + -2;
      }
      if ((int)uVar10 <= iVar7) {
        if (iVar8 != 0) {
          uVar3 = *(undefined4 *)(puVar5 + -1);
          *(undefined4 *)(puVar5 + -1) = *(undefined4 *)(param_1 + uVar10 * 4);
          *(undefined4 *)(param_1 + uVar10 * 4) = uVar3;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar7 = iVar7 + -1;
      }
    } while ((int)uVar10 <= iVar7);
    if (iVar4 < iVar7) {
      quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
                (param_1);
    }
  } while ((int)uVar10 < param_3);
  return;
}

