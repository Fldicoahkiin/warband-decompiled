// FUN_0047db50  Windows 0x47db50

void __thiscall FUN_0047db50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar2 = param_3;
  puVar3 = param_3;
  while (puVar3 = puVar3 + 0x8a, puVar3 != puVar1) {
    puVar5 = puVar2 + 0x8a;
    puVar6 = puVar3;
    puVar7 = puVar2;
    for (iVar4 = 0x8a; puVar2 = puVar5, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x228;
  *param_2 = param_3;
  return;
}

