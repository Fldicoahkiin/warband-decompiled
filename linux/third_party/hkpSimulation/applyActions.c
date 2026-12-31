// hkpSimulation::applyActions()  Linux 0x1264730

/* hkpSimulation::applyActions() */

void __thiscall hkpSimulation::applyActions(hkpSimulation *this)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = 0;
  lVar1 = *(long *)(this + 0x10);
  if (0 < *(int *)(lVar1 + 0x48)) {
    do {
      lVar5 = 0;
      lVar2 = *(long *)(*(long *)(lVar1 + 0x40) + lVar6 * 8);
      if (0 < *(int *)(lVar2 + 0x50)) {
        do {
          plVar3 = *(long **)(*(long *)(lVar2 + 0x48) + lVar5 * 8);
          (**(code **)(*plVar3 + 0x28))(plVar3,*(long *)(this + 0x10) + 0x2a0);
          iVar4 = (int)lVar5;
          lVar5 = lVar5 + 1;
        } while (iVar4 + 1 < *(int *)(lVar2 + 0x50));
      }
      iVar4 = (int)lVar6;
      lVar6 = lVar6 + 1;
    } while (iVar4 + 1 < *(int *)(lVar1 + 0x48));
  }
  return;
}

