// hkDefaultBuiltinTypeRegistry::getVtableClassRegistry()  Windows 0x6583f0

void FUN_006583f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  
  iVar2 = *DAT_02db212c;
  uVar1 = FUN_00648ca0();
  (**(code **)(iVar2 + 0x1c))(param_2,uVar1);
  (**(code **)(*DAT_02db2130 + 0xc))(unaff_EBX);
  iVar2 = FUN_00648d40();
  if (0 < iVar2) {
    (**(code **)(*DAT_02db2134 + 0xc))(*(undefined4 *)(unaff_EBX + 0xc),param_2);
  }
  return;
}

