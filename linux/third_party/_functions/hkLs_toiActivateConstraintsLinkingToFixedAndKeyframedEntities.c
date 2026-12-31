// hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities(hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&, int&, int)  Linux 0x124e7a0

/* hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities(hkArray<hkpConstraintSchemaInfo,
   hkContainerHeapAllocator>&, int&, int) */

void hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities
               (hkArray *param_1,int *param_2,int param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 8);
  iVar7 = iVar9 - param_3;
  if (iVar9 <= iVar7) {
    return;
  }
  lVar8 = (long)iVar7 * 0x18;
  do {
    while( true ) {
      plVar6 = (long *)(*(long *)param_1 + lVar8);
      cVar2 = *(char *)(*(long *)(*(long *)(*plVar6 + 0x60) + 8) + 0x15c);
      if ((((cVar2 == '\x05') || (cVar2 == '\x04')) ||
          (cVar2 = *(char *)(*(long *)(*(long *)(*plVar6 + 0x60) + 0x10) + 0x15c), cVar2 == '\x05'))
         || (cVar2 == '\x04')) break;
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x18;
      if (iVar9 <= iVar7) {
        return;
      }
    }
    iVar9 = *param_2;
    iVar7 = iVar7 + 1;
    lVar8 = lVar8 + 0x18;
    *param_2 = iVar9 + 1;
    plVar1 = (long *)(*(long *)param_1 + (long)iVar9 * 0x18);
    lVar3 = *plVar1;
    *plVar1 = *plVar6;
    lVar4 = plVar1[1];
    lVar5 = plVar1[2];
    plVar1[1] = plVar6[1];
    plVar1[2] = plVar6[2];
    *plVar6 = lVar3;
    plVar6[1] = lVar4;
    *(int *)(plVar6 + 2) = (int)lVar5;
    iVar9 = *(int *)(param_1 + 8);
  } while (iVar7 < iVar9);
  return;
}

