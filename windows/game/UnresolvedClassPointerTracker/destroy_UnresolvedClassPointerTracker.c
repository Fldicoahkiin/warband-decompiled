// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::~UnresolvedClassPointerTracker()  Windows 0x661420

void __fastcall FUN_00661420(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00655b10();
  iVar1 = param_1[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar1 * 8,0x18);
  }
  return;
}

