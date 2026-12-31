// rglPhysicsManager::find_entity_with_data(rglBody_part const*)  Windows 0x4276a0

void __thiscall FUN_004276a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x50);
  iVar1 = 0;
  do {
    if (*(int **)(param_1 + 0x54) <= piVar2) {
      return;
    }
    if (*(int *)(*piVar2 + 0xc) == param_2) {
      iVar1 = *piVar2;
    }
    piVar2 = piVar2 + 1;
  } while (iVar1 == 0);
  return;
}

