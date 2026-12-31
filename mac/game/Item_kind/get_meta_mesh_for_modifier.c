// Item_kind::get_meta_mesh_for_modifier(int)  macOS 0x1008dd46a

long FUN_1008dd46a(long param_1,ulong *param_2,byte param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  
  if (0 < (long)*(int *)(param_1 + 0x22c)) {
    puVar6 = (ulong *)(param_1 + 0x348);
    uVar3 = 0xffffffff;
    uVar4 = 0;
    do {
      uVar1 = *puVar6 & 0xf000000000000000;
      if ((uVar1 != 0) && (uVar1 == *param_2)) {
        if ((int)uVar3 == -1) {
          uVar3 = uVar4 & 0xffffffff;
        }
        if ((*puVar6 & 1L << (param_3 & 0x3f)) != 0) {
          uVar3 = uVar4 & 0xffffffff;
        }
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 0x14;
    } while ((long)*(int *)(param_1 + 0x22c) != uVar4);
    if (-1 < (int)uVar3) {
      lVar5 = (long)(int)uVar3;
      lVar2 = *(long *)(param_1 + 0x230 + lVar5 * 8);
      if (lVar2 == 0) {
        lVar2 = FUN_100a5dafc(param_1 + 0x2b0 + lVar5 * 0xa0,1);
        *(long *)(param_1 + 0x230 + lVar5 * 8) = lVar2;
        return lVar2;
      }
      return lVar2;
    }
  }
  return 0;
}

