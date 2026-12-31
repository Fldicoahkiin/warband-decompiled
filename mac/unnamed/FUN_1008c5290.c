// FUN_1008c5290  macOS 0x1008c5290

void FUN_1008c5290(long param_1,uint param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 >> (*(byte *)(param_1 + 0x28) & 0x1f);
  if (uVar1 == 0) {
    *(undefined2 *)
     (*(long *)(param_1 + 0x90) + 0xc + (long)(int)(param_2 & *(uint *)(param_1 + 0x2c)) * 0x10) =
         param_3;
    return;
  }
  uVar1 = uVar1 - 1;
  uVar2 = (uint)*(ushort *)(*(long *)(param_1 + 0xa0) + 0x54 + (long)(int)uVar1 * 0x60);
  if (uVar2 != 0xffff) {
    uVar1 = uVar2;
  }
  *(undefined2 *)
   (*(long *)(*(long *)(param_1 + 0xa0) + 0x40 + (long)(int)uVar1 * 0x60) +
   (long)(int)(param_2 & *(uint *)(param_1 + 0x30)) * 2) = param_3;
  return;
}

