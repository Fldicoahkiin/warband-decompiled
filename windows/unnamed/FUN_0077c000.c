// FUN_0077c000  Windows 0x77c000

void __thiscall FUN_0077c000(int param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  piVar2 = param_3;
  iVar1 = *param_3;
  if ((iVar1 != 0) && (*(int **)(param_1 + 0x14) != param_3)) {
    pcVar3 = (char *)(**(code **)(**(int **)(param_1 + 8) + 4))
                               (&param_3,*(int **)(param_1 + 0x14),param_3);
    if (*pcVar3 != '\0') {
      (**(code **)(*(int *)(param_1 + 0x20) + 0x9ac +
                  (uint)*(byte *)((*(int *)(param_1 + 0x18) + 0xd) * 0x20 + *(int *)(iVar1 + 0xc) +
                                 *(int *)(param_1 + 0x20)) * 0x14))
                (*(undefined4 *)(param_1 + 0x14),piVar2,param_1 + 0x20,
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
      *param_2 = 1;
      return;
    }
  }
  *param_2 = 0;
  return;
}

