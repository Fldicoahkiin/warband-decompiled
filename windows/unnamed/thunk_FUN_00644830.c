// thunk_FUN_00644830  Windows 0x6cca80

void __fastcall thunk_FUN_00644830(undefined4 *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = DAT_02dad1e8;
  if (*(short *)(param_1 + 1) != 0) {
    if (*(short *)((int)param_1 + 6) == 1) {
      *(undefined2 *)((int)param_1 + 6) = 0;
      (**(code **)*param_1)(1);
      return;
    }
    if ((*(int *)(DAT_02dad1e8 + 8) == 1) &&
       (pvVar2 = TlsGetValue(DAT_02dad1ec), pvVar2 != (LPVOID)0x23df4554)) {
      pvVar2 = TlsGetValue(DAT_02dad1ec);
      if (pvVar2 == (LPVOID)0x23df4554) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
        *(undefined4 *)(iVar1 + 0xc) = 1;
        TlsSetValue(DAT_02dad1ec,(LPVOID)0x23df4554);
      }
      *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
      if (*(int *)(iVar1 + 0xc) < 1) {
        TlsSetValue(DAT_02dad1ec,(LPVOID)0x0);
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
        return;
      }
    }
    else {
      *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1;
    }
  }
  return;
}

