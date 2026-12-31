// hkpMoppKDopGeometriesVirtualMachine::addHit(unsigned int, unsigned int const*)  Linux 0x1317e20

/* hkpMoppKDopGeometriesVirtualMachine::addHit(unsigned int, unsigned int const*) */

void hkpMoppKDopGeometriesVirtualMachine::addHit(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_register_0000003c;
  hkpMoppKDopGeometriesVirtualMachine *phVar5;
  hkpMoppKDopGeometriesVirtualMachine hVar6;
  
  phVar5 = (hkpMoppKDopGeometriesVirtualMachine *)CONCAT44(in_register_0000003c,param_1);
  iVar4 = (int)param_2;
  uVar1 = *(uint *)(phVar5 + 0x40);
  if (0 < (int)uVar1) {
    piVar3 = *(int **)(phVar5 + 0x38);
    if (*piVar3 == iVar4) goto LAB_01317ea8;
    uVar2 = 0;
    do {
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 + 1;
      if (uVar2 == uVar1) goto LAB_01317e59;
    } while (*piVar3 != iVar4);
    if (uVar2 != 0xffffffff) goto LAB_01317ea8;
  }
LAB_01317e59:
  if (phVar5[0xc4] == (hkpMoppKDopGeometriesVirtualMachine)0x0) {
    hVar6 = (hkpMoppKDopGeometriesVirtualMachine)0x0;
LAB_01317e65:
    pushKDop(phVar5,1,(ulong)param_2 & 0xffffffff);
    uVar1 = *(uint *)(phVar5 + 0x40);
    if (phVar5[0xbc] != (hkpMoppKDopGeometriesVirtualMachine)0x0) {
      hVar6 = (hkpMoppKDopGeometriesVirtualMachine)0x1;
    }
    phVar5[0xbc] = hVar6;
  }
  else {
    hVar6 = (hkpMoppKDopGeometriesVirtualMachine)0x1;
    if (*(int *)(phVar5 + 200) == iVar4) goto LAB_01317e65;
  }
  if (uVar1 == (*(uint *)(phVar5 + 0x44) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar5 + 0x38,4);
    uVar1 = *(uint *)(phVar5 + 0x40);
  }
  *(int *)(*(long *)(phVar5 + 0x38) + (long)(int)uVar1 * 4) = iVar4;
  *(int *)(phVar5 + 0x40) = *(int *)(phVar5 + 0x40) + 1;
LAB_01317ea8:
  if (phVar5[0xbc] != (hkpMoppKDopGeometriesVirtualMachine)0x0) {
    phVar5[0xcc] = (hkpMoppKDopGeometriesVirtualMachine)0x1;
  }
  return;
}

