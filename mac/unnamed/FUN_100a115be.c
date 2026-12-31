// FUN_100a115be  macOS 0x100a115be

float * FUN_100a115be(float *param_1,long param_2,uint *param_3,float *param_4,float *param_5,
                     uint *param_6,float *param_7,float *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  sbyte sVar5;
  sbyte sVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float *local_48;
  float *local_40;
  long local_38;
  
  uVar12 = *(uint *)(param_2 + 0x5fc);
  uVar3 = *param_3;
  if ((int)(uVar3 * 3 + uVar12 + *param_6 * 4) <= *(int *)(param_2 + 0x5f8)) {
    local_48 = param_1;
    if (uVar3 == 0x20) {
      local_40 = (float *)param_6;
      local_38 = *(long *)(param_2 + 0x5f0);
      iVar11 = 0;
      uVar3 = 0;
      do {
        uVar7 = 8 - (uVar12 & 7);
        if ((int)(0x60U - iVar11) <= (int)uVar7) {
          uVar7 = 0x60U - iVar11;
        }
        uVar2 = 8 - (uVar3 & 7);
        if ((int)uVar7 <= (int)uVar2) {
          uVar2 = uVar7;
        }
        sVar5 = (sbyte)(uVar3 & 7);
        sVar6 = (sbyte)(uVar12 & 7);
        uVar7 = (uint)*(byte *)((long)param_1 + (long)((int)uVar3 >> 3) + 0x30) &
                ~((&DAT_101464cac)[uVar2] << sVar5);
        uVar10 = (((&DAT_101464cac)[uVar2] << sVar6 & (uint)*(byte *)(local_38 + ((int)uVar12 >> 3))
                  ) >> sVar6) << sVar5;
        *(byte *)((long)param_1 + (long)((int)uVar3 >> 3) + 0x30) = (byte)uVar7 | (byte)uVar10;
        iVar11 = iVar11 + uVar2;
        uVar12 = uVar12 + uVar2;
        uVar3 = uVar2 + uVar3;
        *(uint *)(param_2 + 0x5fc) = uVar12;
      } while (iVar11 < 0x60);
      if (((int)uVar3 < 0) && ((uVar7 | uVar10 & 0xff) >> ((char)uVar3 + 7U & 7) != 0)) {
        do {
          uVar7 = 8 - (uVar3 & 7);
          if ((int)-uVar3 < (int)uVar7) {
            uVar7 = -uVar3;
          }
          *(byte *)((long)param_1 + (long)((int)uVar3 >> 3) + 0x30) =
               *(byte *)((long)param_1 + (long)((int)uVar3 >> 3) + 0x30) |
               (byte)((&DAT_101464cac)[uVar7] << (sbyte)(uVar3 & 7));
          uVar3 = uVar7 + uVar3;
        } while ((int)uVar3 < 0);
      }
    }
    else {
      local_40 = param_5;
      local_38 = *(long *)(param_2 + 0x5f0);
      uVar7 = 0x20 - (uVar12 & 0x1f);
      if ((int)uVar3 <= (int)uVar7) {
        uVar7 = uVar3;
      }
      sVar5 = (sbyte)(uVar12 & 0x1f);
      uVar2 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(local_38 + (long)((int)uVar12 >> 5) * 4)
              ) >> sVar5;
      if (uVar7 < uVar3) {
        uVar2 = uVar2 & ~((&DAT_101464cac)[uVar3 - uVar7] << ((byte)uVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar3 - uVar7] &
                *(uint *)(local_38 + 4 + (long)((int)uVar12 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
      }
      if (((int)uVar3 < 0) && (uVar2 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
        uVar2 = uVar2 | (&DAT_101464cac)[-(long)(int)uVar3] << ((byte)uVar3 & 0x1f);
      }
      uVar3 = uVar3 + uVar12;
      *(uint *)(param_2 + 0x5fc) = uVar3;
      uVar12 = 0x20 - (uVar3 & 0x1f);
      uVar7 = *param_3;
      if ((int)uVar7 <= (int)uVar12) {
        uVar12 = uVar7;
      }
      sVar5 = (sbyte)(uVar3 & 0x1f);
      uVar10 = ((&DAT_101464cac)[uVar12] << sVar5 &
               *(uint *)(local_38 + (long)((int)uVar3 >> 5) * 4)) >> sVar5;
      if (uVar12 < uVar7) {
        uVar10 = uVar10 & ~((&DAT_101464cac)[uVar7 - uVar12] << ((byte)uVar12 & 0x1f)) |
                 ((&DAT_101464cac)[uVar7 - uVar12] &
                 *(uint *)(local_38 + 4 + (long)((int)uVar3 >> 5) * 4)) << ((byte)uVar12 & 0x1f);
      }
      if (((int)uVar7 < 0) && (uVar10 >> ((byte)uVar7 - 1 & 0x1f) != 0)) {
        uVar10 = uVar10 | (&DAT_101464cac)[-(long)(int)uVar7] << ((byte)uVar7 & 0x1f);
      }
      uVar7 = uVar7 + uVar3;
      *(uint *)(param_2 + 0x5fc) = uVar7;
      uVar3 = 0x20 - (uVar7 & 0x1f);
      uVar12 = *param_3;
      if ((int)uVar12 <= (int)uVar3) {
        uVar3 = uVar12;
      }
      sVar5 = (sbyte)(uVar7 & 0x1f);
      uVar4 = ((&DAT_101464cac)[uVar3] << sVar5 & *(uint *)(local_38 + (long)((int)uVar7 >> 5) * 4))
              >> sVar5;
      if (uVar3 < uVar12) {
        uVar4 = uVar4 & ~((&DAT_101464cac)[uVar12 - uVar3] << ((byte)uVar3 & 0x1f)) |
                ((&DAT_101464cac)[uVar12 - uVar3] &
                *(uint *)(local_38 + 4 + (long)((int)uVar7 >> 5) * 4)) << ((byte)uVar3 & 0x1f);
      }
      if (((int)uVar12 < 0) && (uVar4 >> ((byte)uVar12 - 1 & 0x1f) != 0)) {
        uVar4 = uVar4 | (&DAT_101464cac)[-(long)(int)uVar12] << ((byte)uVar12 & 0x1f);
      }
      uVar12 = uVar12 + uVar7;
      *(uint *)(param_2 + 0x5fc) = uVar12;
      fVar13 = *param_5;
      fVar14 = *param_4;
      *(ulong *)(param_1 + 0xc) =
           CONCAT44((float)uVar10 * fVar13 + fVar14,(float)uVar2 * fVar13 + fVar14);
      *(ulong *)(param_1 + 0xe) = (ulong)(uint)((float)uVar4 * fVar13 + fVar14);
    }
    uVar3 = *param_6;
    if ((long)(int)uVar3 == 0x20) {
      iVar11 = 0;
      uVar3 = 0;
      lVar9 = local_38;
      do {
        lVar1 = local_38;
        uVar7 = 8 - (uVar12 & 7);
        if ((int)(0x80U - iVar11) <= (int)uVar7) {
          uVar7 = 0x80U - iVar11;
        }
        uVar2 = 8 - (uVar3 & 7);
        if ((int)uVar7 <= (int)uVar2) {
          uVar2 = uVar7;
        }
        sVar5 = (sbyte)(uVar3 & 7);
        sVar6 = (sbyte)(uVar12 & 7);
        uVar7 = (uint)*(byte *)((long)&local_58 + (long)((int)uVar3 >> 3)) &
                ~((&DAT_101464cac)[uVar2] << sVar5);
        uVar10 = (((&DAT_101464cac)[uVar2] << sVar6 & (uint)*(byte *)(lVar9 + ((int)uVar12 >> 3)))
                 >> sVar6) << sVar5;
        *(byte *)((long)&local_58 + (long)((int)uVar3 >> 3)) = (byte)uVar7 | (byte)uVar10;
        iVar11 = iVar11 + uVar2;
        uVar12 = uVar12 + uVar2;
        uVar3 = uVar2 + uVar3;
        *(uint *)(param_2 + 0x5fc) = uVar12;
        lVar9 = lVar1;
      } while (iVar11 < 0x80);
      param_1 = local_48;
      if (((int)uVar3 < 0) && ((uVar7 | uVar10 & 0xff) >> ((char)uVar3 + 7U & 7) != 0)) {
        do {
          uVar12 = 8 - (uVar3 & 7);
          if ((int)-uVar3 < (int)uVar12) {
            uVar12 = -uVar3;
          }
          *(byte *)((long)&local_58 + (long)((int)uVar3 >> 3)) =
               *(byte *)((long)&local_58 + (long)((int)uVar3 >> 3)) |
               (byte)((&DAT_101464cac)[uVar12] << (sbyte)(uVar3 & 7));
          uVar3 = uVar12 + uVar3;
        } while ((int)uVar3 < 0);
      }
    }
    else {
      uVar7 = 0x20 - (uVar12 & 0x1f);
      if ((int)uVar3 <= (int)uVar7) {
        uVar7 = uVar3;
      }
      sVar5 = (sbyte)(uVar12 & 0x1f);
      uVar2 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(local_38 + (long)((int)uVar12 >> 5) * 4)
              ) >> sVar5;
      if (uVar7 < uVar3) {
        uVar2 = uVar2 & ~((&DAT_101464cac)[uVar3 - uVar7] << ((byte)uVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar3 - uVar7] &
                *(uint *)(local_38 + 4 + (long)((int)uVar12 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
      }
      if (((int)uVar3 < 0) && (uVar2 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
        uVar2 = uVar2 | (&DAT_101464cac)[-(long)(int)uVar3] << ((byte)uVar3 & 0x1f);
      }
      uVar12 = uVar12 + uVar3;
      *(uint *)(param_2 + 0x5fc) = uVar12;
      uVar7 = 0x20 - (uVar12 & 0x1f);
      uVar3 = *param_6;
      if ((int)uVar3 <= (int)uVar7) {
        uVar7 = uVar3;
      }
      sVar5 = (sbyte)(uVar12 & 0x1f);
      uVar10 = ((&DAT_101464cac)[uVar7] << sVar5 &
               *(uint *)(local_38 + (long)((int)uVar12 >> 5) * 4)) >> sVar5;
      if (uVar7 < uVar3) {
        uVar10 = uVar10 & ~((&DAT_101464cac)[uVar3 - uVar7] << ((byte)uVar7 & 0x1f)) |
                 ((&DAT_101464cac)[uVar3 - uVar7] &
                 *(uint *)(local_38 + 4 + (long)((int)uVar12 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
      }
      if (((int)uVar3 < 0) && (uVar10 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
        uVar10 = uVar10 | (&DAT_101464cac)[-(long)(int)uVar3] << ((byte)uVar3 & 0x1f);
      }
      uVar3 = uVar3 + uVar12;
      *(uint *)(param_2 + 0x5fc) = uVar3;
      uVar7 = 0x20 - (uVar3 & 0x1f);
      uVar12 = *param_6;
      if ((int)uVar12 <= (int)uVar7) {
        uVar7 = uVar12;
      }
      sVar5 = (sbyte)(uVar3 & 0x1f);
      uVar4 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(local_38 + (long)((int)uVar3 >> 5) * 4))
              >> sVar5;
      if (uVar7 < uVar12) {
        uVar4 = uVar4 & ~((&DAT_101464cac)[uVar12 - uVar7] << ((byte)uVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar12 - uVar7] &
                *(uint *)(local_38 + 4 + (long)((int)uVar3 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
      }
      if (((int)uVar12 < 0) && (uVar4 >> ((byte)uVar12 - 1 & 0x1f) != 0)) {
        uVar4 = uVar4 | (&DAT_101464cac)[-(long)(int)uVar12] << ((byte)uVar12 & 0x1f);
      }
      uVar12 = uVar12 + uVar3;
      *(uint *)(param_2 + 0x5fc) = uVar12;
      uVar7 = 0x20 - (uVar12 & 0x1f);
      uVar3 = *param_6;
      if ((int)uVar3 <= (int)uVar7) {
        uVar7 = uVar3;
      }
      sVar5 = (sbyte)(uVar12 & 0x1f);
      uVar8 = ((&DAT_101464cac)[uVar7] << sVar5 & *(uint *)(local_38 + (long)((int)uVar12 >> 5) * 4)
              ) >> sVar5;
      if (uVar7 < uVar3) {
        uVar8 = uVar8 & ~((&DAT_101464cac)[uVar3 - uVar7] << ((byte)uVar7 & 0x1f)) |
                ((&DAT_101464cac)[uVar3 - uVar7] &
                *(uint *)(local_38 + 4 + (long)((int)uVar12 >> 5) * 4)) << ((byte)uVar7 & 0x1f);
      }
      if (((int)uVar3 < 0) && (uVar8 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
        uVar8 = (&DAT_101464cac)[-(long)(int)uVar3] << ((byte)uVar3 & 0x1f) | uVar8;
      }
      *(uint *)(param_2 + 0x5fc) = uVar3 + uVar12;
      fVar13 = *param_8;
      fVar14 = *param_7;
      local_58 = fVar14 + fVar13 * ((float)(uVar2 >> 0x10 | 0x53000000) + -5.497642e+11 +
                                   (float)(uVar2 & 0xffff | 0x4b000000));
      fStack_54 = fVar14 + fVar13 * ((float)(uVar10 >> 0x10 | 0x53000000) + -5.497642e+11 +
                                    (float)(uVar10 & 0xffff | 0x4b000000));
      fStack_50 = fVar14 + fVar13 * ((float)(uVar4 >> 0x10 | 0x53000000) + -5.497642e+11 +
                                    (float)(uVar4 & 0xffff | 0x4b000000));
      fStack_4c = fVar14 + fVar13 * ((float)(uVar8 >> 0x10 | 0x53000000) + -5.497642e+11 +
                                    (float)(uVar8 & 0xffff | 0x4b000000));
    }
  }
  fVar13 = fStack_50 + fStack_50;
  fVar14 = fStack_4c + fStack_4c;
  fVar15 = fStack_54 * (fStack_54 + fStack_54);
  fVar16 = (fStack_54 + fStack_54) * local_58;
  *param_1 = 1.0 - (fStack_50 * fVar13 + fStack_4c * fVar14);
  param_1[1] = fStack_54 * fVar13 + fVar14 * local_58;
  param_1[2] = fStack_54 * fVar14 - fVar13 * local_58;
  param_1[4] = fStack_54 * fVar13 - fVar14 * local_58;
  param_1[5] = 1.0 - (fStack_4c * fVar14 + fVar15);
  param_1[6] = fStack_50 * fVar14 + fVar16;
  param_1[8] = fVar13 * local_58 + fStack_54 * fVar14;
  param_1[9] = fStack_50 * fVar14 - fVar16;
  param_1[10] = 1.0 - (fStack_50 * fVar13 + fVar15);
  return param_1;
}

