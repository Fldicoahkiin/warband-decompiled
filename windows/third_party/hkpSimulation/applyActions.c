// hkpSimulation::applyActions()  Windows 0x6bac50

void __fastcall FUN_006bac50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  local_4 = 0;
  if (0 < *(int *)(iVar1 + 0x2c)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + local_4 * 4);
      iVar3 = 0;
      if (0 < *(int *)(iVar2 + 0x3c)) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar2 + 0x38) + iVar3 * 4) + 0xc))
                    (*(int *)(param_1 + 0xc) + 0x1c0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0x3c));
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(iVar1 + 0x2c));
  }
  return;
}

