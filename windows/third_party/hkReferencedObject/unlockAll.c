// hkReferencedObject::unlockAll()  Windows 0x644760

void FUN_00644760(void)

{
  int iVar1;
  
  iVar1 = DAT_02dad1e8;
  *(int *)(DAT_02dad1e8 + 0xc) = *(int *)(DAT_02dad1e8 + 0xc) + -1;
  if (*(int *)(iVar1 + 0xc) < 1) {
    TlsSetValue(DAT_02dad1ec,(LPVOID)0x0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x18));
  }
  return;
}

