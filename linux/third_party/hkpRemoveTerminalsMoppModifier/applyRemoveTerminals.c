// hkpRemoveTerminalsMoppModifier::applyRemoveTerminals(hkpMoppCode*)  Linux 0x1237b30

/* hkpRemoveTerminalsMoppModifier::applyRemoveTerminals(hkpMoppCode*) */

void __thiscall
hkpRemoveTerminalsMoppModifier::applyRemoveTerminals
          (hkpRemoveTerminalsMoppModifier *this,hkpMoppCode *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  
  lVar4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      iVar3 = iVar3 + 1;
      puVar5 = (uint *)(*(long *)(this + 0x18) + lVar4);
      lVar4 = lVar4 + 4;
      uVar1 = *puVar5;
      puVar2 = (undefined1 *)((ulong)(uVar1 >> 8) + *(long *)(param_1 + 0x20));
      *puVar5 = CONCAT31((int3)(uVar1 >> 8),*puVar2);
      *puVar2 = 0;
    } while (iVar3 < *(int *)(this + 0x20));
  }
  return;
}

