// hkPackfileData::getContentsPointer(char const*, hkTypeInfoRegistry const*) const  Linux 0x1366150

/* hkPackfileData::getContentsPointer(char const*, hkTypeInfoRegistry const*) const */

undefined8 __thiscall
hkPackfileData::getContentsPointer(hkPackfileData *this,char *param_1,hkTypeInfoRegistry *param_2)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  hkClass *phVar6;
  hkClass *this_00;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  
  if (*(ulong *)(this + 0x10) == 0) {
    return 0;
  }
  uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x20),*(ulong *)(this + 0x10),0);
  if (param_1 != (char *)0x0) {
    plVar11 = *(long **)(this + 0x48);
    phVar6 = (hkClass *)(**(code **)(*plVar11 + 0x30))(plVar11,uVar5);
    this_00 = (hkClass *)(**(code **)(*plVar11 + 0x30))(plVar11,param_1);
    cVar3 = hkClass::isSuperClass(this_00,phVar6);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  iVar4 = finishedObjects(this);
  if ((iVar4 == 0) && (param_2 != (hkTypeInfoRegistry *)0x0)) {
    plVar11 = *(long **)(this + 0x20);
    if (-1 < *(int *)(this + 0x2c)) {
      if (*plVar11 == -1) {
        iVar4 = 0;
        plVar10 = plVar11;
        do {
          iVar4 = iVar4 + 1;
          if (*(int *)(this + 0x2c) < iVar4) goto LAB_01366201;
          plVar10 = plVar10 + 2;
        } while (*plVar10 == -1);
      }
      else {
        iVar4 = 0;
      }
      bVar2 = false;
      lVar8 = (long)iVar4;
      while( true ) {
        uVar1 = (plVar11 + lVar8 * 2)[1];
        uVar9 = (**(code **)(*(long *)param_2 + 0x30))(param_2,plVar11[lVar8 * 2],uVar1);
        if (uVar9 == 0) {
          bVar2 = true;
        }
        else {
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (this + 0x30),uVar1,uVar9);
        }
        iVar4 = iVar4 + 1;
        plVar11 = *(long **)(this + 0x20);
        if (*(int *)(this + 0x2c) < iVar4) break;
        lVar8 = (long)iVar4;
        if (plVar11[lVar8 * 2] == -1) {
          plVar10 = plVar11 + (lVar8 + 1) * 2;
          do {
            iVar4 = iVar4 + 1;
            if (*(int *)(this + 0x2c) < iVar4) goto LAB_013662f2;
            lVar8 = *plVar10;
            plVar10 = plVar10 + 2;
          } while (lVar8 == -1);
          lVar8 = (long)iVar4;
        }
      }
LAB_013662f2:
      if (bVar2) {
        return 0;
      }
    }
LAB_01366201:
    puVar12 = *(undefined8 **)(this + 0x98);
    if (puVar12 < puVar12 + (long)*(int *)(this + 0xa0) * 2) {
      do {
        puVar7 = puVar12 + 1;
        uVar5 = *puVar12;
        puVar12 = puVar12 + 2;
        puVar7 = (undefined8 *)hkClass::getAttribute((hkClass *)*puVar7,"hk.PostFinish");
        (**(code **)*puVar7)(uVar5);
      } while (puVar12 < (undefined8 *)((long)*(int *)(this + 0xa0) * 0x10 + *(long *)(this + 0x98))
              );
    }
  }
  return *(undefined8 *)(this + 0x10);
}

