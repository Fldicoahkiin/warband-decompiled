// hkReferencedObject::lockAll()  Windows 0x644710

void FUN_00644710(void)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = DAT_02dad1e8;
  pvVar2 = TlsGetValue(DAT_02dad1ec);
  if (pvVar2 == (LPVOID)0x23df4554) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
  *(undefined4 *)(iVar1 + 0xc) = 1;
  TlsSetValue(DAT_02dad1ec,(LPVOID)0x23df4554);
  return;
}

