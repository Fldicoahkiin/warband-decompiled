// hkDataWorldCloner::findDestClass(char const*)  Linux 0x135e340

/* hkDataWorldCloner::findDestClass(char const*) */

long __thiscall hkDataWorldCloner::findDestClass(hkDataWorldCloner *this,char *param_1)

{
  Cinfo *pCVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  hkTypeManager *this_00;
  undefined8 uVar7;
  long *plVar8;
  Type *pTVar9;
  char *pcVar10;
  uint uVar11;
  long lVar12;
  undefined8 *puVar13;
  int *piVar14;
  int iVar15;
  undefined8 *puVar16;
  long local_98;
  long local_78;
  uint local_70;
  uint local_6c;
  long *local_68;
  undefined8 local_60;
  Type *local_58;
  long local_50;
  int local_48;
  int local_44;
  
  lVar5 = (**(code **)(**(long **)this + 0x58))();
  if (lVar5 == 0) {
    local_70 = 0;
    local_78 = 0;
    local_6c = 0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_78,10,0x28)
    ;
    pcVar10 = param_1;
    while ((pcVar10 != (char *)0x0 &&
           (lVar5 = (**(code **)(**(long **)this + 0x58))(*(long **)this,pcVar10), lVar5 == 0))) {
      local_68 = (long *)(**(code **)(**(long **)(this + 8) + 0x58))(*(long **)(this + 8),pcVar10);
      if (local_70 == (local_6c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_78,0x28);
      }
      lVar5 = (long)(int)local_70;
      local_70 = local_70 + 1;
      pCVar1 = (Cinfo *)(local_78 + lVar5 * 0x28);
      *(undefined8 *)(pCVar1 + 0x18) = 0;
      *(undefined4 *)(pCVar1 + 0x20) = 0;
      *(undefined4 *)(pCVar1 + 0x24) = 0x80000000;
      hkDataClass::getCinfo((hkDataClass *)&local_68,pCVar1);
      lVar5 = (**(code **)(*local_68 + 0x28))();
      if (lVar5 == 0) break;
      plVar8 = (long *)(**(code **)(*local_68 + 0x28))();
      pcVar10 = (char *)(**(code **)(*plVar8 + 0x18))(plVar8);
    }
    uVar11 = local_70 - 1;
    if (-1 < (int)uVar11) {
      local_98 = (long)(int)uVar11 * 0x28;
      do {
        local_48 = 0;
        local_50 = 0;
        local_44 = -0x80000000;
        puVar13 = (undefined8 *)(local_98 + local_78);
        local_68 = (long *)*puVar13;
        local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(puVar13 + 1));
        local_58 = (Type *)puVar13[2];
        iVar15 = *(int *)(puVar13 + 4);
        if (iVar15 < 1) {
          local_48 = iVar15;
        }
        else {
          lVar5 = 0;
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_50,iVar15,0x18);
          local_48 = iVar15;
          do {
            puVar6 = (undefined8 *)(puVar13[3] + lVar5);
            puVar16 = (undefined8 *)(local_50 + lVar5);
            lVar5 = lVar5 + 0x18;
            *puVar16 = *puVar6;
            puVar16[1] = puVar6[1];
            puVar16[2] = puVar6[2];
            pTVar9 = (Type *)puVar6[1];
            this_00 = (hkTypeManager *)(**(code **)(**(long **)this + 0x68))();
            uVar7 = hkTypeManager::copyType(this_00,pTVar9);
            puVar16[1] = uVar7;
          } while (lVar5 != ((ulong)(iVar15 - 1) * 3 + 3) * 8);
        }
        (**(code **)(**(long **)this + 0x28))(*(long **)this,&local_68);
        local_48 = 0;
        if (-1 < local_44) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_50,local_44 * 0x18);
        }
        local_98 = local_98 + -0x28;
      } while (local_98 != ((long)(int)uVar11 - (ulong)uVar11) * 0x28 + -0x28);
    }
    plVar8 = (long *)(**(code **)(**(long **)(this + 8) + 0x58))(*(long **)(this + 8),param_1);
    for (iVar15 = 0; iVar4 = (**(code **)(*plVar8 + 0x50))(plVar8), iVar15 < iVar4;
        iVar15 = iVar15 + 1) {
      local_68 = (long *)0x0;
      local_60 = 0;
      local_58 = (Type *)0x0;
      local_50 = 0;
      (**(code **)(*plVar8 + 0x58))(plVar8,iVar15,&local_68);
      pTVar9 = (Type *)hkTypeManager::Type::findTerminal(local_58);
      if (*(int *)pTVar9 == 6) {
        pcVar10 = (char *)hkTypeManager::Type::getTypeName(pTVar9);
        findDestClass(this,pcVar10);
      }
    }
    lVar5 = (**(code **)(**(long **)this + 0x58))(*(long **)this,param_1);
    lVar3 = local_78;
    iVar15 = local_70 - 1;
    if (-1 < iVar15) {
      lVar12 = (long)iVar15;
      lVar2 = local_78 + lVar12 * 0x28;
      piVar14 = (int *)(lVar2 + 0x24);
      do {
        *(undefined4 *)((long)piVar14 + lVar3 + 0x14 + (lVar12 * 0x28 - (lVar2 + 0x18))) = 0;
        if (-1 < *piVar14) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar14 + -3),
                     *piVar14 * 0x18);
        }
        iVar15 = iVar15 + -1;
        piVar14[-3] = 0;
        piVar14[-2] = 0;
        *piVar14 = -0x80000000;
        piVar14 = piVar14 + -10;
      } while (iVar15 != -1);
    }
    local_70 = 0;
    if (-1 < (int)local_6c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_78,local_6c * 0x28);
    }
  }
  return lVar5;
}

