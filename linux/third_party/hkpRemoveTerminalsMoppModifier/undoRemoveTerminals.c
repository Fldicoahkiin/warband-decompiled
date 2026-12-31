// hkpRemoveTerminalsMoppModifier::undoRemoveTerminals(hkpMoppCode*)  Linux 0x1237b80

/* hkpRemoveTerminalsMoppModifier::undoRemoveTerminals(hkpMoppCode*) */

void __thiscall
hkpRemoveTerminalsMoppModifier::undoRemoveTerminals
          (hkpRemoveTerminalsMoppModifier *this,hkpMoppCode *param_1)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (uint *)(*(long *)(this + 0x18) + lVar3);
      lVar3 = lVar3 + 4;
      *(char *)(*(long *)(param_1 + 0x20) + (ulong)(*puVar1 >> 8)) = (char)*puVar1;
    } while (iVar2 < *(int *)(this + 0x20));
  }
  return;
}

