// FUN_1009ce312  macOS 0x1009ce312

undefined4 FUN_1009ce312(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar2 = 1;
  if (*(char *)(param_1 + 0xfb0) == '\0') {
    uVar1 = *(int *)(param_1 + 8) - 1;
    if (uVar1 < 4) {
      bVar2 = 0xdU >> ((byte)uVar1 & 0xf) & 1;
    }
    else {
      bVar2 = 0;
    }
  }
  uVar3 = FUN_1009ce5bc(DAT_1018450c0,param_2,*(undefined4 *)(param_1 + 0x18),param_3 != 1,bVar2,
                        *(int *)(param_1 + 8) == 2);
  return uVar3;
}

