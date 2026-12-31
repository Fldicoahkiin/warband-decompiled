// FUN_100910b1c  macOS 0x100910b1c

undefined4 FUN_100910b1c(long param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  
  if (param_2 == param_3) {
    uVar3 = 0x3f800000;
  }
  else {
    lVar2 = FUN_100909698(param_1 + 0x870);
    iVar1 = *(int *)(lVar2 + 0x214);
    lVar2 = FUN_100909698(param_1 + 0x870,param_3);
    uVar3 = *(undefined4 *)
             ((long)iVar1 * 0xd48 + *(long *)(param_1 + 0x141f8) + 0x140 +
             (long)*(int *)(lVar2 + 0x214) * 4);
  }
  return uVar3;
}

