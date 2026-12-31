// _hkAgentNnMachine_InternalDeallocateEntry  Linux 0x1227f00

void hkAgentNnMachine_InternalDeallocateEntry(ushort *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  ushort *puVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *in_FS_OFFSET;
  
  uVar7 = *param_1;
  uVar3 = (uint)(byte)param_1[1] * 0x50;
  puVar9 = (undefined8 *)
           ((ulong)((uint)uVar7 + (uint)(byte)param_1[1] * -0x50) +
           *(long *)(*(long *)(param_1 + 4) + -8 + (long)*(int *)(param_1 + 8) * 8));
  if (param_2 != puVar9) {
    uVar3 = uVar3 >> 4;
    uVar6 = 1;
    if (uVar3 != 0) {
      uVar6 = uVar3;
    }
    if ((param_2 < puVar9 + 2 && puVar9 < param_2 + 2) || (uVar6 < 3)) {
      lVar4 = (long)param_2 - (long)puVar9;
      do {
        uVar2 = puVar9[1];
        uVar3 = uVar3 - 1;
        puVar1 = (undefined8 *)((long)puVar9 + lVar4);
        *puVar1 = *puVar9;
        puVar1[1] = uVar2;
        puVar9 = puVar9 + 2;
      } while (0 < (int)uVar3);
    }
    else {
      uVar3 = 0;
      lVar4 = (long)param_2 - (long)puVar9;
      do {
        uVar2 = puVar9[1];
        uVar3 = uVar3 + 1;
        puVar1 = (undefined8 *)(lVar4 + (long)puVar9);
        *puVar1 = *puVar9;
        puVar1[1] = uVar2;
        puVar9 = puVar9 + 2;
      } while (uVar3 < uVar6);
    }
    uVar7 = *(ushort *)((long)param_2 + 6);
    *(undefined8 **)((ulong)*(ushort *)((long)param_2 + 4) * 0x10 + *(long *)(param_2[3] + 0x70)) =
         param_2;
    *(undefined8 **)((ulong)uVar7 * 0x10 + *(long *)(param_2[4] + 0x70)) = param_2;
    uVar7 = *param_1;
    uVar3 = (uint)(byte)param_1[1] * 0x50;
  }
  uVar7 = uVar7 - (short)uVar3;
  *param_1 = uVar7;
  if (uVar7 == 0) {
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 4) + -8 + (long)*(int *)(param_1 + 8) * 8);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar2,0x3c0);
    *param_1 = 0x3c0;
  }
  if ((int)*(uint *)(param_1 + 10) < 0) {
    return;
  }
  uVar3 = *(int *)(param_1 + 8) + 3U >> 0x10 | *(int *)(param_1 + 8) + 3U;
  uVar3 = uVar3 >> 8 | uVar3;
  uVar3 = uVar3 >> 4 | uVar3;
  uVar3 = uVar3 >> 2 | uVar3;
  iVar8 = (uVar3 >> 1 | uVar3) + 1;
  if (iVar8 < 1) {
    puVar5 = param_1 + 0xc;
    iVar8 = 1;
  }
  else {
    if ((int)(*(uint *)(param_1 + 10) & 0x3fffffff) <= iVar8) {
      return;
    }
    puVar5 = (ushort *)0x0;
  }
  hkArrayUtil::_reduce
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 4,8,(char *)puVar5,
             iVar8);
  return;
}

