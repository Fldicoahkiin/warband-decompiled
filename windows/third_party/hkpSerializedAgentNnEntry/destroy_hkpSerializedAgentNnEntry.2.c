// hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry()  Windows 0x742870

void __fastcall FUN_00742870(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = hkpSerializedAgentNnEntry::vftable;
  if (param_1[2] != 0) {
    FUN_00644830();
  }
  if (param_1[3] != 0) {
    FUN_00644830();
  }
  FUN_00742760();
  uVar1 = param_1[0x1c];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x1a],uVar1 & 0x3fffffff,0x18);
  }
  iVar2 = param_1[0x19];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x17],iVar2 << 5,0x18);
  }
  uVar1 = param_1[0x16];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x14],uVar1 & 0x3fffffff,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

