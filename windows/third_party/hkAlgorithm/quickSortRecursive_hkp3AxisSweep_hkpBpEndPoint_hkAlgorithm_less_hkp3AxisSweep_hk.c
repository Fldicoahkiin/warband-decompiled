// void hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint, hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>(hkp3AxisSweep::hkpBpEndPoint*, int, int, hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>)  Windows 0x729fc0

void FUN_00729fc0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  
  do {
    uVar2 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar7 = param_2;
    do {
      while( true ) {
        uVar1 = *(ushort *)(param_1 + iVar7 * 4);
        uVar5 = (ushort)uVar2;
        if ((uVar5 <= uVar1) &&
           ((uVar6 = (ushort)((uint)uVar2 >> 0x10), uVar1 != uVar5 ||
            (uVar6 <= *(ushort *)(param_1 + 2 + iVar7 * 4))))) break;
        iVar7 = iVar7 + 1;
      }
      for (; (uVar1 = *(ushort *)(param_1 + iVar4 * 4), uVar5 < uVar1 ||
             ((uVar5 == uVar1 && (uVar6 < *(ushort *)(param_1 + 2 + iVar4 * 4)))));
          iVar4 = iVar4 + -1) {
      }
      if (iVar4 < iVar7) break;
      if (iVar4 != iVar7) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar7 * 4);
        *(undefined4 *)(param_1 + iVar7 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00729fc0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar7) {
      return;
    }
    param_2 = iVar7;
  } while( true );
}

