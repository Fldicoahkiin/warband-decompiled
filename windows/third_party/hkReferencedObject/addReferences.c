// hkReferencedObject::addReferences(hkReferencedObject const* const*, int, int)  Windows 0x6448f0

void FUN_006448f0(undefined4 param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = DAT_02dad1e8;
  if ((*(int *)(DAT_02dad1e8 + 8) == 0) ||
     (pvVar2 = TlsGetValue(DAT_02dad1ec), pvVar2 == (LPVOID)0x23df4554)) {
    if (0 < param_2) {
      do {
        FUN_00644630();
      } while (extraout_EDX_00 != 1);
    }
  }
  else {
    pvVar2 = TlsGetValue(DAT_02dad1ec);
    if (pvVar2 == (LPVOID)0x23df4554) {
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
      *(undefined4 *)(iVar1 + 0xc) = 1;
      TlsSetValue(DAT_02dad1ec,(LPVOID)0x23df4554);
    }
    if (0 < param_2) {
      do {
        FUN_00644630();
      } while (extraout_EDX != 1);
    }
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
    if (*(int *)(iVar1 + 0xc) < 1) {
      TlsSetValue(DAT_02dad1ec,(LPVOID)0x0);
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
      return;
    }
  }
  return;
}

