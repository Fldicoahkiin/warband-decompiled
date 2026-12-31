// hkBindingClassNameRegistry::ClassAllocationsTracker::~ClassAllocationsTracker()  Windows 0x661ae0

void __fastcall FUN_00661ae0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      FUN_006619b0(*(undefined4 *)(*param_1 + iVar2),*param_1 + iVar2 + 4);
      FUN_00655b10();
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < param_1[1]);
  }
  iVar1 = param_1[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar1 << 4,0x18);
  }
  return;
}

