// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateClass(hkClass const&, char const*, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&)  Linux 0x11ca5a0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::allocateClass(hkClass const&, char const*,
   hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&) */

undefined8 __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::allocateClass
          (ClassAllocationsTracker *this,hkClass *param_1,char *param_2,
          UnresolvedClassPointerTracker *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkClass **pphVar4;
  hkClass *phVar5;
  undefined8 *puVar6;
  hkInternalClassEnum *phVar7;
  undefined8 *puVar8;
  hkClassMember *phVar9;
  undefined8 *puVar10;
  void *pvVar11;
  int *piVar12;
  uint *puVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  undefined8 *in_FS_OFFSET;
  char *local_70;
  hkClassAccessor local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  iVar15 = *(int *)(this + 8);
  lVar17 = (long)iVar15;
  iVar16 = iVar15 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar16) {
    iVar15 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar16 <= iVar15) {
      iVar16 = iVar15;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar16,0x18);
    iVar15 = *(int *)(this + 8);
  }
  lVar1 = *(long *)this + (long)iVar15 * 0x18;
  *(undefined8 *)(lVar1 + 8) = 0;
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(undefined4 *)(lVar1 + 0x14) = 0xffffffff;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  puVar2 = (undefined8 *)(*(long *)this + lVar17 * 0x18);
  uVar3 = hkMemoryRouter::easyAlloc(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  *puVar2 = uVar3;
  lVar17 = hkClass::getParent(param_1);
  if (lVar17 != 0) {
    hkClassAccessor::hkClassAccessor
              ((hkClassAccessor *)&local_58,(void *)*puVar2,(hkClass *)::hkClassClass);
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&local_48,(hkVariant *)&local_58,"parent");
    pphVar4 = (hkClass **)hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)&local_48);
    phVar5 = (hkClass *)hkClass::getParent(param_1);
    UnresolvedClassPointerTracker::classPointedBy(param_3,phVar5,pphVar4);
  }
  hkClassAccessor::hkClassAccessor(local_68,param_1,(hkClass *)::hkClassClass);
  if (param_2 == (char *)0x0) {
    pcVar14 = (char *)hkClass::getName(param_1);
    local_70 = (char *)hkString::strDup(pcVar14);
  }
  else {
    local_70 = (char *)hkString::strDup(param_2);
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&local_48,(hkVariant *)local_68,"declaredEnums");
  puVar6 = (undefined8 *)hkClassMemberAccessor::asSimpleArray((hkClassMemberAccessor *)&local_48,0);
  phVar7 = (hkInternalClassEnum *)
           allocateEnums(this,(hkInternalClassEnum *)*puVar6,*(int *)(puVar6 + 1));
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&local_48,(hkVariant *)local_68,"declaredMembers");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asSimpleArray((hkClassMemberAccessor *)&local_48,0);
  phVar9 = (hkClassMember *)
           allocateMembers(this,(hkInternalClassMember *)*puVar8,*(int *)(puVar8 + 1),
                           (hkInternalClassEnum *)*puVar6,phVar7,*(int *)(puVar6 + 1),
                           (hkPointerMap *)(puVar2 + 1),param_3);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&local_48,(hkVariant *)local_68,"defaults");
  puVar10 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&local_48,0);
  pvVar11 = (void *)allocateDefaults(this,param_1,(void *)*puVar10);
  phVar5 = (hkClass *)hkClass::getParent(param_1);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&local_48,(hkVariant *)local_68,"numImplementedInterfaces");
  local_58 = local_48;
  local_50 = local_40;
  piVar12 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&local_58,0);
  iVar15 = *piVar12;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&local_48,(hkVariant *)local_68,"flags");
  puVar13 = (uint *)hkClassMemberAccessor::asUint32((hkClassMemberAccessor *)&local_48,0);
  hkClass::hkClass((hkClass *)*puVar2,local_70,phVar5,0,(hkClass **)0x0,iVar15,(hkClassEnum *)phVar7
                   ,*(int *)(puVar6 + 1),phVar9,*(int *)(puVar8 + 1),pvVar11,
                   (hkCustomAttributes *)0x0,*puVar13,0);
  return *puVar2;
}

