// Network_buffer::append_uint16(unsigned short const&, int const&, int const&)  macOS 0x1008da49c

void FUN_1008da49c(long param_1,ushort *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  FUN_1008da5c4();
  uVar3 = (uint)*param_2;
  if (*param_4 == 0) {
    lVar5 = *(long *)(param_1 + 0x5f0);
    uVar6 = *param_3;
    uVar4 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar2 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    if (uVar2 == 0) goto LAB_1008da5a0;
    uVar1 = 0x20 - uVar2;
    if ((int)uVar6 <= (int)(0x20 - uVar2)) {
      uVar1 = uVar6;
    }
    *(uint *)(lVar5 + (ulong)uVar4 * 4) =
         ~((&DAT_101464cac)[uVar1] << (sbyte)uVar2) & *(uint *)(lVar5 + (ulong)uVar4 * 4) |
         uVar3 << (sbyte)uVar2;
  }
  else {
    uVar3 = uVar3 - *param_4;
    lVar5 = *(long *)(param_1 + 0x5f0);
    uVar6 = *param_3;
    uVar4 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar2 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    if (uVar2 == 0) {
LAB_1008da5a0:
      *(uint *)(lVar5 + (ulong)uVar4 * 4) = uVar3;
      goto LAB_1008da5a6;
    }
    uVar1 = 0x20 - uVar2;
    if ((int)uVar6 <= (int)(0x20 - uVar2)) {
      uVar1 = uVar6;
    }
    *(uint *)(lVar5 + (ulong)uVar4 * 4) =
         ~((&DAT_101464cac)[uVar1] << (sbyte)uVar2) & *(uint *)(lVar5 + (ulong)uVar4 * 4) |
         uVar3 << (sbyte)uVar2;
  }
  if (uVar1 <= uVar6 && uVar6 - uVar1 != 0) {
    *(uint *)(lVar5 + (ulong)(uVar4 + 1) * 4) =
         ~(&DAT_101464cac)[uVar6 - uVar1] & *(uint *)(lVar5 + (ulong)(uVar4 + 1) * 4) |
         ((&DAT_101464cac)[uVar6 - uVar1] << ((byte)uVar1 & 0x1f) & uVar3) >> ((byte)uVar1 & 0x1f);
  }
LAB_1008da5a6:
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar6;
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + *param_3;
  return;
}

