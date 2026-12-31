// Network_buffer::append_matrix_frame(rglMatrix_frame const&, int const&, float const&, float const&, int const&, float const&, float const&)  macOS 0x1008ed268

void FUN_1008ed268(long param_1,long param_2,uint *param_3,float *param_4,float *param_5,
                  uint *param_6,float *param_7,float *param_8)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  sbyte sVar7;
  sbyte sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  uint *local_38;
  
  local_48 = (float)(*param_3 * 3 + *(int *)(param_1 + 0x5f8) + *param_6 * 4);
  FUN_1008da5c4();
  FUN_1008e30e4(&local_48,param_2);
  uVar11 = *param_3;
  if (uVar11 == 0x20) {
    lVar6 = *(long *)(param_1 + 0x5f0);
    local_38 = (uint *)(param_1 + 0x5fc);
    uVar11 = *(uint *)(param_1 + 0x5fc);
    if ((uVar11 & 7) == 0) {
      *(undefined4 *)(lVar6 + 8 + (long)((int)uVar11 >> 3)) = *(undefined4 *)(param_2 + 0x38);
      *(undefined8 *)(lVar6 + ((int)uVar11 >> 3)) = *(undefined8 *)(param_2 + 0x30);
      uVar11 = 0x60;
      goto LAB_1008ed57e;
    }
    uVar10 = 0x60;
    uVar12 = 0;
    do {
      uVar9 = 8 - (uVar11 & 7);
      uVar14 = uVar10;
      if ((int)uVar9 < (int)uVar10) {
        uVar14 = uVar9;
      }
      uVar9 = 8 - (uVar12 & 7);
      if (uVar14 <= uVar9) {
        uVar9 = uVar14;
      }
      sVar7 = (sbyte)(uVar12 & 7);
      sVar8 = (sbyte)(uVar11 & 7);
      *(byte *)(lVar6 + ((int)uVar11 >> 3)) =
           *(byte *)(lVar6 + ((int)uVar11 >> 3)) & ~(byte)((&DAT_101464cac)[uVar9] << sVar8) |
           (byte)((((&DAT_101464cac)[uVar9] << sVar7 &
                   (uint)*(byte *)(param_2 + 0x30 + (long)((int)uVar12 >> 3))) >> sVar7) << sVar8);
      uVar10 = uVar10 - uVar9;
      uVar11 = *local_38 + uVar9;
      uVar12 = uVar12 + uVar9;
      *local_38 = uVar11;
    } while (0 < (int)uVar10);
  }
  else {
    fVar4 = *param_4;
    fVar5 = *(float *)(param_2 + 0x34);
    fVar2 = *param_5;
    fVar3 = *(float *)(param_2 + 0x38);
    lVar6 = *(long *)(param_1 + 0x5f0);
    local_38 = (uint *)(param_1 + 0x5fc);
    uVar12 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar10 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    uVar14 = (uint)(long)((*(float *)(param_2 + 0x30) - fVar4) / fVar2);
    if (uVar10 == 0) {
      *(uint *)(lVar6 + (ulong)uVar12 * 4) = uVar14;
    }
    else {
      uVar9 = 0x20 - uVar10;
      if ((int)uVar11 <= (int)(0x20 - uVar10)) {
        uVar9 = uVar11;
      }
      *(uint *)(lVar6 + (ulong)uVar12 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar10) & *(uint *)(lVar6 + (ulong)uVar12 * 4) |
           uVar14 << (sbyte)uVar10;
      if (uVar9 <= uVar11 && uVar11 - uVar9 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) =
             ~(&DAT_101464cac)[uVar11 - uVar9] & *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) |
             ((&DAT_101464cac)[uVar11 - uVar9] << ((byte)uVar9 & 0x1f) & uVar14) >>
             ((byte)uVar9 & 0x1f);
      }
    }
    uVar11 = uVar11 + *local_38;
    *local_38 = uVar11;
    uVar10 = *param_3;
    uVar14 = (int)uVar11 >> 5;
    uVar11 = uVar11 & 0x1f;
    uVar12 = (uint)(long)((fVar5 - fVar4) / fVar2);
    if (uVar11 == 0) {
      *(uint *)(lVar6 + (ulong)uVar14 * 4) = uVar12;
    }
    else {
      uVar9 = 0x20 - uVar11;
      if ((int)uVar10 <= (int)(0x20 - uVar11)) {
        uVar9 = uVar10;
      }
      *(uint *)(lVar6 + (ulong)uVar14 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar11) & *(uint *)(lVar6 + (ulong)uVar14 * 4) |
           uVar12 << (sbyte)uVar11;
      if (uVar9 <= uVar10 && uVar10 - uVar9 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) =
             ~(&DAT_101464cac)[uVar10 - uVar9] & *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) |
             ((&DAT_101464cac)[uVar10 - uVar9] << ((byte)uVar9 & 0x1f) & uVar12) >>
             ((byte)uVar9 & 0x1f);
      }
    }
    uVar10 = uVar10 + *local_38;
    *local_38 = uVar10;
    uVar11 = *param_3;
    uVar13 = (ulong)(uint)((int)uVar10 >> 5);
    uVar12 = uVar10 & 0x1f;
    uVar14 = (uint)(long)((fVar3 - fVar4) / fVar2);
    if (uVar12 == 0) {
      *(uint *)(lVar6 + uVar13 * 4) = uVar14;
    }
    else {
      uVar9 = 0x20 - uVar12;
      if ((int)uVar11 <= (int)(0x20 - uVar12)) {
        uVar9 = uVar11;
      }
      *(uint *)(lVar6 + uVar13 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar12) & *(uint *)(lVar6 + uVar13 * 4) |
           uVar14 << (sbyte)uVar12;
      if (uVar9 <= uVar11 && uVar11 - uVar9 != 0) {
        uVar13 = (ulong)(((int)uVar10 >> 5) + 1);
        *(uint *)(lVar6 + uVar13 * 4) =
             ~(&DAT_101464cac)[uVar11 - uVar9] & *(uint *)(lVar6 + uVar13 * 4) |
             ((&DAT_101464cac)[uVar11 - uVar9] << ((byte)uVar9 & 0x1f) & uVar14) >>
             ((byte)uVar9 & 0x1f);
      }
    }
LAB_1008ed57e:
    uVar11 = uVar11 + *local_38;
    *local_38 = uVar11;
  }
  uVar10 = *param_6;
  if (uVar10 == 0x20) {
    lVar6 = *(long *)(param_1 + 0x5f0);
    if ((uVar11 & 7) != 0) {
      uVar12 = 0x80;
      uVar10 = 0;
      do {
        uVar9 = 8 - (uVar11 & 7);
        uVar14 = uVar12;
        if ((int)uVar9 < (int)uVar12) {
          uVar14 = uVar9;
        }
        uVar9 = 8 - (uVar10 & 7);
        if (uVar14 <= uVar9) {
          uVar9 = uVar14;
        }
        sVar7 = (sbyte)(uVar10 & 7);
        sVar8 = (sbyte)(uVar11 & 7);
        *(byte *)(lVar6 + ((int)uVar11 >> 3)) =
             *(byte *)(lVar6 + ((int)uVar11 >> 3)) & ~(byte)((&DAT_101464cac)[uVar9] << sVar8) |
             (byte)((((&DAT_101464cac)[uVar9] << sVar7 &
                     (uint)*(byte *)((long)&local_48 + (long)((int)uVar10 >> 3))) >> sVar7) << sVar8
                   );
        uVar12 = uVar12 - uVar9;
        uVar11 = *(uint *)(param_1 + 0x5fc) + uVar9;
        *(uint *)(param_1 + 0x5fc) = uVar11;
        uVar10 = uVar10 + uVar9;
      } while (0 < (int)uVar12);
      goto LAB_1008ed8cd;
    }
    *(ulong *)(lVar6 + 8 + (long)((int)uVar11 >> 3)) = CONCAT44(fStack_3c,local_40);
    *(ulong *)(lVar6 + ((int)uVar11 >> 3)) = CONCAT44(fStack_44,local_48);
    uVar11 = 0x80;
  }
  else {
    fVar4 = *param_7;
    fVar5 = *param_8;
    lVar6 = *(long *)(param_1 + 0x5f0);
    puVar1 = (uint *)(param_1 + 0x5fc);
    uVar14 = (int)uVar11 >> 5;
    uVar11 = uVar11 & 0x1f;
    uVar12 = (uint)(long)((local_48 - fVar4) / fVar5);
    if (uVar11 == 0) {
      *(uint *)(lVar6 + (ulong)uVar14 * 4) = uVar12;
    }
    else {
      uVar9 = 0x20 - uVar11;
      if ((int)uVar10 <= (int)(0x20 - uVar11)) {
        uVar9 = uVar10;
      }
      *(uint *)(lVar6 + (ulong)uVar14 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar11) & *(uint *)(lVar6 + (ulong)uVar14 * 4) |
           uVar12 << (sbyte)uVar11;
      if (uVar9 <= uVar10 && uVar10 - uVar9 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) =
             ~(&DAT_101464cac)[uVar10 - uVar9] & *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) |
             ((&DAT_101464cac)[uVar10 - uVar9] << ((byte)uVar9 & 0x1f) & uVar12) >>
             ((byte)uVar9 & 0x1f);
      }
    }
    uVar10 = uVar10 + *puVar1;
    *puVar1 = uVar10;
    uVar11 = *param_6;
    uVar14 = (int)uVar10 >> 5;
    uVar10 = uVar10 & 0x1f;
    uVar12 = (uint)(long)((fStack_44 - fVar4) / fVar5);
    if (uVar10 == 0) {
      *(uint *)(lVar6 + (ulong)uVar14 * 4) = uVar12;
    }
    else {
      uVar9 = 0x20 - uVar10;
      if ((int)uVar11 <= (int)(0x20 - uVar10)) {
        uVar9 = uVar11;
      }
      *(uint *)(lVar6 + (ulong)uVar14 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar10) & *(uint *)(lVar6 + (ulong)uVar14 * 4) |
           uVar12 << (sbyte)uVar10;
      if (uVar9 <= uVar11 && uVar11 - uVar9 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) =
             ~(&DAT_101464cac)[uVar11 - uVar9] & *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) |
             ((&DAT_101464cac)[uVar11 - uVar9] << ((byte)uVar9 & 0x1f) & uVar12) >>
             ((byte)uVar9 & 0x1f);
      }
    }
    uVar11 = uVar11 + *puVar1;
    *puVar1 = uVar11;
    uVar10 = *param_6;
    uVar14 = (int)uVar11 >> 5;
    uVar11 = uVar11 & 0x1f;
    uVar12 = (uint)(long)((local_40 - fVar4) / fVar5);
    if (uVar11 == 0) {
      *(uint *)(lVar6 + (ulong)uVar14 * 4) = uVar12;
    }
    else {
      uVar9 = 0x20 - uVar11;
      if ((int)uVar10 <= (int)(0x20 - uVar11)) {
        uVar9 = uVar10;
      }
      *(uint *)(lVar6 + (ulong)uVar14 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar11) & *(uint *)(lVar6 + (ulong)uVar14 * 4) |
           uVar12 << (sbyte)uVar11;
      if (uVar9 <= uVar10 && uVar10 - uVar9 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) =
             ~(&DAT_101464cac)[uVar10 - uVar9] & *(uint *)(lVar6 + (ulong)(uVar14 + 1) * 4) |
             ((&DAT_101464cac)[uVar10 - uVar9] << ((byte)uVar9 & 0x1f) & uVar12) >>
             ((byte)uVar9 & 0x1f);
      }
    }
    uVar10 = uVar10 + *puVar1;
    *puVar1 = uVar10;
    uVar11 = *param_6;
    uVar12 = (int)uVar10 >> 5;
    uVar10 = uVar10 & 0x1f;
    uVar14 = (uint)(long)((fStack_3c - fVar4) / fVar5);
    if (uVar10 == 0) {
      *(uint *)(lVar6 + (ulong)uVar12 * 4) = uVar14;
    }
    else {
      uVar9 = 0x20 - uVar10;
      if ((int)uVar11 <= (int)(0x20 - uVar10)) {
        uVar9 = uVar11;
      }
      *(uint *)(lVar6 + (ulong)uVar12 * 4) =
           ~((&DAT_101464cac)[uVar9] << (sbyte)uVar10) & *(uint *)(lVar6 + (ulong)uVar12 * 4) |
           uVar14 << (sbyte)uVar10;
      if (uVar9 <= uVar11 && uVar11 - uVar9 != 0) {
        *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) =
             ~(&DAT_101464cac)[uVar11 - uVar9] & *(uint *)(lVar6 + (ulong)(uVar12 + 1) * 4) |
             ((&DAT_101464cac)[uVar11 - uVar9] << ((byte)uVar9 & 0x1f) & uVar14) >>
             ((byte)uVar9 & 0x1f);
      }
    }
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar11;
LAB_1008ed8cd:
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + *param_3 * 3 + *param_6 * 4;
  return;
}

