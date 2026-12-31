// hkpMoppDefaultAssembler::addTerminals(hkpMoppTreeTerminal*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo const&)  Windows 0x72ad50

int __thiscall FUN_0072ad50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar4 + 0xc);
  uVar2 = **(int **)(param_2 + 0x60) - *(int *)(param_4 + 0x34);
  if (uVar2 < 0x20) {
    *(char *)((*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) + -1 + *(int *)(iVar4 + 8)) =
         (char)uVar2 + '0';
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    if (*(int *)(iVar4 + 8) <= *(int *)(iVar4 + 0xc)) {
      FUN_0072a3f0();
    }
  }
  else if (uVar2 < 0x100) {
    FUN_0072a6f0(0x50,uVar2);
  }
  else if (uVar2 < 0x10000) {
    FUN_0072a740(0x51,uVar2);
  }
  else if (uVar2 < 0x1000000) {
    FUN_0072a7c0(0x52,uVar2);
  }
  else {
    FUN_0072a8e0(0x53,uVar2);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x2c)) {
    piVar5 = (int *)(param_2 + 0x30);
    piVar3 = (int *)(param_3 + 0x44);
    do {
      if ((*piVar5 != 0) && (*piVar3 != 0)) {
        FUN_0072ab10(iVar4,*piVar5);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x2c));
  }
  return *(int *)(*(int *)(param_1 + 0x10) + 0xc) - iVar1;
}

