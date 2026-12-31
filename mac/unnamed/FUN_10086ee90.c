// FUN_10086ee90  macOS 0x10086ee90

void FUN_10086ee90(long param_1,ushort *param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  
  while (0 < param_3) {
    uVar1 = *param_2;
    uVar2 = *(uint *)(param_1 + 0x20);
    if ((uVar1 & 1) != 0) {
      uVar2 = uVar2 ^ 0x80000000;
    }
    *param_4 = uVar2;
    uVar2 = *(uint *)(param_1 + 0x24);
    if ((uVar1 & 2) != 0) {
      uVar2 = uVar2 ^ 0x80000000;
    }
    param_3 = param_3 + -1;
    param_4[1] = uVar2;
    uVar2 = *(uint *)(param_1 + 0x28);
    if ((uVar1 & 4) != 0) {
      uVar2 = uVar2 ^ 0x80000000;
    }
    param_4[2] = uVar2;
    param_4[3] = uVar1 | 0x3f000000;
    param_2 = param_2 + 1;
    param_4 = param_4 + 4;
  }
  return;
}

