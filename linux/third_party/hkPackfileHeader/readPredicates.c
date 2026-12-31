// hkPackfileHeader::readPredicates(hkStreamReader*, hkArray<unsigned short, hkContainerHeapAllocator>&) const  Linux 0x1366550

/* hkPackfileHeader::readPredicates(hkStreamReader*, hkArray<unsigned short,
   hkContainerHeapAllocator>&) const */

undefined8 __thiscall
hkPackfileHeader::readPredicates(hkPackfileHeader *this,hkStreamReader *param_1,hkArray *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  short *psVar6;
  
  if (*(int *)(this + 0xc) < 10) {
    return 1;
  }
  if (*(ushort *)(this + 0x3e) == 0) {
    return 0;
  }
  uVar5 = *(ushort *)(this + 0x3e) >> 1;
  if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) < (uint)uVar5) {
    uVar1 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    uVar2 = (uint)uVar5;
    if (uVar5 <= uVar1) {
      uVar2 = uVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,uVar2,2);
    psVar6 = *(short **)param_2;
    (**(code **)(*(long *)param_1 + 0x30))(param_1,psVar6,*(undefined2 *)(this + 0x3e));
LAB_013665ff:
    if (*psVar6 != 0) {
      iVar4 = 0;
      do {
        psVar6 = psVar6 + 1;
        iVar4 = iVar4 + 1;
        if ((int)(uint)uVar5 <= iVar4) break;
      } while (*psVar6 != 0);
      if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar4) {
        iVar3 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
        if (iVar3 <= iVar4) {
          iVar3 = iVar4;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar3,2);
      }
      goto LAB_0136665f;
    }
  }
  else {
    psVar6 = *(short **)param_2;
    (**(code **)(*(long *)param_1 + 0x30))(param_1,psVar6);
    if (uVar5 != 0) goto LAB_013665ff;
  }
  iVar4 = 0;
LAB_0136665f:
  *(int *)(param_2 + 8) = iVar4;
  return 0;
}

