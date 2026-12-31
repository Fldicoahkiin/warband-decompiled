// hkLs_toiActivateConstraintsLinkingActivatedEntities(hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&, int&, hkFixedArray<unsigned char>&)  Linux 0x124e860

/* hkLs_toiActivateConstraintsLinkingActivatedEntities(hkArray<hkpConstraintSchemaInfo,
   hkContainerHeapAllocator>&, int&, hkFixedArray<unsigned char>&) */

void hkLs_toiActivateConstraintsLinkingActivatedEntities
               (hkArray *param_1,int *param_2,hkFixedArray *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  
  iVar5 = *param_2;
  iVar7 = *(int *)(param_1 + 8);
  if (iVar5 < iVar7) {
    lVar6 = (long)iVar5 * 0x18;
    do {
      while( true ) {
        plVar8 = (long *)(*(long *)param_1 + lVar6);
        if ((*(char *)(*(long *)param_3 +
                      (ulong)*(ushort *)(*(long *)(*(long *)(*plVar8 + 0x60) + 8) + 0xf4)) != '\x10'
            ) || (*(char *)(*(long *)param_3 +
                           (ulong)*(ushort *)(*(long *)(*(long *)(*plVar8 + 0x60) + 0x10) + 0xf4))
                  != '\x10')) break;
        iVar7 = *param_2;
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x18;
        *param_2 = iVar7 + 1;
        plVar1 = (long *)(*(long *)param_1 + (long)iVar7 * 0x18);
        lVar2 = *plVar1;
        *plVar1 = *plVar8;
        lVar3 = plVar1[1];
        lVar4 = plVar1[2];
        plVar1[1] = plVar8[1];
        plVar1[2] = plVar8[2];
        *plVar8 = lVar2;
        plVar8[1] = lVar3;
        *(int *)(plVar8 + 2) = (int)lVar4;
        iVar7 = *(int *)(param_1 + 8);
        if (iVar7 <= iVar5) {
          return;
        }
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x18;
    } while (iVar5 < iVar7);
  }
  return;
}

