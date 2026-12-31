// FUN_0043d1a0  Windows 0x43d1a0

int __thiscall FUN_0043d1a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x4d4);
  iVar3 = 0;
  do {
    if (piVar2 == *(int **)(param_1 + 0x4d8)) {
      return iVar3;
    }
    cVar1 = FUN_00453140(param_2);
    if (cVar1 != '\0') {
      iVar3 = *piVar2;
    }
    piVar2 = piVar2 + 1;
  } while (iVar3 == 0);
  return iVar3;
}

