// Network_buffer::append_int(int const&, int const&, int const&)  macOS 0x1008e7a92

void FUN_1008e7a92(long param_1,uint *param_2,uint *param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_1008da5c4();
  if (*param_4 == 0) {
    lVar1 = *(long *)(param_1 + 0x5f0);
    uVar3 = *param_2;
    uVar6 = *param_3;
    uVar5 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar4 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    if (uVar4 == 0) {
      *(uint *)(lVar1 + (ulong)uVar5 * 4) = uVar3;
    }
    else {
      uVar2 = 0x20 - uVar4;
      if ((int)uVar6 <= (int)(0x20 - uVar4)) {
        uVar2 = uVar6;
      }
      *(uint *)(lVar1 + (ulong)uVar5 * 4) =
           ~((&DAT_101464cac)[uVar2] << (sbyte)uVar4) & *(uint *)(lVar1 + (ulong)uVar5 * 4) |
           uVar3 << (sbyte)uVar4;
      if (uVar2 <= uVar6 && uVar6 - uVar2 != 0) {
        *(uint *)(lVar1 + (ulong)(uVar5 + 1) * 4) =
             ~(&DAT_101464cac)[uVar6 - uVar2] & *(uint *)(lVar1 + (ulong)(uVar5 + 1) * 4) |
             ((&DAT_101464cac)[uVar6 - uVar2] << ((byte)uVar2 & 0x1f) & uVar3) >>
             ((byte)uVar2 & 0x1f);
      }
    }
  }
  else {
    uVar4 = *param_2 - *param_4;
    lVar1 = *(long *)(param_1 + 0x5f0);
    uVar6 = *param_3;
    uVar5 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar3 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    if (uVar3 == 0) {
      *(uint *)(lVar1 + (ulong)uVar5 * 4) = uVar4;
    }
    else {
      uVar2 = 0x20 - uVar3;
      if ((int)uVar6 <= (int)(0x20 - uVar3)) {
        uVar2 = uVar6;
      }
      *(uint *)(lVar1 + (ulong)uVar5 * 4) =
           ~((&DAT_101464cac)[uVar2] << (sbyte)uVar3) & *(uint *)(lVar1 + (ulong)uVar5 * 4) |
           uVar4 << (sbyte)uVar3;
      if (uVar2 <= uVar6 && uVar6 - uVar2 != 0) {
        *(uint *)(lVar1 + (ulong)(uVar5 + 1) * 4) =
             ~(&DAT_101464cac)[uVar6 - uVar2] & *(uint *)(lVar1 + (ulong)(uVar5 + 1) * 4) |
             ((&DAT_101464cac)[uVar6 - uVar2] << ((byte)uVar2 & 0x1f) & uVar4) >>
             ((byte)uVar2 & 0x1f);
      }
    }
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar6;
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + *param_3;
  return;
}

