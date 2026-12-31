// hkVersionRegistry::getClassNameRegistry(char const*) const  Linux 0x11ac550

/* hkVersionRegistry::getClassNameRegistry(char const*) const */

hkBindingClassNameRegistry * __thiscall
hkVersionRegistry::getClassNameRegistry(hkVersionRegistry *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ClassRename *pCVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  Dummy *pDVar7;
  undefined **ppuVar8;
  hkClassNameRegistry *phVar9;
  hkBindingClassNameRegistry *this_01;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  undefined8 *in_FS_OFFSET;
  bool bVar17;
  hkBindingClassNameRegistry *aphStack_58 [2];
  long lStack_48;
  int iStack_40;
  int iStack_3c;
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x20);
  iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    (this_00,(ulong)param_1,(ulong *)aphStack_58);
  this_01 = aphStack_58[0];
  if (iVar4 != 0) {
    pcVar6 = (char *)hkVersionUtil::getCurrentVersion();
    pDVar7 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                (this_00,(ulong)pcVar6);
    cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar7)
    ;
    if (cVar3 == '\0') {
      uVar13 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
      if (*(short *)(uVar13 + 10) != 0) {
        do {
          uVar5 = *(uint *)(uVar13 + 8);
          LOCK();
          bVar17 = uVar5 == *(uint *)(uVar13 + 8);
          if (bVar17) {
            *(uint *)(uVar13 + 8) = uVar5 + 1 & 0xffff | uVar5 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar17);
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                (this_00,(ulong)pcVar6,uVar13);
    }
    iVar4 = hkString::strCmp(param_1,pcVar6);
    if (iVar4 == 0) {
      iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                        (this_00,(ulong)param_1,(ulong *)aphStack_58);
      this_01 = (hkBindingClassNameRegistry *)0x0;
      if (iVar4 == 0) {
        this_01 = aphStack_58[0];
      }
    }
    else {
      lStack_48 = 0;
      this_01 = (hkBindingClassNameRegistry *)0x0;
      iStack_40 = 0;
      iStack_3c = -0x80000000;
      pcVar6 = (char *)hkVersionUtil::getCurrentVersion();
      iVar4 = getVersionPath(this,param_1,pcVar6,(hkArray *)&lStack_48);
      if (iVar4 != 1) {
        if (StaticLinkedClassRegistries == (undefined *)0x0) {
          iVar4 = 0;
        }
        else {
          ppuVar8 = &StaticLinkedClassRegistries;
          do {
            ppuVar8 = ppuVar8 + 1;
          } while (*ppuVar8 != (undefined *)0x0);
          ppuVar8 = &StaticLinkedClassRegistries;
          iVar4 = 0;
          do {
            ppuVar8 = ppuVar8 + 1;
            iVar4 = iVar4 + 1;
          } while (*ppuVar8 != (undefined *)0x0);
        }
        uVar5 = iStack_40 - 1;
        if ((int)uVar5 < 0) {
          this_01 = (hkBindingClassNameRegistry *)0x0;
        }
        else {
          uVar14 = iVar4 - 1;
          lVar15 = (long)(int)uVar5 * 8;
          do {
            phVar9 = (hkClassNameRegistry *)
                     hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               (this_00,*(ulong *)(*(long *)(lStack_48 + lVar15) + 8),0);
            this_01 = (hkBindingClassNameRegistry *)
                      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                      getWithDefault(this_00,**(ulong **)(lStack_48 + lVar15),0);
            if (this_01 == (hkBindingClassNameRegistry *)0x0) {
              puVar11 = *(undefined8 **)(lStack_48 + lVar15);
              pcVar6 = (char *)*puVar11;
              if (uVar14 == 0xffffffff) {
                plVar16 = (long *)0x0;
              }
              else {
                ppuVar8 = &StaticLinkedClassRegistries + (int)uVar14;
                do {
                  pcVar10 = (char *)(**(code **)(*(long *)*ppuVar8 + 0x28))();
                  iVar4 = hkString::strCmp(pcVar10,pcVar6);
                  if (iVar4 == 0) {
                    plVar16 = (long *)*ppuVar8;
                    puVar11 = *(undefined8 **)(lStack_48 + lVar15);
                    goto LAB_011ac3ed;
                  }
                  ppuVar8 = ppuVar8 + -1;
                } while (ppuVar8 !=
                         (undefined **)(&DAT_019dc958 + ((long)(int)uVar14 - (ulong)uVar14) * 8));
                plVar16 = (long *)0x0;
                puVar11 = *(undefined8 **)(lStack_48 + lVar15);
              }
LAB_011ac3ed:
              pCVar1 = *(ClassRename **)puVar11[2];
              this_01 = (hkBindingClassNameRegistry *)
                        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x78);
              hkBindingClassNameRegistry::hkBindingClassNameRegistry(this_01,pCVar1,phVar9);
              pcVar2 = *(code **)(*(long *)this_01 + 0x40);
              uVar12 = (**(code **)(*plVar16 + 0x28))(plVar16);
              (*pcVar2)(this_01,uVar12);
              (**(code **)(*(long *)this_01 + 0x60))(this_01,plVar16);
              uVar13 = (**(code **)(*(long *)this_01 + 0x28))(this_01);
              hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                        (this_00,uVar13,(ulong)this_01);
            }
            iVar4 = hkString::strCmp((char *)**(undefined8 **)(lStack_48 + lVar15),param_1);
          } while ((iVar4 != 0) &&
                  (lVar15 = lVar15 + -8, lVar15 != ((long)(int)uVar5 - (ulong)uVar5) * 8 + -8));
        }
      }
      iStack_40 = 0;
      if (-1 < iStack_3c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,lStack_48,iStack_3c << 3);
      }
    }
  }
  return this_01;
}

