// FUN_00646ee0  Windows 0x646ee0

void __thiscall FUN_00646ee0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xd88);
  if ((uVar2 != 0) || (uVar2 = *(uint *)(param_1 + 0xd84), uVar2 != 0)) {
    if (param_3 == 0) {
      param_3 = 0x1000;
    }
    if (uVar2 <= (uint)(*(int *)(param_1 + 0xd74) * *(int *)(param_1 + 0xd70) +
                        *(int *)(param_1 + 0xd68) + param_3)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
      iVar1 = FUN_00646ea0();
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
      *param_2 = (uint)(*(int *)(param_1 + 0xd68) + iVar1 + param_3) < uVar2;
      return;
    }
  }
  *param_2 = 1;
  return;
}

