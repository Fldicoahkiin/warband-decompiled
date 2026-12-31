// Network_buffer::append_position(int const&, rglVec3 const&, int const&, float const&, float const&)  macOS 0x1008ec11c

void FUN_1008ec11c(long param_1,float *param_2,uint *param_3,float *param_4,float *param_5)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  uint uVar7;
  sbyte sVar8;
  sbyte sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  FUN_1008da5c4();
  uVar7 = *param_3;
  if (uVar7 == 0x20) {
    lVar6 = *(long *)(param_1 + 0x5f0);
    uVar7 = *(uint *)(param_1 + 0x5fc);
    if ((uVar7 & 7) != 0) {
      uVar11 = 0x60;
      uVar12 = 0;
      do {
        uVar10 = 8 - (uVar7 & 7);
        uVar13 = uVar11;
        if ((int)uVar10 < (int)uVar11) {
          uVar13 = uVar10;
        }
        uVar10 = 8 - (uVar12 & 7);
        if (uVar13 <= uVar10) {
          uVar10 = uVar13;
        }
        sVar8 = (sbyte)(uVar12 & 7);
        sVar9 = (sbyte)(uVar7 & 7);
        *(byte *)(lVar6 + ((int)uVar7 >> 3)) =
             *(byte *)(lVar6 + ((int)uVar7 >> 3)) & ~(byte)((&DAT_101464cac)[uVar10] << sVar9) |
             (byte)((((&DAT_101464cac)[uVar10] << sVar8 &
                     (uint)*(byte *)((long)param_2 + (long)((int)uVar12 >> 3))) >> sVar8) << sVar9);
        uVar11 = uVar11 - uVar10;
        uVar7 = *(uint *)(param_1 + 0x5fc) + uVar10;
        uVar12 = uVar12 + uVar10;
        *(uint *)(param_1 + 0x5fc) = uVar7;
      } while (0 < (int)uVar11);
      goto LAB_1008ec3fd;
    }
    *(float *)(lVar6 + 8 + (long)((int)uVar7 >> 3)) = param_2[2];
    *(undefined8 *)(lVar6 + ((int)uVar7 >> 3)) = *(undefined8 *)param_2;
    uVar7 = 0x60;
  }
  else {
    fVar2 = *param_4;
    fVar3 = param_2[1];
    fVar4 = *param_5;
    fVar5 = param_2[2];
    lVar6 = *(long *)(param_1 + 0x5f0);
    puVar1 = (uint *)(param_1 + 0x5fc);
    uVar12 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar11 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    uVar13 = (uint)(long)((*param_2 - fVar2) / fVar4);
    if (uVar11 == 0) {
      *(uint *)(lVar6 + (ulong)uVar12 * 4) = uVar13;
    }
    else {
      uVar10 = 0x20 - uVar11;
      if ((int)uVar7 <= (int)(0x20 - uVar11)) {
        uVar10 = uVar7;
      }
      *(uint *)(lVar6 + (ulong)uVar12 * 4) =
           ~((&DAT_101464cac)[uVar10] << (sbyte)uVar11) & *(uint *)(lVar6 + (ulong)uVar12 * 4) |
           uVar13 << (sbyte)uVar11;
      if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) =
             ~(&DAT_101464cac)[uVar7 - uVar10] & *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) |
             ((&DAT_101464cac)[uVar7 - uVar10] << ((byte)uVar10 & 0x1f) & uVar13) >>
             ((byte)uVar10 & 0x1f);
      }
    }
    uVar7 = uVar7 + *puVar1;
    *puVar1 = uVar7;
    uVar11 = *param_3;
    uVar13 = (int)uVar7 >> 5;
    uVar7 = uVar7 & 0x1f;
    uVar12 = (uint)(long)((fVar3 - fVar2) / fVar4);
    if (uVar7 == 0) {
      *(uint *)(lVar6 + (ulong)uVar13 * 4) = uVar12;
    }
    else {
      uVar10 = 0x20 - uVar7;
      if ((int)uVar11 <= (int)(0x20 - uVar7)) {
        uVar10 = uVar11;
      }
      *(uint *)(lVar6 + (ulong)uVar13 * 4) =
           ~((&DAT_101464cac)[uVar10] << (sbyte)uVar7) & *(uint *)(lVar6 + (ulong)uVar13 * 4) |
           uVar12 << (sbyte)uVar7;
      if (uVar10 <= uVar11 && uVar11 - uVar10 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar13 + 1) * 4) =
             ~(&DAT_101464cac)[uVar11 - uVar10] & *(uint *)(lVar6 + (ulong)(uVar13 + 1) * 4) |
             ((&DAT_101464cac)[uVar11 - uVar10] << ((byte)uVar10 & 0x1f) & uVar12) >>
             ((byte)uVar10 & 0x1f);
      }
    }
    uVar11 = uVar11 + *puVar1;
    *puVar1 = uVar11;
    uVar7 = *param_3;
    uVar12 = (int)uVar11 >> 5;
    uVar11 = uVar11 & 0x1f;
    uVar13 = (uint)(long)((fVar5 - fVar2) / fVar4);
    if (uVar11 == 0) {
      *(uint *)(lVar6 + (ulong)uVar12 * 4) = uVar13;
    }
    else {
      uVar10 = 0x20 - uVar11;
      if ((int)uVar7 <= (int)(0x20 - uVar11)) {
        uVar10 = uVar7;
      }
      *(uint *)(lVar6 + (ulong)uVar12 * 4) =
           ~((&DAT_101464cac)[uVar10] << (sbyte)uVar11) & *(uint *)(lVar6 + (ulong)uVar12 * 4) |
           uVar13 << (sbyte)uVar11;
      if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) =
             ~(&DAT_101464cac)[uVar7 - uVar10] & *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) |
             ((&DAT_101464cac)[uVar7 - uVar10] << ((byte)uVar10 & 0x1f) & uVar13) >>
             ((byte)uVar10 & 0x1f);
      }
    }
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar7;
LAB_1008ec3fd:
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + *param_3 * 3;
  return;
}

