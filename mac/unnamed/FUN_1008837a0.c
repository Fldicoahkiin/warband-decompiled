// FUN_1008837a0  macOS 0x1008837a0

bool FUN_1008837a0(long param_1,undefined8 param_2,long param_3,long param_4,long *param_5,
                  long *param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  
  uVar1 = (**(code **)(*param_5 + 0x28))(param_5,param_7);
  if (uVar1 == 0xffffffff) {
    do {
      lVar4 = param_3;
      param_3 = *(long *)(lVar4 + 0x18);
    } while (param_3 != 0);
    uVar1 = *(uint *)(lVar4 + 0x2c);
  }
  uVar3 = (**(code **)(*param_6 + 0x28))(param_6,param_8);
  if ((int)uVar3 == -1) {
    do {
      lVar4 = param_4;
      param_4 = *(long *)(lVar4 + 0x18);
    } while (param_4 != 0);
    uVar3 = (ulong)*(uint *)(lVar4 + 0x2c);
  }
  uVar2 = (uint)uVar3;
  if (((uVar2 ^ uVar1) < 0x10000) && (0xffff < uVar1)) {
    if ((((uint)(uVar3 >> 10) & 0x3fffff ^ uVar1 >> 5) & 0x1f) == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = ((uVar1 >> 10 ^ uVar2 >> 5) & 0x1f) != 0;
    }
  }
  else {
    bVar5 = (*(uint *)(param_1 + 0x34 + (ulong)(uVar1 & 0x1f) * 4) >> (uVar2 & 0x1f) & 1) != 0;
  }
  return bVar5;
}

