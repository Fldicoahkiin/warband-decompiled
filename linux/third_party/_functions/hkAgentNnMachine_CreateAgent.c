// _hkAgentNnMachine_CreateAgent  Linux 0x1227b90

byte * hkAgentNnMachine_CreateAgent
                 (ushort *param_1,long param_2,long param_3,long param_4,long param_5,byte param_6,
                 int param_7,long *param_8,undefined8 param_9)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 *in_FS_OFFSET;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  long *local_90;
  undefined8 local_88;
  hkTransformf local_78 [72];
  
  uVar2 = *param_1;
  lVar3 = *param_8;
  if (uVar2 < 0x3c0) {
    pbVar8 = (byte *)((ulong)uVar2 +
                     *(long *)(*(long *)(param_1 + 4) + -8 + (long)*(int *)(param_1 + 8) * 8));
    *param_1 = uVar2 + (ushort)(byte)param_1[1] * 0x50;
  }
  else {
    pbVar8 = (byte *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x3c0);
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 == (*(uint *)(param_1 + 10) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 4,8);
      uVar5 = *(uint *)(param_1 + 8);
    }
    *(byte **)(*(long *)(param_1 + 4) + (long)(int)uVar5 * 8) = pbVar8;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *param_1 = (ushort)(byte)param_1[1] * 0x50;
  }
  *(undefined8 *)(pbVar8 + 8) = param_9;
  uVar2 = param_1[1];
  *(long *)(pbVar8 + 0x18) = param_2;
  *(long *)(pbVar8 + 0x20) = param_4;
  pbVar8[0x12] = (byte)uVar2;
  *(short *)(pbVar8 + 4) = (short)*(undefined4 *)(param_2 + 0x78);
  *(short *)(pbVar8 + 6) = (short)*(undefined4 *)(param_4 + 0x78);
  uVar5 = *(uint *)(param_2 + 0x78);
  if (uVar5 == (*(uint *)(param_2 + 0x7c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_2 + 0x70),0x10
              );
    uVar5 = *(uint *)(param_2 + 0x78);
  }
  *(uint *)(param_2 + 0x78) = uVar5 + 1;
  uVar9 = *(uint *)(param_4 + 0x78);
  plVar4 = (long *)((long)(int)uVar5 * 0x10 + *(long *)(param_2 + 0x70));
  if (uVar9 == (*(uint *)(param_4 + 0x7c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_4 + 0x70),0x10
              );
    uVar9 = *(uint *)(param_4 + 0x78);
  }
  *(uint *)(param_4 + 0x78) = uVar9 + 1;
  plVar6 = (long *)((long)(int)uVar9 * 0x10 + *(long *)(param_4 + 0x70));
  *plVar4 = (long)pbVar8;
  *plVar6 = (long)pbVar8;
  plVar4[1] = param_4;
  plVar6[1] = param_2;
  local_98 = 0;
  local_88 = *(undefined8 *)(pbVar8 + 8);
  local_90 = param_8;
  local_a8 = param_3;
  local_a0 = param_5;
  hkTransformf::setMulInverseMul
            (local_78,*(hkTransformf **)(param_3 + 0x10),*(hkTransformf **)(param_5 + 0x10));
  bVar1 = *(byte *)((long)*(char *)(param_4 + 0x2a) + 0x26b0 +
                   *param_8 + (long)*(char *)(param_2 + 0x2a) * 10);
  pbVar8[0x10] = bVar1;
  param_8[0xe] = *param_8 + 0x2720 + (long)(char)bVar1 * 0x40;
  pbVar8[1] = (byte)param_7;
  if (*(long *)(lVar3 + 0x2038 + (long)param_7 * 0x60) == 0) {
    pbVar7 = pbVar8 + 0x30;
    *pbVar8 = param_6 | 2;
  }
  else {
    pbVar8[0x28] = 0;
    pbVar8[0x29] = 0;
    pbVar8[0x2a] = 0x80;
    pbVar8[0x2b] = 0xbf;
    *pbVar8 = param_6 | 4;
    pbVar7 = pbVar8 + 0x40;
    pbVar8[0x30] = 0;
    pbVar8[0x31] = 0;
    pbVar8[0x32] = 0;
    pbVar8[0x33] = 0;
    pbVar8[0x34] = 0;
    pbVar8[0x35] = 0;
    pbVar8[0x36] = 0;
    pbVar8[0x37] = 0;
    pbVar8[0x38] = 0;
    pbVar8[0x39] = 0;
    pbVar8[0x3a] = 0;
    pbVar8[0x3b] = 0;
    pbVar8[0x3c] = 0;
    pbVar8[0x3d] = 0;
    pbVar8[0x3e] = 0;
    pbVar8[0x3f] = 0;
  }
  (**(code **)(lVar3 + 0x1ff0 + (ulong)(byte)param_7 * 0x60))(&local_a8,pbVar8,pbVar7);
  pbVar8[3] = (char)param_1[1] * 'P';
  return pbVar8;
}

