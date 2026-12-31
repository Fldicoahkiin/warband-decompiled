// thunk_FUN_00644790  Windows 0x6cca70

void __fastcall thunk_FUN_00644790(int param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = DAT_02dad1e8;
  if (*(short *)(param_1 + 4) != 0) {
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
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
      if (*(int *)(iVar1 + 0xc) < 1) {
        TlsSetValue(DAT_02dad1ec,(LPVOID)0x0);
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
        return;
      }
    }
    else {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
  }
  return;
}

