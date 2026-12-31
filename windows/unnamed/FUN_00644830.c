// FUN_00644830  Windows 0x644830

undefined4 __fastcall FUN_00644830(undefined4 *param_1)

{
  int iVar1;
  LPVOID in_EAX;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 extraout_EAX;
  
  iVar1 = DAT_02dad1e8;
  if (*(short *)(param_1 + 1) != 0) {
    if (*(short *)((int)param_1 + 6) == 1) {
      *(undefined2 *)((int)param_1 + 6) = 0;
      uVar2 = (**(code **)*param_1)(1);
      return uVar2;
    }
    if ((*(int *)(DAT_02dad1e8 + 8) == 1) &&
       (in_EAX = TlsGetValue(DAT_02dad1ec), in_EAX != (LPVOID)0x23df4554)) {
      pvVar3 = TlsGetValue(DAT_02dad1ec);
      if (pvVar3 == (LPVOID)0x23df4554) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
        *(undefined4 *)(iVar1 + 0xc) = 1;
        TlsSetValue(DAT_02dad1ec,(LPVOID)0x23df4554);
      }
      in_EAX = (LPVOID)0xffffffff;
      *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
      if (*(int *)(iVar1 + 0xc) < 1) {
        TlsSetValue(DAT_02dad1ec,(LPVOID)0x0);
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
        return extraout_EAX;
      }
    }
    else {
      *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1;
    }
  }
  return in_EAX;
}

