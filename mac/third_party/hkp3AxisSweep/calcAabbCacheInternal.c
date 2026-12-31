// hkp3AxisSweep::calcAabbCacheInternal(hkArrayBase<hkp3AxisSweep::hkpBpNode const*> const&, char*) const  macOS 0x100874bc0

void FUN_100874bc0(long param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 1);
  uVar1 = iVar5 * 2 + 2;
  *param_3 = (long)(param_3 + 6);
  uVar3 = uVar1 | 0x80000000;
  *(uint *)((long)param_3 + 0xc) = uVar3;
  param_3[2] = (long)param_3 + (long)(int)uVar1 * 4 + 0x30;
  *(undefined4 *)(param_3 + 3) = 0;
  *(uint *)((long)param_3 + 0x1c) = uVar3;
  param_3[4] = (long)param_3 + (long)(iVar5 * 4 + 4) * 4 + 0x30;
  *(undefined4 *)(param_3 + 5) = 0;
  *(uint *)((long)param_3 + 0x2c) = uVar3;
  *(undefined4 *)(param_3 + 6) = 0;
  *(undefined4 *)(param_3 + 1) = 1;
  *(undefined4 *)((long)param_3 + (long)(int)uVar1 * 4 + 0x30) = 0;
  *(int *)(param_3 + 3) = (int)param_3[3] + 1;
  *(undefined4 *)(param_3[4] + (long)(int)param_3[5] * 4) = 0;
  *(int *)(param_3 + 5) = (int)param_3[5] + 1;
  iVar5 = *(int *)(param_2 + 1);
  if (0 < iVar5) {
    plVar4 = (long *)*param_2;
    do {
      iVar5 = iVar5 + -1;
      *(undefined4 *)(*param_3 + (long)(int)param_3[1] * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(*plVar4 + 8) * 4);
      iVar2 = (int)param_3[1] + 1;
      *(int *)(param_3 + 1) = iVar2;
      *(undefined4 *)(*param_3 + (long)iVar2 * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(*plVar4 + 10) * 4);
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      *(undefined4 *)(param_3[2] + (long)(int)param_3[3] * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0xd0) + (ulong)*(ushort *)*plVar4 * 4);
      iVar2 = (int)param_3[3] + 1;
      *(int *)(param_3 + 3) = iVar2;
      *(undefined4 *)(param_3[2] + (long)iVar2 * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0xd0) + (ulong)*(ushort *)(*plVar4 + 4) * 4);
      *(int *)(param_3 + 3) = (int)param_3[3] + 1;
      *(undefined4 *)(param_3[4] + (long)(int)param_3[5] * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0xe0) + (ulong)*(ushort *)(*plVar4 + 2) * 4);
      iVar2 = (int)param_3[5] + 1;
      *(int *)(param_3 + 5) = iVar2;
      *(undefined4 *)(param_3[4] + (long)iVar2 * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0xe0) + (ulong)*(ushort *)(*plVar4 + 6) * 4);
      *(int *)(param_3 + 5) = (int)param_3[5] + 1;
      plVar4 = plVar4 + 1;
    } while (0 < iVar5);
  }
  if (1 < (int)param_3[1] + -1) {
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (*param_3 + 4,0,(int)param_3[1] + -2);
  }
  if (1 < (int)param_3[3] + -1) {
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (param_3[2] + 4,0,(int)param_3[3] + -2);
  }
  if (1 < (int)param_3[5] + -1) {
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (param_3[4] + 4,0,(int)param_3[5] + -2);
  }
  *(undefined4 *)(*param_3 + (long)(int)param_3[1] * 4) = 0xfffc;
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  *(undefined4 *)(param_3[2] + (long)(int)param_3[3] * 4) = 0xfffc;
  *(int *)(param_3 + 3) = (int)param_3[3] + 1;
  *(undefined4 *)(param_3[4] + (long)(int)param_3[5] * 4) = 0xfffc;
  *(int *)(param_3 + 5) = (int)param_3[5] + 1;
  return;
}

