// FUN_006bcd30  Windows 0x6bcd30

void __fastcall FUN_006bcd30(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(0x24,0x2c);
  *puVar3 = hkpConstraintMotor::vftable;
  *(undefined2 *)(puVar3 + 1) = 0x24;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  uVar2 = *(undefined1 *)(param_1 + 8);
  *puVar3 = hkpLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(puVar3 + 2) = uVar2;
  puVar3[3] = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *puVar3 = hkpPositionConstraintMotor::vftable;
  puVar3[4] = uVar1;
  puVar3[5] = *(undefined4 *)(param_1 + 0x14);
  puVar3[6] = *(undefined4 *)(param_1 + 0x18);
  puVar3[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar3[8] = *(undefined4 *)(param_1 + 0x20);
  return;
}

