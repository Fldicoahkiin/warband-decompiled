// _hkAgentNnMachine_CopyAndRelinkAgentEntry  Linux 0x12283f0

void hkAgentNnMachine_CopyAndRelinkAgentEntry(ushort *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = *param_1;
  if (uVar1 < 0x3c0) {
    puVar3 = (undefined8 *)
             ((ulong)uVar1 +
             *(long *)(*(long *)(param_1 + 4) + -8 + (long)*(int *)(param_1 + 8) * 8));
    uVar5 = (uint)(byte)param_1[1] * 0x50;
    *param_1 = uVar1 + (short)uVar5;
  }
  else {
    puVar3 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x3c0);
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 == (*(uint *)(param_1 + 10) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 4,8);
      uVar5 = *(uint *)(param_1 + 8);
    }
    *(undefined8 **)(*(long *)(param_1 + 4) + (long)(int)uVar5 * 8) = puVar3;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    uVar5 = (uint)(byte)param_1[1] * 0x50;
    *param_1 = (ushort)uVar5;
  }
  uVar5 = uVar5 >> 4;
  uVar7 = 1;
  if (uVar5 != 0) {
    uVar7 = uVar5;
  }
  if ((uVar7 < 3) || (puVar3 < param_2 + 2 && param_2 < puVar3 + 2)) {
    puVar4 = puVar3;
    do {
      uVar2 = param_2[1];
      uVar5 = uVar5 - 1;
      *puVar4 = *param_2;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
      param_2 = param_2 + 2;
    } while (0 < (int)uVar5);
  }
  else {
    lVar6 = 0;
    uVar5 = 0;
    do {
      uVar2 = ((undefined8 *)((long)param_2 + lVar6))[1];
      uVar5 = uVar5 + 1;
      *(undefined8 *)((long)puVar3 + lVar6) = *(undefined8 *)((long)param_2 + lVar6);
      ((undefined8 *)((long)puVar3 + lVar6))[1] = uVar2;
      lVar6 = lVar6 + 0x10;
    } while (uVar5 < uVar7);
  }
  uVar1 = *(ushort *)((long)puVar3 + 6);
  *(undefined8 **)((ulong)*(ushort *)((long)puVar3 + 4) * 0x10 + *(long *)(puVar3[3] + 0x70)) =
       puVar3;
  *(undefined8 **)((ulong)uVar1 * 0x10 + *(long *)(puVar3[4] + 0x70)) = puVar3;
  return;
}

