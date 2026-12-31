// hkReferencedObject::deinitializeLock()  Windows 0x646780

undefined4 FUN_00646780(void)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = TlsGetValue(DAT_02dad244);
  if (pvVar1 != (LPVOID)0x0) {
    pvVar1 = TlsGetValue(DAT_02dad244);
    FUN_00645e60(pvVar1);
  }
  pvVar1 = TlsGetValue(DAT_02dad240);
  if (pvVar1 != (LPVOID)0x0) {
    piVar2 = TlsGetValue(DAT_02dad240);
    (**(code **)(*piVar2 + 0xc))();
    FUN_00645cb0(0);
  }
  return 0;
}

