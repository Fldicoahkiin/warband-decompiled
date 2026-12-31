// FUN_0066edd0  Windows 0x66edd0

uint __thiscall FUN_0066edd0(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = 1;
  puVar2 = (uint *)((int)this + 0x34);
  iVar3 = 0x20;
  do {
    if ((param_1 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_2;
    }
    if ((param_2 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_1;
    }
    puVar2 = puVar2 + 1;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar1;
}

