// FUN_100a6fae2  macOS 0x100a6fae2

void FUN_100a6fae2(float param_1,float param_2,float param_3,long param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  
  if ((((-1 < param_6) && (param_2 < param_3)) && (param_5 == 9)) && (DAT_1014b36e0 != 0)) {
    iVar1 = *(int *)(DAT_1028261e8 + 0xce8 + (long)param_6 * 0xd28);
    iVar2 = 99;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    if (((((40.0 < param_1) && (iVar2 < 0x46)) || ((55.0 < param_1 && (iVar2 < 0x4b)))) ||
        ((70.0 < param_1 && (iVar2 < 0x50)))) || ((82.0 < param_1 && (iVar2 < 0x5a)))) {
      *(undefined4 *)(param_4 + 0x8bd0) = 7;
    }
  }
  return;
}

