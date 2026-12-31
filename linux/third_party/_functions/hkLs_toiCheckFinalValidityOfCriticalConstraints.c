// hkLs_toiCheckFinalValidityOfCriticalConstraints(hkpConstraintSolverResources&, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator> const&, hkpProcessCollisionInput&, hkArray<hkpToiResourceMgr::ConstraintViolationInfo, hkContainerHeapAllocator>*)  Linux 0x124ec30

/* hkLs_toiCheckFinalValidityOfCriticalConstraints(hkpConstraintSolverResources&,
   hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator> const&, hkpProcessCollisionInput&,
   hkArray<hkpToiResourceMgr::ConstraintViolationInfo, hkContainerHeapAllocator>*) */

undefined8
hkLs_toiCheckFinalValidityOfCriticalConstraints
          (hkpConstraintSolverResources *param_1,hkArray *param_2,hkpProcessCollisionInput *param_3,
          hkArray *param_4)

{
  hkpConstraintSchemaInfo *phVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  float local_438 [258];
  
  if (*(int *)(param_2 + 8) < 1) {
    uVar9 = 1;
  }
  else {
    lVar8 = 0;
    uVar9 = 1;
    do {
      while( true ) {
        phVar1 = (hkpConstraintSchemaInfo *)(*(long *)param_2 + lVar8 * 0x18);
        iVar4 = (int)lVar8;
        if (*(char *)(*(long *)phVar1 + 0x38) == '\x05') break;
LAB_0124ec68:
        lVar8 = lVar8 + 1;
        if (*(int *)(param_2 + 8) <= iVar4 + 1) {
          return uVar9;
        }
      }
      iVar5 = hkSolveGetToiViolatingConstraintVelocity
                        (*(undefined8 *)(param_1 + 8),*(undefined8 *)(phVar1 + 8),
                         *(undefined8 *)(param_1 + 0x18),0x100,local_438);
      iVar5 = hkLs_areVelocitiesOk(*(float *)(*(long *)param_1 + 8),phVar1,local_438,iVar5,param_3);
      if (iVar5 < 0) goto LAB_0124ec68;
      if (param_4 == (hkArray *)0x0) {
        return 0;
      }
      uVar7 = *(uint *)(param_4 + 8);
      if (uVar7 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x18);
        uVar7 = *(uint *)(param_4 + 8);
      }
      *(uint *)(param_4 + 8) = uVar7 + 1;
      puVar2 = (undefined8 *)(*(long *)param_4 + (long)(int)uVar7 * 0x18);
      *puVar2 = *(undefined8 *)phVar1;
      iVar6 = (**(code **)(**(long **)(*(long *)phVar1 + 0x18) + 0x28))();
      if (iVar6 == 0xb) {
        lVar3 = *(long *)(*(long *)phVar1 + 0x18);
        puVar2[1] = *(long *)(lVar3 + 0x40) + 0x30 + (long)iVar5 * 0x20;
        lVar3 = *(long *)(lVar3 + 0x40);
        puVar2[2] = (long)(int)((int)(short)iVar5 * (uint)*(byte *)(lVar3 + 10)) +
                    lVar3 + 0x30 + (ulong)*(ushort *)(lVar3 + 6) * 0x20;
        uVar9 = 0;
        goto LAB_0124ec68;
      }
      puVar2[1] = 0;
      lVar8 = lVar8 + 1;
      puVar2[2] = 0;
      uVar9 = 0;
    } while (iVar4 + 1 < *(int *)(param_2 + 8));
  }
  return uVar9;
}

