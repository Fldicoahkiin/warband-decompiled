// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults(hkClass const&, void*)  Windows 0x661300

void * FUN_00661300(undefined4 param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  size_t _Size;
  
  if (param_2 == (void *)0x0) {
    return (void *)0x0;
  }
  _Size = 0;
  iVar1 = FUN_00648ed0();
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) goto LAB_00661347;
  } while (*(int *)((int)param_2 + iVar1 * 4) == -1);
  FUN_00648ee0(iVar1);
  iVar2 = FUN_00654070();
  _Size = iVar2 + *(int *)((int)param_2 + iVar1 * 4);
LAB_00661347:
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645cf0(_Size,6);
  _memcpy(_Dst,param_2,_Size);
  return _Dst;
}

