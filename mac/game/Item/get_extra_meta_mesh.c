// Item::get_extra_meta_mesh(unsigned long long const&) const  macOS 0x1008dae88

long FUN_1008dae88(long param_1,byte param_2)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  
  if (0 < (long)*(int *)(param_1 + 0x22c)) {
    puVar3 = (ulong *)(param_1 + 0x348);
    uVar2 = 0xffffffff;
    uVar4 = 0;
    do {
      if (*puVar3 >> 0x3c == 0) {
        if ((int)uVar2 == -1) {
          uVar2 = uVar4 & 0xffffffff;
        }
        if ((*puVar3 & 1L << (param_2 & 0x3f)) != 0) {
          uVar2 = uVar4 & 0xffffffff;
        }
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x14;
    } while ((long)*(int *)(param_1 + 0x22c) != uVar4);
    if (-1 < (int)uVar2) {
      lVar5 = (long)(int)uVar2;
      lVar1 = *(long *)(param_1 + 0x230 + lVar5 * 8);
      if (lVar1 == 0) {
        lVar1 = FUN_100a5dafc(param_1 + 0x2b0 + lVar5 * 0xa0,1);
        *(long *)(param_1 + 0x230 + lVar5 * 8) = lVar1;
        return lVar1;
      }
      return lVar1;
    }
  }
  return 0;
}

