// FUN_00748590  Windows 0x748590

void __thiscall FUN_00748590(int param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  void *this;
  int iVar3;
  
  this = param_2;
  piVar1 = *(int **)(param_1 + 0x50);
  iVar3 = piVar1[4];
  while (iVar3 != 0) {
    piVar2 = *(int **)(*piVar1 + piVar1[2] * 4);
    iVar3 = piVar1[2] + 1;
    piVar1[2] = iVar3;
    if (iVar3 == piVar1[1]) {
      piVar1[2] = 0;
    }
    piVar1[4] = piVar1[4] + -1;
    iVar3 = *(int *)(param_1 + 0x18);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x10))(piVar2);
    }
    if ((void *)piVar2[2] == this) {
      FUN_006a5390(this,(undefined1 *)&param_2,piVar2);
    }
    FUN_00644830(piVar2);
    piVar1 = *(int **)(param_1 + 0x50);
    iVar3 = piVar1[4];
  }
  return;
}

