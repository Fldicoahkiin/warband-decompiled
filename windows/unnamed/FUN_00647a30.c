// FUN_00647a30  Windows 0x647a30

void __fastcall FUN_00647a30(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  iVar1 = 0;
  if (0 < param_1[6]) {
    piVar2 = param_1 + 10;
    do {
      if ((char)piVar2[1] == '\0') {
        (**(code **)(*param_1 + 0x10))(piVar2[-1],piVar2[-2],*piVar2);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < param_1[6]);
  }
  param_1[6] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  return;
}

