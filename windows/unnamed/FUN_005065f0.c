// FUN_005065f0  Windows 0x5065f0

void __fastcall FUN_005065f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 < *(int **)(param_1 + 8)) {
    do {
      iVar1 = *piVar4;
      puVar5 = local_80;
      puVar2 = (undefined4 *)register0x00000010;
      for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar5 = puVar5 + 1;
      }
      puVar2 = (undefined4 *)FUN_00417920(local_40,(undefined4 *)(iVar1 + 0x218));
      piVar4 = piVar4 + 1;
      puVar5 = (undefined4 *)(iVar1 + 0x218);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (piVar4 < *(int **)(param_1 + 8));
  }
  return;
}

