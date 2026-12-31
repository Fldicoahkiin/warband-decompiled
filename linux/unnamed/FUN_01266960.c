// FUN_01266960  Linux 0x1266960

ulong FUN_01266960(long param_1,hkpPhysicsSystem *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 unaff_R15;
  ulong uVar8;
  
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 == 0) {
    uVar8 = 0;
  }
  else {
    iVar4 = *(int *)(lVar1 + 0x68);
    if (0 < iVar4) {
      lVar6 = 0;
      iVar5 = 0;
      do {
        if ((iVar5 != 0) || (*(long *)(**(long **)(lVar1 + 0x60) + 0x20) != 0)) {
          hkpPhysicsSystem::addRigidBody
                    (param_2,*(hkpRigidBody **)((long)*(long **)(lVar1 + 0x60) + lVar6));
          iVar4 = *(int *)(lVar1 + 0x68);
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 8;
      } while (iVar5 < iVar4);
    }
    uVar8 = CONCAT71((int7)((ulong)unaff_R15 >> 8),0 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x58);
  plVar2 = *(long **)(param_1 + 0x50);
  plVar7 = plVar2;
  if (((long)iVar4 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar1 = *plVar7;
      lVar6 = 0;
      if (0 < *(int *)(lVar1 + 0x68)) {
        do {
          hkpPhysicsSystem::addRigidBody
                    (param_2,*(hkpRigidBody **)(*(long *)(lVar1 + 0x60) + lVar6 * 8));
          iVar4 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar4 + 1 < *(int *)(lVar1 + 0x68));
        plVar2 = *(long **)(param_1 + 0x50);
        iVar4 = *(int *)(param_1 + 0x58);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar2 + iVar4);
  }
  uVar3 = 1;
  if (iVar4 < 1) {
    uVar3 = uVar8 & 0xffffffff;
  }
  return uVar3;
}

