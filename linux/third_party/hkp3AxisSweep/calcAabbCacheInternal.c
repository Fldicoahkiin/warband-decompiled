// hkp3AxisSweep::calcAabbCacheInternal(hkArrayBase<hkp3AxisSweep::hkpBpNode const*> const&, char*) const  Linux 0x11e5e00

/* hkp3AxisSweep::calcAabbCacheInternal(hkArrayBase<hkp3AxisSweep::hkpBpNode const*> const&, char*)
   const */

void __thiscall
hkp3AxisSweep::calcAabbCacheInternal(hkp3AxisSweep *this,hkArrayBase *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  
  pcVar1 = param_2 + 0x30;
  iVar8 = *(int *)(param_1 + 8);
  *(char **)param_2 = pcVar1;
  param_2[0x28] = '\0';
  param_2[0x29] = '\0';
  param_2[0x2a] = '\0';
  param_2[0x2b] = '\0';
  param_2[0x18] = '\0';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x30] = '\0';
  param_2[0x31] = '\0';
  param_2[0x32] = '\0';
  param_2[0x33] = '\0';
  uVar7 = (iVar8 + 1) * 2;
  param_2[8] = '\x01';
  param_2[9] = '\0';
  param_2[10] = '\0';
  param_2[0xb] = '\0';
  pcVar2 = pcVar1 + (long)(int)uVar7 * 4;
  uVar7 = uVar7 | 0x80000000;
  *(uint *)(param_2 + 0xc) = uVar7;
  *(char **)(param_2 + 0x10) = pcVar2;
  *(uint *)(param_2 + 0x1c) = uVar7;
  *(char **)(param_2 + 0x20) = pcVar1 + (long)((iVar8 + 1) * 4) * 4;
  *(uint *)(param_2 + 0x2c) = uVar7;
  pcVar2[0] = '\0';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
  puVar3 = (undefined2 *)(*(long *)(param_2 + 0x20) + (long)*(int *)(param_2 + 0x28) * 4);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  plVar6 = *(long **)param_1;
  iVar8 = *(int *)(param_1 + 8) + -1;
  if (-1 < iVar8) {
    do {
      iVar8 = iVar8 + -1;
      *(undefined4 *)(*(long *)param_2 + (long)*(int *)(param_2 + 8) * 4) =
           *(undefined4 *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(*plVar6 + 8) * 4);
      iVar4 = *(int *)(param_2 + 8);
      *(int *)(param_2 + 8) = iVar4 + 1;
      *(undefined4 *)(*(long *)param_2 + (long)(iVar4 + 1) * 4) =
           *(undefined4 *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(*plVar6 + 10) * 4);
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(undefined4 *)(*(long *)(param_2 + 0x10) + (long)*(int *)(param_2 + 0x18) * 4) =
           *(undefined4 *)(*(long *)(this + 0xd0) + (ulong)*(ushort *)*plVar6 * 4);
      iVar4 = *(int *)(param_2 + 0x18);
      *(int *)(param_2 + 0x18) = iVar4 + 1;
      *(undefined4 *)(*(long *)(param_2 + 0x10) + (long)(iVar4 + 1) * 4) =
           *(undefined4 *)(*(long *)(this + 0xd0) + (ulong)*(ushort *)(*plVar6 + 4) * 4);
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
      *(undefined4 *)(*(long *)(param_2 + 0x20) + (long)*(int *)(param_2 + 0x28) * 4) =
           *(undefined4 *)(*(long *)(this + 0xe0) + (ulong)*(ushort *)(*plVar6 + 2) * 4);
      iVar4 = *(int *)(param_2 + 0x28);
      *(int *)(param_2 + 0x28) = iVar4 + 1;
      lVar5 = *plVar6;
      plVar6 = plVar6 + 1;
      *(undefined4 *)(*(long *)(param_2 + 0x20) + (long)(iVar4 + 1) * 4) =
           *(undefined4 *)(*(long *)(this + 0xe0) + (ulong)*(ushort *)(lVar5 + 6) * 4);
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    } while (iVar8 != -1);
  }
  if (2 < *(int *)(param_2 + 8)) {
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (*(long *)param_2 + 4,0,*(int *)(param_2 + 8) + -2);
  }
  if (2 < *(int *)(param_2 + 0x18)) {
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (*(long *)(param_2 + 0x10) + 4,0,*(int *)(param_2 + 0x18) + -2);
  }
  if (2 < *(int *)(param_2 + 0x28)) {
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (*(long *)(param_2 + 0x20) + 4,0,*(int *)(param_2 + 0x28) + -2);
  }
  puVar3 = (undefined2 *)(*(long *)param_2 + (long)*(int *)(param_2 + 8) * 4);
  *puVar3 = 0xfffc;
  puVar3[1] = 0;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  puVar3 = (undefined2 *)(*(long *)(param_2 + 0x10) + (long)*(int *)(param_2 + 0x18) * 4);
  *puVar3 = 0xfffc;
  puVar3[1] = 0;
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
  puVar3 = (undefined2 *)(*(long *)(param_2 + 0x20) + (long)*(int *)(param_2 + 0x28) * 4);
  *puVar3 = 0xfffc;
  puVar3[1] = 0;
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  return;
}

