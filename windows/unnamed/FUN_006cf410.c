// FUN_006cf410  Windows 0x6cf410

void __fastcall FUN_006cf410(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[10];
  *param_1 = hkpSimpleContactConstraintData::vftable;
  if (iVar1 != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iVar1,*(undefined2 *)(iVar1 + 2),4);
  }
  uVar2 = param_1[5];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],uVar2 & 0x3fffffff,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

