// hkpWorld::addPhysicsSystem(hkpPhysicsSystem const*)  Linux 0x126e310

/* hkpWorld::addPhysicsSystem(hkpPhysicsSystem const*) */

void __thiscall hkpWorld::addPhysicsSystem(hkpWorld *this,hkpPhysicsSystem *param_1)

{
  hkpAction *phVar1;
  hkpConstraintInstance *phVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  hkpPhantom **pphVar7;
  
  iVar6 = *(int *)(param_1 + 0x18);
  if (0 < iVar6) {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar3 = 0;
LAB_0126e330:
    if (*(long *)(lVar4 + lVar3 * 8) != 0) goto code_r0x0126e33b;
    lVar3 = 0;
    iVar6 = 0;
    while( true ) {
      if (*(long *)(lVar4 + lVar3) != 0) {
        addEntity(this,*(long *)(lVar4 + lVar3),param_1[0x60] != (hkpPhysicsSystem)0x0);
      }
      iVar6 = iVar6 + 1;
      lVar3 = lVar3 + 8;
      if (*(int *)(param_1 + 0x18) <= iVar6) break;
      lVar4 = *(long *)(param_1 + 0x10);
    }
  }
LAB_0126e354:
  iVar6 = *(int *)(param_1 + 0x48);
  if (0 < iVar6) {
    pphVar7 = *(hkpPhantom ***)(param_1 + 0x40);
    lVar4 = 0;
LAB_0126e368:
    if (pphVar7[lVar4] != (hkpPhantom *)0x0) goto code_r0x0126e373;
    lVar4 = 0;
    iVar6 = 0;
    while( true ) {
      if (*(hkpPhantom **)((long)pphVar7 + lVar4) != (hkpPhantom *)0x0) {
        addPhantom(this,*(hkpPhantom **)((long)pphVar7 + lVar4));
      }
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 8;
      if (*(int *)(param_1 + 0x48) <= iVar6) break;
      pphVar7 = *(hkpPhantom ***)(param_1 + 0x40);
    }
  }
LAB_0126e383:
  lVar4 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      phVar1 = *(hkpAction **)(*(long *)(param_1 + 0x30) + lVar4 * 8);
      if (phVar1 != (hkpAction *)0x0) {
        addAction(this,phVar1);
      }
      iVar6 = (int)lVar4;
      lVar4 = lVar4 + 1;
    } while (iVar6 + 1 < *(int *)(param_1 + 0x38));
  }
  iVar6 = *(int *)(param_1 + 0x28);
  lVar4 = 0;
  iVar5 = 0;
  if (iVar6 < 1) {
    return;
  }
  do {
    while (phVar2 = *(hkpConstraintInstance **)(*(long *)(param_1 + 0x20) + lVar4),
          phVar2 == (hkpConstraintInstance *)0x0) {
LAB_0126e3cb:
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
      if (iVar6 <= iVar5) {
        return;
      }
    }
    if ((*(long *)(phVar2 + 0x28) != 0) || (*(long *)(phVar2 + 0x30) != 0)) {
      addConstraint(this,phVar2);
      iVar6 = *(int *)(param_1 + 0x28);
      goto LAB_0126e3cb;
    }
    iVar5 = iVar5 + 1;
    lVar4 = lVar4 + 8;
    if (iVar6 <= iVar5) {
      return;
    }
  } while( true );
code_r0x0126e33b:
  lVar3 = lVar3 + 1;
  if (iVar6 <= (int)lVar3) goto code_r0x0126e343;
  goto LAB_0126e330;
code_r0x0126e343:
  addEntityBatch(this,lVar4,iVar6,param_1[0x60] != (hkpPhysicsSystem)0x0);
  goto LAB_0126e354;
code_r0x0126e373:
  lVar4 = lVar4 + 1;
  if (iVar6 <= (int)lVar4) goto code_r0x0126e37b;
  goto LAB_0126e368;
code_r0x0126e37b:
  addPhantomBatch(this,pphVar7,iVar6);
  goto LAB_0126e383;
}

