// hkpSimulationIsland::mergeConstraintInfo(hkpSimulationIsland&)  Linux 0x1299a30

/* hkpSimulationIsland::mergeConstraintInfo(hkpSimulationIsland&) */

void __thiscall
hkpSimulationIsland::mergeConstraintInfo(hkpSimulationIsland *this,hkpSimulationIsland *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) <= *(int *)(this + 0xc)) {
    iVar1 = *(int *)(this + 0xc);
  }
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + *(int *)(param_1 + 0x10);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + *(int *)(param_1 + 0x14);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(param_1 + 0x18);
  return;
}

