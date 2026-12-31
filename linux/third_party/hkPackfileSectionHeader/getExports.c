// hkPackfileSectionHeader::getExports(void const*, hkArray<hkResource::Export, hkContainerHeapAllocator>&) const  Linux 0x13666a0

/* WARNING: Removing unreachable block (ram,0x013667a6) */
/* hkPackfileSectionHeader::getExports(void const*, hkArray<hkResource::Export,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkPackfileSectionHeader::getExports(hkPackfileSectionHeader *this,void *param_1,hkArray *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  
  piVar8 = (int *)((long)*(int *)(this + 0x24) + (long)param_1);
  if ((0 < *(int *)(this + 0x28) - *(int *)(this + 0x24)) && (iVar1 = *piVar8, iVar1 != -1)) {
    iVar6 = 4;
    do {
      uVar2 = 0;
      pcVar7 = (char *)((long)iVar6 + (long)piVar8);
      pcVar4 = pcVar7;
      if (*pcVar7 == '\0') {
        uVar2 = 2;
      }
      else {
        do {
          pcVar4 = pcVar4 + 1;
          uVar2 = uVar2 + 1;
        } while (*pcVar4 != '\0');
      }
      do {
        uVar2 = uVar2 + 1;
      } while ((uVar2 & 3) != 0);
      iVar3 = uVar2 + iVar6;
      uVar2 = *(uint *)(param_2 + 8);
      if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x10);
        uVar2 = *(uint *)(param_2 + 8);
      }
      *(uint *)(param_2 + 8) = uVar2 + 1;
      puVar5 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)param_2);
      *puVar5 = pcVar7;
      puVar5[1] = (long)iVar1 + (long)param_1;
      if (*(int *)(this + 0x28) - *(int *)(this + 0x24) <= iVar3) {
        return;
      }
      iVar6 = iVar3 + 4;
      iVar1 = *(int *)((long)piVar8 + (long)iVar3);
    } while (iVar1 != -1);
  }
  return;
}

