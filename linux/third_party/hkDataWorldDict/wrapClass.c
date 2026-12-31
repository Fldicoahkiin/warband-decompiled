// hkDataWorldDict::wrapClass(hkClass const&)  Linux 0x134d3a0

/* hkDataWorldDict::wrapClass(hkClass const&) */

hkDataClassDict * __thiscall hkDataWorldDict::wrapClass(hkDataWorldDict *this,hkClass *param_1)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  hkDataClassDict *phVar8;
  long lVar9;
  hkClass *phVar10;
  ulong uVar11;
  hkClassMember *this_00;
  hkVariant *phVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor local_48 [24];
  
  uVar7 = hkClass::getName(param_1);
  uVar5 = hkClass::getDescribedVersion(param_1);
  phVar8 = (hkDataClassDict *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
  *(undefined4 *)(phVar8 + 8) = 0xffff0000;
  *(undefined4 *)(phVar8 + 0xc) = 0;
  *(hkDataWorldDict **)(phVar8 + 0x10) = this;
  *(undefined ***)phVar8 = &PTR__hkDataClassDict_019d60b0;
  FUN_0134d020(phVar8 + 0x18,*(undefined8 *)(this + 0x10),uVar7);
  *(undefined4 *)(phVar8 + 0x20) = uVar5;
  *(undefined8 *)(phVar8 + 0x28) = 0;
  *(undefined8 *)(phVar8 + 0x30) = 0;
  *(undefined4 *)(phVar8 + 0x38) = 0;
  *(undefined4 *)(phVar8 + 0x3c) = 0x80000000;
  *(undefined8 *)(phVar8 + 0x40) = 0;
  *(undefined4 *)(phVar8 + 0x48) = 0;
  *(undefined4 *)(phVar8 + 0x4c) = 0x80000000;
  *(undefined8 *)(phVar8 + 0x50) = 0;
  *(undefined4 *)(phVar8 + 0x58) = 0;
  *(undefined4 *)(phVar8 + 0x5c) = 0x80000000;
  lVar9 = hkClass::getParent(param_1);
  if (lVar9 == 0) goto LAB_0134d4d5;
  phVar10 = (hkClass *)hkClass::getParent(param_1);
  uVar11 = hkClass::getName(phVar10);
  if ((uVar11 == 0) ||
     (lVar9 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                         (*(long *)(this + 0x10) + 8),uVar11,0), lVar9 == 0)) {
    phVar10 = (hkClass *)hkClass::getParent(param_1);
    lVar9 = wrapClass(this,phVar10);
    if (lVar9 != 0) goto LAB_0134d4ae;
  }
  else {
LAB_0134d4ae:
    *(int *)(lVar9 + 0xc) = *(int *)(lVar9 + 0xc) + 1;
  }
  plVar3 = *(long **)(phVar8 + 0x28);
  if (plVar3 != (long *)0x0) {
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  *(long *)(phVar8 + 0x28) = lVar9;
LAB_0134d4d5:
  *(int *)(phVar8 + 0xc) = *(int *)(phVar8 + 0xc) + 1;
  ObjectTracker::trackClass(*(ObjectTracker **)(this + 0x10),phVar8);
  for (iVar16 = 0; iVar6 = hkClass::getNumDeclaredMembers(param_1), iVar16 < iVar6;
      iVar16 = iVar16 + 1) {
    this_00 = (hkClassMember *)hkClass::getDeclaredMember(param_1,iVar16);
    uVar11 = *(ulong *)(this + 0x40);
    if (((byte)this_00[0x1d] & 4) == 0) {
      uVar7 = 0;
      phVar10 = (hkClass *)hkClassMember::getClass(this_00);
      if (phVar10 != (hkClass *)0x0) {
        uVar7 = hkClass::getName(phVar10);
        phVar12 = (hkVariant *)hkClassMember::getAttribute(this_00,"hk.DataObjectType");
        if ((phVar12 != (hkVariant *)0x0) ||
           (phVar12 = (hkVariant *)hkClass::getAttribute(phVar10,"hk.DataObjectType"),
           phVar12 != (hkVariant *)0x0)) {
          hkClassMemberAccessor::hkClassMemberAccessor(local_48,phVar12,"typeName");
          puVar13 = (undefined8 *)hkClassMemberAccessor::asCstring(local_48,0);
          uVar7 = *puVar13;
        }
      }
      uVar5 = hkClassMember::getCstyleArraySize(this_00);
      uVar11 = hkDataObjectUtil::getTypeFromMemberTypeClassName
                         (this + 0x20,this_00[0x18],this_00[0x19],uVar7,uVar5);
    }
    pcVar4 = *(char **)this_00;
    uVar14 = 0;
    lVar9 = *(long *)(this + 0x10);
    if (pcVar4 != (char *)0x0) {
      uVar14 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                          (lVar9 + 0x78),(ulong)pcVar4,0);
      if (uVar14 == 0) {
        uVar14 = hkString::strDup(pcVar4);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar9 + 0x78)
                   ,uVar14,uVar14);
      }
    }
    uVar2 = *(uint *)(phVar8 + 0x48);
    if (uVar2 == (*(uint *)(phVar8 + 0x4c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(phVar8 + 0x10) + 0x18),phVar8 + 0x40,0x20);
      uVar2 = *(uint *)(phVar8 + 0x48);
    }
    puVar15 = (ulong *)((long)(int)uVar2 * 0x20 + *(long *)(phVar8 + 0x40));
    *puVar15 = uVar14;
    puVar15[1] = 0;
    puVar15[2] = uVar11;
    puVar15[3] = 0;
    *(int *)(phVar8 + 0x48) = *(int *)(phVar8 + 0x48) + 1;
  }
  return phVar8;
}

