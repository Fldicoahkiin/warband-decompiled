// FUN_00506660  Windows 0x506660

void __thiscall FUN_00506660(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_54 [16];
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      puVar3 = param_2;
      puVar4 = auStack_54;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_005065f0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x98));
  }
  return;
}

