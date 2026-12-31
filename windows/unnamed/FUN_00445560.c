// FUN_00445560  Windows 0x445560

void __thiscall FUN_00445560(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_2 + 0x14);
  for (puVar3 = puVar1; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    piVar2 = (int *)puVar3[1];
    if ((int *)piVar2[1] == (int *)0x0) {
      *(int *)(*(int *)(*(int *)(param_1 + 0x28) + puVar3[2] * 4) + 0x2c + puVar3[3] * 0x30) =
           *piVar2;
    }
    else {
      *(int *)piVar2[1] = *piVar2;
    }
    if (*piVar2 != 0) {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    *piVar2 = *(int *)(param_1 + 0x3c);
    *(int **)(param_1 + 0x3c) = piVar2;
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0040f510(puVar1);
  }
  return;
}

