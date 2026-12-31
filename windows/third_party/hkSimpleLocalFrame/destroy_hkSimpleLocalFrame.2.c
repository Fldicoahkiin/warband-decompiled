// hkSimpleLocalFrame::~hkSimpleLocalFrame()  Windows 0x648ad0

void __fastcall FUN_00648ad0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x15];
  iVar2 = 0;
  *param_1 = hkSimpleLocalFrame::vftable;
  if (0 < iVar1) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (param_1[0x18] != 0) {
    FUN_00644830();
  }
  iVar1 = param_1[0x16];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x14],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

