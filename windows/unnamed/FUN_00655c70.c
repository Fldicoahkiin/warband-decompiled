// FUN_00655c70  Windows 0x655c70

void __fastcall FUN_00655c70(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1[1] & 0x80000000) == 0) {
    iVar1 = param_1[2];
    uVar2 = *param_1;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar2,(iVar1 + 1) * 0x10,0x18);
  }
  return;
}

