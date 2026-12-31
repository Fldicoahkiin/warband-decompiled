// FUN_00662ac0  Windows 0x662ac0

void FUN_00662ac0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0xc),uVar1 & 0x3fffffff,0x18);
  }
  return;
}

