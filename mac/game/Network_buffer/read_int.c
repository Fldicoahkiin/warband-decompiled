// Network_buffer::read_int(int const&, int const&)  macOS 0x100a10e24

uint FUN_100a10e24(long param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  sbyte sVar5;
  byte bVar7;
  byte bVar6;
  uint uVar8;
  int iVar9;
  long lVar10;
  
  uVar1 = *(uint *)(param_1 + 0x5fc);
  uVar2 = *param_2;
  iVar9 = uVar2 + uVar1;
  uVar4 = 0;
  if (iVar9 <= *(int *)(param_1 + 0x5f8)) {
    lVar3 = *(long *)(param_1 + 0x5f0);
    uVar8 = 0x20 - (uVar1 & 0x1f);
    if ((int)uVar2 < (int)uVar8) {
      uVar8 = uVar2;
    }
    lVar10 = (long)((int)uVar1 >> 5);
    sVar5 = (sbyte)(uVar1 & 0x1f);
    uVar4 = ((&DAT_101464cac)[uVar8] << sVar5 & *(uint *)(lVar3 + lVar10 * 4)) >> sVar5;
    bVar6 = (byte)uVar2;
    bVar7 = (byte)uVar8;
    if (*param_3 == -0x80000000) {
      if (uVar8 < uVar2) {
        uVar4 = uVar4 & ~((&DAT_101464cac)[uVar2 - uVar8] << (bVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar2 - uVar8] & *(uint *)(lVar3 + 4 + lVar10 * 4)) <<
                (bVar7 & 0x1f);
      }
      if (((int)uVar2 < 0x20) && (uVar4 >> (bVar6 - 1 & 0x1f) != 0)) {
        uVar4 = uVar4 | (&DAT_101464cac)[0x20 - (long)(int)uVar2] << (bVar6 & 0x1f);
      }
      *(int *)(param_1 + 0x5fc) = iVar9;
    }
    else {
      if (uVar8 < uVar2) {
        uVar4 = uVar4 & ~((&DAT_101464cac)[uVar2 - uVar8] << (bVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar2 - uVar8] & *(uint *)(lVar3 + 4 + lVar10 * 4)) <<
                (bVar7 & 0x1f);
      }
      if (((int)uVar2 < 0) && (uVar4 >> (bVar6 - 1 & 0x1f) != 0)) {
        uVar4 = uVar4 | (&DAT_101464cac)[-(long)(int)uVar2] << (bVar6 & 0x1f);
      }
      *(int *)(param_1 + 0x5fc) = iVar9;
      uVar4 = uVar4 + *param_3;
    }
  }
  return uVar4;
}

