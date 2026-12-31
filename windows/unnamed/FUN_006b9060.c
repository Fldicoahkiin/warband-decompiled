// FUN_006b9060  Windows 0x6b9060

void __fastcall FUN_006b9060(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(0x20,0x2c);
  *puVar3 = hkpConstraintMotor::vftable;
  *(undefined2 *)(puVar3 + 1) = 0x20;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  uVar2 = *(undefined1 *)(param_1 + 8);
  *puVar3 = hkpLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(puVar3 + 2) = uVar2;
  puVar3[3] = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *puVar3 = hkpVelocityConstraintMotor::vftable;
  puVar3[4] = uVar1;
  puVar3[5] = *(undefined4 *)(param_1 + 0x14);
  puVar3[6] = *(undefined4 *)(param_1 + 0x18);
  *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param_1 + 0x1c);
  return;
}

