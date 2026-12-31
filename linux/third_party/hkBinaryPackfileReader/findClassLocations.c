// hkBinaryPackfileReader::findClassLocations(hkArray<hkBinaryPackfileReader::PackfileObject, hkContainerHeapAllocator>&) const  Linux 0x11c6760

/* hkBinaryPackfileReader::findClassLocations(hkArray<hkBinaryPackfileReader::PackfileObject,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkBinaryPackfileReader::findClassLocations(hkBinaryPackfileReader *this,hkArray *param_1)

{
  hkClass *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long local_50;
  
  lVar11 = *(long *)(this + 0x30);
  if (*(int *)(lVar11 + 0xc) < 4) {
    pcVar6 = (char *)(**(code **)(*(long *)this + 0x60))();
    iVar10 = hkString::strCmp(pcVar6,"Havok-4.0.0-b1");
    if (iVar10 != 0) {
      iVar10 = (**(code **)(*(long *)this + 0x88))(this,"__classindex__");
      if (-1 < iVar10) {
        lVar11 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar10);
        if ((*(int *)(lVar11 + 0x18) != 0) &&
           (piVar7 = *(int **)(*(long *)(this + 0x48) + (long)iVar10 * 8), piVar7 != (int *)0x0)) {
          lVar11 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar10);
          iVar10 = *(int *)(lVar11 + 0x18);
          if (iVar10 < 0) {
            iVar10 = iVar10 + 3;
          }
          if ((0 < iVar10 >> 2) && (iVar3 = *piVar7, iVar3 != -1)) {
            lVar11 = 0;
            lVar4 = 2;
            while( true ) {
              iVar8 = piVar7[lVar11 + 1];
              lVar11 = (**(code **)(*(long *)this + 0x90))(this,iVar3,iVar8);
              if (lVar11 != 0) {
                uVar9 = *(uint *)(param_1 + 8);
                if (uVar9 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
                  uVar9 = *(uint *)(param_1 + 8);
                }
                *(uint *)(param_1 + 8) = uVar9 + 1;
                plVar5 = (long *)((long)(int)uVar9 * 0x10 + *(long *)param_1);
                *plVar5 = lVar11;
                *(int *)(plVar5 + 1) = iVar3;
                *(int *)((long)plVar5 + 0xc) = iVar8;
              }
              if (iVar10 >> 2 <= (int)lVar4) break;
              iVar3 = piVar7[lVar4];
              if (iVar3 == -1) break;
              lVar11 = lVar4;
              lVar4 = lVar4 + 2;
            }
          }
        }
      }
      goto LAB_011c68ca;
    }
    lVar11 = *(long *)(this + 0x30);
  }
  local_50 = 0;
  if (0 < *(int *)(lVar11 + 0x14)) {
    do {
      if (*(long *)(*(long *)(this + 0x48) + local_50 * 8) != 0) {
        iVar3 = 0;
        lVar4 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),(int)local_50);
        iVar10 = *(int *)(lVar4 + 0x24);
        lVar11 = *(long *)(*(long *)(this + 0x48) + local_50 * 8);
        piVar7 = (int *)(*(int *)(lVar4 + 0x20) + lVar11);
        if (3 < iVar10 - *(int *)(lVar4 + 0x20)) {
          do {
            iVar8 = *piVar7;
            if (iVar8 != -1) {
              iVar10 = piVar7[2];
              iVar1 = piVar7[1];
              pcVar6 = (char *)(**(code **)(*(long *)this + 0x90))(this,iVar1,iVar10);
              iVar2 = hkString::strCmp(pcVar6,"hkClass");
              if (iVar2 == 0) {
                uVar9 = *(uint *)(param_1 + 8);
                if (uVar9 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
                  uVar9 = *(uint *)(param_1 + 8);
                }
                *(uint *)(param_1 + 8) = uVar9 + 1;
                plVar5 = (long *)((long)(int)uVar9 * 0x10 + *(long *)param_1);
                *plVar5 = iVar8 + lVar11;
                *(int *)(plVar5 + 1) = iVar1;
                *(int *)((long)plVar5 + 0xc) = iVar10;
              }
              iVar10 = *(int *)(lVar4 + 0x24);
            }
            iVar3 = iVar3 + 3;
            piVar7 = piVar7 + 3;
            iVar1 = iVar10 - *(int *)(lVar4 + 0x20);
            iVar8 = iVar1 + 3;
            if (-1 < iVar1) {
              iVar8 = iVar1;
            }
          } while (iVar3 < iVar8 >> 2);
        }
        lVar11 = *(long *)(this + 0x30);
      }
      iVar10 = (int)local_50 + 1;
      local_50 = local_50 + 1;
    } while (iVar10 < *(int *)(lVar11 + 0x14));
  }
LAB_011c68ca:
  lVar11 = 0;
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      while( true ) {
        this_00 = *(hkClass **)(*(long *)param_1 + lVar11);
        pcVar6 = (char *)hkClass::getName(this_00);
        iVar3 = hkString::strCmp(pcVar6,"hctAttributeDescription");
        if ((iVar3 == 0) &&
           (lVar4 = hkClass::getMemberByName(this_00,"enum"), *(long *)(lVar4 + 8) == 0)) break;
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 0x10;
        if (*(int *)(param_1 + 8) <= iVar10) {
          return;
        }
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x10;
      *(undefined1 **)(lVar4 + 8) = ::hkClassEnumClass;
    } while (iVar10 < *(int *)(param_1 + 8));
  }
  return;
}

