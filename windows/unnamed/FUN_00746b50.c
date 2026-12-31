// FUN_00746b50  Windows 0x746b50

void __thiscall FUN_00746b50(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  if ((param_2 == 0) && (param_3 == 0)) {
    *(undefined1 *)(param_1 + 0x30) = 0;
    return;
  }
  uVar1 = 1;
  puVar2 = (uint *)(param_1 + 0x34);
  iVar3 = 0x20;
  do {
    if ((param_2 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_3;
    }
    if ((param_3 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_2;
    }
    puVar2 = puVar2 + 1;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

