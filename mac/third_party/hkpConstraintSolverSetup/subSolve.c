// hkpConstraintSolverSetup::subSolve(hkpConstraintSolverResources&, hkpConstraintSolverSetup::SolverMode)  macOS 0x1007d81a0

void FUN_1007d81a0(long param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x80);
  }
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  iVar2 = (int)uVar1 - (int)*(void **)(param_1 + 0xc0) >> 2;
  if (0 < iVar2) {
    _memset(*(void **)(param_1 + 0xc0),0,(ulong)(iVar2 - 1) * 4 + 4);
    uVar1 = *(undefined8 *)(param_1 + 0xb8);
  }
  *(undefined8 *)(param_1 + 0xc0) = uVar1;
  lVar3 = *(long *)(param_1 + 0x58);
  if (lVar3 != *(long *)(param_1 + 0x50)) {
    FUN_10076d650(*(undefined8 *)(param_1 + 8),lVar3,*(undefined8 *)(param_1 + 0x18),
                  *(undefined8 *)(param_1 + 0xa8));
    lVar3 = *(long *)(param_1 + 0x50);
  }
  *(long *)(param_1 + 0x58) = lVar3;
  lVar3 = *(long *)(param_1 + 0x78);
  if (lVar3 != *(long *)(param_1 + 0x70)) {
    FUN_10076d650(*(undefined8 *)(param_1 + 8),lVar3,*(undefined8 *)(param_1 + 0x18),
                  *(undefined8 *)(param_1 + 0xa8));
    lVar3 = *(long *)(param_1 + 0x70);
  }
  *(long *)(param_1 + 0x78) = lVar3;
  lVar3 = *(long *)(param_1 + 0x98);
  if (lVar3 != *(long *)(param_1 + 0x90)) {
    FUN_10076d650(*(undefined8 *)(param_1 + 8),lVar3,*(undefined8 *)(param_1 + 0x18),
                  *(undefined8 *)(param_1 + 0xa8));
    lVar3 = *(long *)(param_1 + 0x90);
  }
  *(long *)(param_1 + 0x98) = lVar3;
  return;
}

