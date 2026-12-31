// hkp3AxisSweep::querySingleAabb(hkAabb const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  Windows 0x720680

uint __thiscall FUN_00720680(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  piVar3 = (int *)(*param_3 * 0x10 + iVar1);
  piVar2 = (int *)(*param_2 * 0x10 + iVar1);
  if ((((*(short *)((int)piVar2 + 10) - (short)piVar3[2] |
         *(short *)(*param_3 * 0x10 + 10 + iVar1) - *(short *)(*param_2 * 0x10 + 8 + iVar1) |
         (short)piVar3[1] - (short)*piVar2 | (short)piVar2[1] - (short)*piVar3) & 0x8000U) == 0) &&
     (iVar1 = *piVar2, piVar2 = (int *)(piVar2[1] - *piVar3),
     ((piVar3[1] - iVar1 | (uint)piVar2) & 0x80008000) == 0)) {
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return (uint)piVar2 & 0xffffff00;
}

