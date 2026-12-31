// FUN_100871150  macOS 0x100871150

undefined4 FUN_100871150(long param_1,int *param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)*param_2;
  lVar1 = *(long *)(param_1 + 0xb0);
  lVar4 = (long)*param_3;
  if ((short)(*(short *)(lVar1 + 10 + lVar3 * 0x18) - *(short *)(lVar1 + 8 + lVar4 * 0x18) |
              *(short *)(lVar1 + 4 + lVar3 * 0x18) - *(short *)(lVar1 + lVar4 * 0x18) |
              *(short *)(lVar1 + 4 + lVar4 * 0x18) - *(short *)(lVar1 + lVar3 * 0x18) |
             *(short *)(lVar1 + 10 + lVar4 * 0x18) - *(short *)(lVar1 + 8 + lVar3 * 0x18)) < 0) {
    return 0;
  }
  uVar2 = *(int *)(lVar1 + 4 + lVar4 * 0x18) - *(int *)(lVar1 + lVar3 * 0x18) |
          *(int *)(lVar1 + 4 + lVar3 * 0x18) - *(int *)(lVar1 + lVar4 * 0x18);
  return CONCAT31((int3)(uVar2 >> 8),(uVar2 & 0x80008000) == 0);
}

