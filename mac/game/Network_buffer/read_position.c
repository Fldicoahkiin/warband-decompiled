// Network_buffer::read_position(int const&, int const&, float const&, float const&)  macOS 0x1008efab6

undefined1  [16] FUN_1008efab6(long param_1,uint *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  long lVar3;
  undefined1 auVar4 [16];
  sbyte sVar5;
  sbyte sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined8 local_40;
  ulong local_38;
  
  uVar12 = *(uint *)(param_1 + 0x5fc);
  uVar10 = *param_2;
  if (*(int *)(param_1 + 0x5f8) < (int)(uVar10 * 3 + uVar12)) {
    local_40 = 0;
    local_38 = 0;
  }
  else if (uVar10 == 0x20) {
    lVar3 = *(long *)(param_1 + 0x5f0);
    iVar13 = 0;
    uVar10 = 0;
    do {
      uVar7 = 8 - (uVar12 & 7);
      if ((int)(0x60U - iVar13) <= (int)uVar7) {
        uVar7 = 0x60U - iVar13;
      }
      uVar9 = 8 - (uVar10 & 7);
      if ((int)uVar7 <= (int)uVar9) {
        uVar9 = uVar7;
      }
      sVar5 = (sbyte)(uVar10 & 7);
      sVar6 = (sbyte)(uVar12 & 7);
      uVar8 = (uint)*(byte *)((long)&local_40 + (long)((int)uVar10 >> 3)) &
              ~((&DAT_101464cac)[uVar9] << sVar5);
      uVar7 = (((&DAT_101464cac)[uVar9] << sVar6 & (uint)*(byte *)(lVar3 + ((int)uVar12 >> 3))) >>
              sVar6) << sVar5;
      *(byte *)((long)&local_40 + (long)((int)uVar10 >> 3)) = (byte)uVar8 | (byte)uVar7;
      iVar13 = iVar13 + uVar9;
      uVar12 = uVar12 + uVar9;
      uVar10 = uVar9 + uVar10;
      *(uint *)(param_1 + 0x5fc) = uVar12;
    } while (iVar13 < 0x60);
    if (((int)uVar10 < 0) && ((uVar8 | uVar7 & 0xff) >> ((char)uVar10 + 7U & 7) != 0)) {
      do {
        uVar12 = 8 - (uVar10 & 7);
        if ((int)-uVar10 < (int)uVar12) {
          uVar12 = -uVar10;
        }
        *(byte *)((long)&local_40 + (long)((int)uVar10 >> 3)) =
             *(byte *)((long)&local_40 + (long)((int)uVar10 >> 3)) |
             (byte)((&DAT_101464cac)[uVar12] << (sbyte)(uVar10 & 7));
        uVar10 = uVar12 + uVar10;
      } while ((int)uVar10 < 0);
    }
  }
  else {
    lVar3 = *(long *)(param_1 + 0x5f0);
    uVar7 = 0x20 - (uVar12 & 0x1f);
    if ((int)uVar10 <= (int)uVar7) {
      uVar7 = uVar10;
    }
    sVar5 = (sbyte)(uVar12 & 0x1f);
    uVar9 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(lVar3 + (long)((int)uVar12 >> 5) * 4)) >>
            sVar5;
    if (uVar7 < uVar10) {
      uVar9 = uVar9 & ~((&DAT_101464cac)[uVar10 - uVar7] << ((byte)uVar7 & 0x1f)) |
              ((&DAT_101464cac)[uVar10 - uVar7] &
              *(uint *)(lVar3 + 4 + (long)((int)uVar12 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
    }
    if (((int)uVar10 < 0) && (uVar9 >> ((byte)uVar10 - 1 & 0x1f) != 0)) {
      uVar9 = uVar9 | (&DAT_101464cac)[-(long)(int)uVar10] << ((byte)uVar10 & 0x1f);
    }
    uVar10 = uVar10 + uVar12;
    *(uint *)(param_1 + 0x5fc) = uVar10;
    uVar7 = 0x20 - (uVar10 & 0x1f);
    uVar12 = *param_2;
    if ((int)uVar12 <= (int)uVar7) {
      uVar7 = uVar12;
    }
    sVar5 = (sbyte)(uVar10 & 0x1f);
    uVar8 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(lVar3 + (long)((int)uVar10 >> 5) * 4)) >>
            sVar5;
    if (uVar7 < uVar12) {
      uVar8 = uVar8 & ~((&DAT_101464cac)[uVar12 - uVar7] << ((byte)uVar7 & 0x1f)) |
              ((&DAT_101464cac)[uVar12 - uVar7] &
              *(uint *)(lVar3 + 4 + (long)((int)uVar10 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
    }
    if (((int)uVar12 < 0) && (uVar8 >> ((byte)uVar12 - 1 & 0x1f) != 0)) {
      uVar8 = uVar8 | (&DAT_101464cac)[-(long)(int)uVar12] << ((byte)uVar12 & 0x1f);
    }
    uVar12 = uVar12 + uVar10;
    *(uint *)(param_1 + 0x5fc) = uVar12;
    uVar7 = 0x20 - (uVar12 & 0x1f);
    uVar10 = *param_2;
    if ((int)uVar10 <= (int)uVar7) {
      uVar7 = uVar10;
    }
    sVar5 = (sbyte)(uVar12 & 0x1f);
    uVar11 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(lVar3 + (long)((int)uVar12 >> 5) * 4)) >>
             sVar5;
    if (uVar7 < uVar10) {
      uVar11 = uVar11 & ~((&DAT_101464cac)[uVar10 - uVar7] << ((byte)uVar7 & 0x1f)) |
               ((&DAT_101464cac)[uVar10 - uVar7] &
               *(uint *)(lVar3 + 4 + (long)((int)uVar12 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
    }
    if (((int)uVar10 < 0) && (uVar11 >> ((byte)uVar10 - 1 & 0x1f) != 0)) {
      uVar11 = uVar11 | (&DAT_101464cac)[-(long)(int)uVar10] << ((byte)uVar10 & 0x1f);
    }
    *(uint *)(param_1 + 0x5fc) = uVar10 + uVar12;
    fVar1 = *param_4;
    fVar2 = *param_3;
    local_40 = CONCAT44((float)uVar8 * fVar1 + fVar2,(float)uVar9 * fVar1 + fVar2);
    local_38 = (ulong)(uint)((float)uVar11 * fVar1 + fVar2);
  }
  auVar4._8_8_ = local_38;
  auVar4._0_8_ = local_40;
  return auVar4;
}

