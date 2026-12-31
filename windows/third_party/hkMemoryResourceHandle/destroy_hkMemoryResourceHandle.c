// hkMemoryResourceHandle::~hkMemoryResourceHandle()  Windows 0x6592b0

void __fastcall FUN_006592b0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = hkMemoryResourceHandle::vftable;
  FUN_00658c10();
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(char *)((int)param_1 + 0x11) != '\0')) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
  }
  if ((*(char *)(param_1 + 4) != '\0') && (param_1[2] != 0)) {
    FUN_00644830();
  }
  uVar2 = param_1[8];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[6],(uVar2 & 0x3fffffff) * 0xc,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

