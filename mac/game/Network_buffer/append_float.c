// Network_buffer::append_float(float const&, int const&, float const&, float const&)  macOS 0x1008eb74c

void FUN_1008eb74c(long param_1,float *param_2,uint *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  float fVar11;
  
  FUN_1008da5c4();
  uVar4 = *param_3;
  if (uVar4 == 0x20) {
    lVar5 = *(long *)(param_1 + 0x5f0);
    uVar9 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar7 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    if (uVar7 == 0) {
      *(float *)(lVar5 + (ulong)uVar9 * 4) = *param_2;
    }
    else {
      uVar8 = 0x20 - uVar7;
      uVar10 = 0x20;
      if (uVar8 < 0x20) {
        uVar10 = (ulong)uVar8;
      }
      *(uint *)(lVar5 + (ulong)uVar9 * 4) =
           ~((&DAT_101464cac)[uVar10] << (sbyte)uVar7) & *(uint *)(lVar5 + (ulong)uVar9 * 4) |
           (int)*param_2 << (sbyte)uVar7;
      if (uVar8 < 0x20) {
        *(uint *)(lVar5 + (ulong)(uVar9 + 1) * 4) =
             ~(&DAT_101464cac)[0x20 - (int)uVar10] & *(uint *)(lVar5 + (ulong)(uVar9 + 1) * 4) |
             ((&DAT_101464cac)[0x20 - (int)uVar10] << ((byte)uVar10 & 0x1f) & (uint)*param_2) >>
             ((byte)uVar10 & 0x1f);
      }
    }
  }
  else {
    fVar1 = *param_2;
    fVar2 = *param_4;
    fVar3 = *param_5;
    fVar11 = (float)_floorf();
    uVar8 = (int)fVar11 + (uint)(0.5 < (fVar1 - fVar2) / fVar3 - fVar11);
    lVar5 = *(long *)(param_1 + 0x5f0);
    uVar9 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
    uVar7 = *(uint *)(param_1 + 0x5fc) & 0x1f;
    if (uVar7 == 0) {
      *(uint *)(lVar5 + (ulong)uVar9 * 4) = uVar8;
    }
    else {
      uVar6 = 0x20 - uVar7;
      if ((int)uVar4 <= (int)(0x20 - uVar7)) {
        uVar6 = uVar4;
      }
      *(uint *)(lVar5 + (ulong)uVar9 * 4) =
           ~((&DAT_101464cac)[uVar6] << (sbyte)uVar7) & *(uint *)(lVar5 + (ulong)uVar9 * 4) |
           uVar8 << (sbyte)uVar7;
      if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
        *(uint *)(lVar5 + (ulong)(uVar9 + 1) * 4) =
             ~(&DAT_101464cac)[uVar4 - uVar6] & *(uint *)(lVar5 + (ulong)(uVar9 + 1) * 4) |
             ((&DAT_101464cac)[uVar4 - uVar6] << ((byte)uVar6 & 0x1f) & uVar8) >>
             ((byte)uVar6 & 0x1f);
      }
    }
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar4;
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + *param_3;
  return;
}

