// _hkAgentNnMachine_DestroyAgent  Linux 0x12280c0

void hkAgentNnMachine_DestroyAgent(undefined8 param_1,byte *param_2,long param_3,undefined8 param_4)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  
  if (*param_2 < 0xf) {
    uVar6 = 1L << (*param_2 & 0x3f);
    if ((uVar6 & 0x4444) == 0) {
      if ((uVar6 & 0x1010) != 0) {
        (**(code **)(param_3 + 0x1ff8 + (ulong)param_2[1] * 0x60))
                  (param_2,param_2 + 0x40,*(undefined8 *)(param_2 + 8),param_4,param_3);
      }
    }
    else {
      (**(code **)(param_3 + 0x1ff8 + (ulong)param_2[1] * 0x60))
                (param_2,param_2 + 0x30,*(undefined8 *)(param_2 + 8),param_4,param_3);
    }
  }
  lVar2 = *(long *)(param_2 + 0x18);
  uVar1 = *(ushort *)(param_2 + 4);
  uVar4 = *(int *)(lVar2 + 0x78) - 1;
  *(uint *)(lVar2 + 0x78) = uVar4;
  if (uVar1 != uVar4) {
    puVar5 = (undefined8 *)((long)(int)uVar4 * 0x10 + *(long *)(lVar2 + 0x70));
    puVar8 = (undefined8 *)(*(long *)(lVar2 + 0x70) + (ulong)uVar1 * 0x10);
    *puVar8 = *puVar5;
    puVar8[1] = puVar5[1];
    uVar4 = *(uint *)(lVar2 + 0x78);
    if ((int)(uint)uVar1 < (int)uVar4) {
      lVar3 = *(long *)(*(long *)(lVar2 + 0x70) + (ulong)uVar1 * 0x10);
      *(ushort *)(lVar3 + 4 + (ulong)(*(long *)(lVar3 + 0x18) != lVar2) * 2) = uVar1;
      uVar4 = *(uint *)(lVar2 + 0x78);
    }
  }
  uVar4 = uVar4 + 3 >> 0x10 | uVar4 + 3;
  uVar4 = uVar4 >> 8 | uVar4;
  uVar4 = uVar4 >> 4 | uVar4;
  uVar4 = uVar4 >> 2 | uVar4;
  iVar7 = (uVar4 >> 1 | uVar4) + 1;
  if (iVar7 < (int)(*(uint *)(lVar2 + 0x7c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x70),0x10,
               (char *)0x0,iVar7);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  uVar1 = *(ushort *)(param_2 + 6);
  uVar4 = *(int *)(lVar2 + 0x78) - 1;
  *(uint *)(lVar2 + 0x78) = uVar4;
  if (uVar1 != uVar4) {
    puVar5 = (undefined8 *)((long)(int)uVar4 * 0x10 + *(long *)(lVar2 + 0x70));
    puVar8 = (undefined8 *)(*(long *)(lVar2 + 0x70) + (ulong)uVar1 * 0x10);
    *puVar8 = *puVar5;
    puVar8[1] = puVar5[1];
    uVar4 = *(uint *)(lVar2 + 0x78);
    if ((int)(uint)uVar1 < (int)uVar4) {
      lVar3 = *(long *)(*(long *)(lVar2 + 0x70) + (ulong)uVar1 * 0x10);
      *(ushort *)(lVar3 + 4 + (ulong)(*(long *)(lVar3 + 0x18) != lVar2) * 2) = uVar1;
      uVar4 = *(uint *)(lVar2 + 0x78);
    }
  }
  uVar4 = uVar4 + 3 >> 0x10 | uVar4 + 3;
  uVar4 = uVar4 >> 8 | uVar4;
  uVar4 = uVar4 >> 4 | uVar4;
  uVar4 = uVar4 >> 2 | uVar4;
  iVar7 = (uVar4 >> 1 | uVar4) + 1;
  if (iVar7 < (int)(*(uint *)(lVar2 + 0x7c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x70),0x10,
               (char *)0x0,iVar7);
  }
  hkAgentNnMachine_InternalDeallocateEntry(param_1,param_2);
  return;
}

