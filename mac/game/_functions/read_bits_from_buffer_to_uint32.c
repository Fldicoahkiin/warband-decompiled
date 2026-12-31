// read_bits_from_buffer_to_uint32(unsigned int const*, int&, unsigned int&, int const&, int const&)  macOS 0x100a088da

int FUN_100a088da(long param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  long lVar2;
  short sVar3;
  uint uVar4;
  sbyte sVar5;
  byte bVar7;
  byte bVar6;
  uint uVar8;
  int iVar9;
  long lVar10;
  
  uVar4 = *(uint *)(param_1 + 0x5fc);
  uVar1 = *param_2;
  iVar9 = uVar1 + uVar4;
  if (*(int *)(param_1 + 0x5f8) < iVar9) {
    sVar3 = 0;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x5f0);
    uVar8 = 0x20 - (uVar4 & 0x1f);
    if ((int)uVar1 < (int)uVar8) {
      uVar8 = uVar1;
    }
    lVar10 = (long)((int)uVar4 >> 5);
    sVar5 = (sbyte)(uVar4 & 0x1f);
    uVar4 = ((&DAT_101464cac)[uVar8] << sVar5 & *(uint *)(lVar2 + lVar10 * 4)) >> sVar5;
    bVar6 = (byte)uVar1;
    bVar7 = (byte)uVar8;
    if (*param_3 == -0x8000) {
      if (uVar8 < uVar1) {
        uVar4 = uVar4 & ~((&DAT_101464cac)[uVar1 - uVar8] << (bVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar1 - uVar8] & *(uint *)(lVar2 + 4 + lVar10 * 4)) <<
                (bVar7 & 0x1f);
      }
      if (((int)uVar1 < 0x10) && (uVar4 >> (bVar6 - 1 & 0x1f) != 0)) {
        uVar4 = uVar4 | (&DAT_101464cac)[0x10 - (long)(int)uVar1] << (bVar6 & 0x1f);
      }
      sVar3 = (short)uVar4;
      *(int *)(param_1 + 0x5fc) = iVar9;
    }
    else {
      if (uVar8 < uVar1) {
        uVar4 = uVar4 & ~((&DAT_101464cac)[uVar1 - uVar8] << (bVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar1 - uVar8] & *(uint *)(lVar2 + 4 + lVar10 * 4)) <<
                (bVar7 & 0x1f);
      }
      if (((int)uVar1 < 0) && (uVar4 >> (bVar6 - 1 & 0x1f) != 0)) {
        uVar4 = uVar4 | (&DAT_101464cac)[-(long)(int)uVar1] << (bVar6 & 0x1f);
      }
      *(int *)(param_1 + 0x5fc) = iVar9;
      sVar3 = (short)uVar4 + (short)*param_3;
    }
  }
  return (int)sVar3;
}

