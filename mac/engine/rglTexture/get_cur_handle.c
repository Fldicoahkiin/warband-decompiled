// rglTexture::get_cur_handle(float)  macOS 0x100905b88

undefined4 FUN_100905b88(float param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (*(char *)(param_2 + 0xac) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(param_2 + 0xb8);
    if ((uVar1 & 0x10000000) != 0) {
      uVar1 = *(uint *)(param_2 + 0xf4);
      if (uVar1 == 0) {
        FUN_100905786(param_2);
        uVar1 = *(uint *)(param_2 + 0xf4);
      }
      else if (uVar1 == 2) {
        *(undefined8 *)(param_2 + 0x100) = DAT_101843d90;
        return *(undefined4 *)(param_2 + 0xf8);
      }
      if (uVar1 < 2) {
        return **(undefined4 **)(param_2 + 0xd8);
      }
      uVar1 = *(uint *)(param_2 + 0xb8);
    }
    if ((uVar1 & 0xf000000) == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = (long)((int)((float)*(int *)(param_2 + 0xbc) * param_1) % *(int *)(param_2 + 0xbc));
    }
    uVar2 = *(undefined4 *)(*(long *)(param_2 + 0xd8) + lVar3 * 4);
  }
  return uVar2;
}

