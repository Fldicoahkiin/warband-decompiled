// hkp3AxisSweep::_querySingleAabb(hkAabb const&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*, hkpBroadPhaseCastCollector*) const  Windows 0x720dd0

void __thiscall FUN_00720dd0(int param_1,uint param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  short sVar9;
  
  iVar2 = *(int *)(param_1 + 0xa0);
  uVar6 = *(ushort *)(param_2 * 0x10 + 8 + iVar2);
  uVar7 = (uint)uVar6;
  puVar8 = (ushort *)(param_2 * 0x10 + iVar2);
  psVar4 = (short *)(*(int *)(param_1 + 0xac) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_2) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)((uint)(ushort)psVar4[-1] * 0x10 + 8 + iVar2) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  sVar9 = (short)param_2;
  psVar5[1] = sVar9;
  puVar8[4] = uVar6;
  uVar6 = puVar8[5];
  uVar7 = (uint)uVar6;
  iVar3 = *(int *)(param_1 + 0xac);
  psVar4 = (short *)(iVar3 + uVar7 * 4);
  psVar5 = psVar4;
  if (*(short *)(iVar3 + uVar7 * 4) == *(short *)(iVar3 + -4 + uVar7 * 4)) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_2) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)((uint)(ushort)psVar4[-1] * 0x10 + 10 + iVar2) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[5] = uVar6;
  uVar6 = *puVar8;
  uVar7 = (uint)uVar6;
  iVar3 = *(int *)(param_1 + 0xb8);
  psVar4 = (short *)(iVar3 + uVar7 * 4);
  psVar5 = psVar4;
  if (*(short *)(iVar3 + uVar7 * 4) == *(short *)(iVar3 + -4 + uVar7 * 4)) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_2) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)((uint)(ushort)psVar4[-1] * 0x10 + iVar2) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  *puVar8 = uVar6;
  uVar6 = puVar8[2];
  uVar7 = (uint)uVar6;
  psVar4 = (short *)(*(int *)(param_1 + 0xb8) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_2) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)((uint)(ushort)psVar4[-1] * 0x10 + 4 + iVar2) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[2] = uVar6;
  uVar6 = puVar8[1];
  uVar7 = (uint)uVar6;
  psVar4 = (short *)(*(int *)(param_1 + 0xc4) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_2) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)((uint)(ushort)psVar4[-1] * 0x10 + 2 + iVar2) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[1] = uVar6;
  uVar6 = puVar8[3];
  uVar7 = (uint)uVar6;
  psVar4 = (short *)(*(int *)(param_1 + 0xc4) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_2) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)((uint)(ushort)psVar4[-1] * 0x10 + 6 + iVar2) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[3] = uVar6;
  return;
}

