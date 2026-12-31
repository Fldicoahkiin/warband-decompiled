// hkpWorld::removePhysicsSystem(hkpPhysicsSystem const*)  Linux 0x126ddf0

/* hkpWorld::removePhysicsSystem(hkpPhysicsSystem const*) */

void __thiscall hkpWorld::removePhysicsSystem(hkpWorld *this,hkpPhysicsSystem *param_1)

{
  hkpConstraintInstance *phVar1;
  hkpAction *phVar2;
  hkpEntity *phVar3;
  hkpPhantom *phVar4;
  hkpEntity **pphVar5;
  hkpPhantom **pphVar6;
  int iVar7;
  int iVar8;
  hkpEntity **pphVar9;
  hkpPhantom **pphVar10;
  long lVar11;
  
  lVar11 = 0;
  iVar7 = 0;
  iVar8 = *(int *)(param_1 + 0x28);
  if (0 < iVar8) {
    do {
      phVar1 = *(hkpConstraintInstance **)(*(long *)(param_1 + 0x20) + lVar11);
      if ((phVar1 != (hkpConstraintInstance *)0x0) && (*(long *)(phVar1 + 0x10) != 0)) {
        removeConstraint(this,phVar1);
        iVar8 = *(int *)(param_1 + 0x28);
      }
      iVar7 = iVar7 + 1;
      lVar11 = lVar11 + 8;
    } while (iVar7 < iVar8);
  }
  lVar11 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      phVar2 = *(hkpAction **)(*(long *)(param_1 + 0x30) + lVar11 * 8);
      if (phVar2 != (hkpAction *)0x0) {
        removeAction(this,phVar2);
      }
      iVar8 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar8 + 1 < *(int *)(param_1 + 0x38));
  }
  iVar8 = *(int *)(param_1 + 0x18);
  if (iVar8 < 1) {
    pphVar9 = *(hkpEntity ***)(param_1 + 0x10);
LAB_0126dea0:
    removeEntityBatch(this,pphVar9,iVar8);
  }
  else {
    pphVar9 = *(hkpEntity ***)(param_1 + 0x10);
    if (*pphVar9 != (hkpEntity *)0x0) {
      pphVar5 = pphVar9 + 1;
      do {
        if (pphVar5 == pphVar9 + 1 + (iVar8 - 1)) goto LAB_0126dea0;
        phVar3 = *pphVar5;
        pphVar5 = pphVar5 + 1;
      } while (phVar3 != (hkpEntity *)0x0);
    }
    lVar11 = 0;
    iVar8 = 0;
    while( true ) {
      if (*(hkpEntity **)((long)pphVar9 + lVar11) != (hkpEntity *)0x0) {
        removeEntity(this,*(hkpEntity **)((long)pphVar9 + lVar11));
      }
      iVar8 = iVar8 + 1;
      lVar11 = lVar11 + 8;
      if (*(int *)(param_1 + 0x18) <= iVar8) break;
      pphVar9 = *(hkpEntity ***)(param_1 + 0x10);
    }
  }
  iVar8 = *(int *)(param_1 + 0x48);
  pphVar10 = *(hkpPhantom ***)(param_1 + 0x40);
  if (iVar8 < 1) {
LAB_0126dee0:
    removePhantomBatch(this,pphVar10,iVar8);
    return;
  }
  if (*pphVar10 != (hkpPhantom *)0x0) {
    pphVar6 = pphVar10 + 1;
    do {
      if (pphVar6 == pphVar10 + 1 + (iVar8 - 1)) goto LAB_0126dee0;
      phVar4 = *pphVar6;
      pphVar6 = pphVar6 + 1;
    } while (phVar4 != (hkpPhantom *)0x0);
  }
  lVar11 = 0;
  iVar8 = 0;
  while( true ) {
    if (*(hkpPhantom **)((long)pphVar10 + lVar11) != (hkpPhantom *)0x0) {
      removePhantom(this,*(hkpPhantom **)((long)pphVar10 + lVar11));
    }
    iVar8 = iVar8 + 1;
    lVar11 = lVar11 + 8;
    if (*(int *)(param_1 + 0x48) <= iVar8) break;
    pphVar10 = *(hkpPhantom ***)(param_1 + 0x40);
  }
  return;
}

