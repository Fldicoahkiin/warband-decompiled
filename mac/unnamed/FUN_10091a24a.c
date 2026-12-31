// FUN_10091a24a  macOS 0x10091a24a

void FUN_10091a24a(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 4) + param_2;
  iVar1 = FUN_1008db542();
  if (iVar1 < (int)uVar2) {
    uVar2 = FUN_1008db542(param_1);
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffff00 | uVar2;
  return;
}

