// FUN_006479d0  Windows 0x6479d0

void __thiscall FUN_006479d0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  iVar2 = param_1[6];
  param_1[6] = iVar2 + 1;
  piVar1 = param_1 + iVar2 * 5 + 7;
  piVar1[1] = param_2;
  *(undefined1 *)piVar1 = 1;
  iVar2 = (**(code **)(*param_1 + 0xc))(param_2,param_3);
  piVar1[2] = iVar2;
  piVar1[3] = param_3;
  *(undefined1 *)(piVar1 + 4) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  return;
}

