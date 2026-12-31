// FUN_005451c0  Windows 0x5451c0

void __thiscall FUN_005451c0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(param_1 + 0x140f4);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      FUN_00542850(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  puVar3 = &DAT_02da3598;
  do {
    (**(code **)(*param_2 + 0x20))(puVar3);
    puVar3 = puVar3 + 0x71;
  } while ((int)puVar3 < 0x2da7fc0);
  return;
}

