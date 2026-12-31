// FUN_100883a40  macOS 0x100883a40

bool FUN_100883a40(long param_1,long param_2,long *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  
  uVar3 = (**(code **)(*param_3 + 0x28))(param_3,param_4);
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar2 = (uint)uVar3;
  if (((uVar2 ^ uVar1) < 0x10000) && (0xffff < uVar1)) {
    if ((((uint)(uVar3 >> 10) & 0x3fffff ^ uVar1 >> 5) & 0x1f) == 0) {
      bVar4 = false;
    }
    else {
      bVar4 = ((uVar1 >> 10 ^ uVar2 >> 5) & 0x1f) != 0;
    }
  }
  else {
    bVar4 = (*(uint *)(param_1 + 0x2c + (ulong)(uVar1 & 0x1f) * 4) >> (uVar2 & 0x1f) & 1) != 0;
  }
  return bVar4;
}

