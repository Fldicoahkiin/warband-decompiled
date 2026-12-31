// FUN_00647060  Windows 0x647060

void __thiscall FUN_00647060(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xa30);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_00646ea0();
  iVar2 = *(int *)(param_1 + 0xd74) * *(int *)(param_1 + 0xd70) - iVar1;
  *param_2 = *(int *)(param_1 + 0xd78) * *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xd68) +
             iVar2 + iVar1;
  param_2[1] = *(int *)(param_1 + 0xd68) + iVar1;
  param_2[2] = iVar2;
  if (*(int *)(param_1 + 0xd84) == 0) {
    param_2[3] = -1;
    param_2[4] = -1;
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  param_2[3] = *(int *)(param_1 + 0xd84) - iVar1;
  param_2[4] = (*(int *)(param_1 + 0xd84) - *(int *)(param_1 + 0xd70) * *(int *)(param_1 + 0xd74)) -
               *(int *)(param_1 + 0xd68);
  LeaveCriticalSection(lpCriticalSection);
  return;
}

