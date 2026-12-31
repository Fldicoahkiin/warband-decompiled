// hkp3AxisSweep::updateAabbsUint32(hkpBroadPhaseHandle**, hkAabbUint32 const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x10086fd50

void FUN_10086fd50(long param_1,undefined8 *param_2,uint *param_3,int param_4,undefined8 param_5,
                  undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  
  if (0 < param_4) {
    puVar1 = param_2 + param_4;
    do {
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar11 = (param_3[4] >> 0xf) + 1 | 1;
      if (param_3[4] >> 0xf == 0xffff) {
        uVar11 = 0xffff;
      }
      uVar8 = (param_3[5] >> 0xf) + 1 | 1;
      if (param_3[5] >> 0xf == 0xffff) {
        uVar8 = 0xffff;
      }
      uVar9 = (param_3[6] >> 0xf) + 1 | 1;
      if (param_3[6] >> 0xf == 0xffff) {
        uVar9 = 0xffff;
      }
      puVar6 = (uint *)*param_2;
      param_2 = param_2 + 1;
      lVar7 = *(long *)(param_1 + 0xb0);
      uVar5 = *puVar6;
      uVar10 = (ulong)uVar5;
      lVar2 = lVar7 + uVar10 * 0x18;
      FUN_1008774d0(param_1,lVar7,lVar2,uVar10,*param_3 >> 0xf & 0xfffe,uVar11,param_5,param_6);
      FUN_100877c60(param_1,lVar7,lVar2,uVar5,uVar3 >> 0xf & 0xfffe,uVar8,param_5,param_6);
      FUN_100878220(param_1,lVar7,lVar2,uVar10,uVar4 >> 0xf & 0xfffe,uVar9,param_5,param_6);
      param_3 = param_3 + 8;
    } while (param_2 < puVar1);
  }
  return;
}

