// Network_buffer::read_position(int const&, int const&, float const&, float const&)  Linux 0xeae410

/* Network_buffer::read_position(int const&, int const&, float const&, float const&) */

undefined1  [16] __thiscall
Network_buffer::read_position
          (Network_buffer *this,int *param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  sbyte sVar7;
  sbyte sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  long in_FS_OFFSET;
  undefined4 in_XMM2_Da;
  undefined1 auVar15 [16];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  long local_30;
  
  uVar14 = *(uint *)(this + 0x5fc);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = *param_2;
  if (*(int *)(this + 0x5f8) < (int)(uVar6 * 3 + uVar14)) {
    local_40 = 0.0;
    local_44 = 0.0;
    local_48 = 0.0;
    local_3c = in_XMM2_Da;
  }
  else {
    lVar5 = *(long *)(this + 0x5f0);
    if (uVar6 == 0x20) {
      uVar6 = 0;
      do {
        uVar10 = 8 - (uVar14 & 7);
        uVar13 = 8 - (uVar6 & 7);
        if ((int)uVar13 < (int)uVar10) {
          uVar10 = uVar13;
        }
        if ((int)(0x60 - uVar6) < (int)uVar10) {
          uVar10 = 0x60 - uVar6;
        }
        iVar4 = *(int *)(basic_game + (ulong)uVar10 * 4 + 0x7e34);
        bVar3 = *(byte *)(lVar5 + ((int)uVar14 >> 3));
        *(uint *)(this + 0x5fc) = uVar14 + uVar10;
        sVar7 = (sbyte)(uVar14 & 7);
        uVar13 = uVar6 + uVar10;
        pbVar12 = (byte *)((long)&local_48 + (long)((int)uVar6 >> 3));
        sVar8 = (sbyte)(uVar6 & 7);
        *pbVar12 = ~(byte)(iVar4 << sVar8) & *pbVar12 |
                   (byte)((((uint)bVar3 & iVar4 << sVar7) >> sVar7) << sVar8);
        uVar14 = uVar14 + uVar10;
        uVar6 = uVar13;
      } while (uVar13 < 0x60);
    }
    else {
      uVar10 = 0x20 - (uVar14 & 0x1f);
      if ((int)uVar6 < (int)uVar10) {
        uVar10 = uVar6;
      }
      sVar7 = (sbyte)(uVar14 & 0x1f);
      uVar13 = (*(int *)(basic_game + (ulong)uVar10 * 4 + 0x7e34) << sVar7 &
               *(uint *)(lVar5 + (long)((int)uVar14 >> 5) * 4)) >> sVar7;
      if (uVar10 < uVar6) {
        uVar13 = uVar13 & ~(*(uint *)(basic_game + (ulong)(uVar6 - uVar10) * 4 + 0x7e34) <<
                           ((byte)uVar10 & 0x1f)) |
                 (*(uint *)(lVar5 + 4 + (long)((int)uVar14 >> 5) * 4) &
                 *(uint *)(basic_game + (ulong)(uVar6 - uVar10) * 4 + 0x7e34)) <<
                 ((byte)uVar10 & 0x1f);
      }
      if (((int)uVar6 < 0) && (uVar13 >> ((byte)uVar6 - 1 & 0x1f) != 0)) {
        uVar13 = uVar13 | *(int *)(basic_game + (long)(int)-uVar6 * 4 + 0x7e34) <<
                          ((byte)uVar6 & 0x1f);
      }
      uVar6 = uVar6 + uVar14;
      *(uint *)(this + 0x5fc) = uVar6;
      uVar14 = *param_2;
      uVar10 = 0x20 - (uVar6 & 0x1f);
      if ((int)uVar14 < (int)uVar10) {
        uVar10 = uVar14;
      }
      sVar7 = (sbyte)(uVar6 & 0x1f);
      uVar11 = (*(int *)(basic_game + (ulong)uVar10 * 4 + 0x7e34) << sVar7 &
               *(uint *)(lVar5 + (long)((int)uVar6 >> 5) * 4)) >> sVar7;
      if (uVar10 < uVar14) {
        uVar11 = uVar11 & ~(*(uint *)(basic_game + (ulong)(uVar14 - uVar10) * 4 + 0x7e34) <<
                           ((byte)uVar10 & 0x1f)) |
                 (*(uint *)(lVar5 + 4 + (long)((int)uVar6 >> 5) * 4) &
                 *(uint *)(basic_game + (ulong)(uVar14 - uVar10) * 4 + 0x7e34)) <<
                 ((byte)uVar10 & 0x1f);
      }
      if (((int)uVar14 < 0) && (uVar11 >> ((byte)uVar14 - 1 & 0x1f) != 0)) {
        uVar11 = uVar11 | *(int *)(basic_game + (long)(int)-uVar14 * 4 + 0x7e34) <<
                          ((byte)uVar14 & 0x1f);
      }
      uVar6 = uVar6 + uVar14;
      *(uint *)(this + 0x5fc) = uVar6;
      uVar14 = *param_2;
      uVar10 = 0x20 - (uVar6 & 0x1f);
      if ((int)uVar14 < (int)uVar10) {
        uVar10 = uVar14;
      }
      sVar7 = (sbyte)(uVar6 & 0x1f);
      uVar9 = (*(int *)(basic_game + (ulong)uVar10 * 4 + 0x7e34) << sVar7 &
              *(uint *)(lVar5 + (long)((int)uVar6 >> 5) * 4)) >> sVar7;
      if (uVar10 < uVar14) {
        uVar9 = uVar9 & ~(*(uint *)(basic_game + (ulong)(uVar14 - uVar10) * 4 + 0x7e34) <<
                         ((byte)uVar10 & 0x1f)) |
                (*(uint *)(lVar5 + 4 + (long)((int)uVar6 >> 5) * 4) &
                *(uint *)(basic_game + (ulong)(uVar14 - uVar10) * 4 + 0x7e34)) <<
                ((byte)uVar10 & 0x1f);
      }
      if (((int)uVar14 < 0) && (uVar9 >> ((byte)uVar14 - 1 & 0x1f) != 0)) {
        uVar9 = uVar9 | *(int *)(basic_game + (long)(int)-uVar14 * 4 + 0x7e34) <<
                        ((byte)uVar14 & 0x1f);
      }
      fVar1 = *param_4;
      fVar2 = *param_3;
      *(uint *)(this + 0x5fc) = uVar6 + uVar14;
      local_48 = (float)uVar13 * fVar1 + fVar2;
      local_44 = (float)uVar11 * fVar1 + fVar2;
      local_40 = fVar1 * (float)uVar9 + fVar2;
      local_3c = 0;
    }
  }
  auVar15._4_4_ = local_44;
  auVar15._0_4_ = local_48;
  auVar15._12_4_ = local_3c;
  auVar15._8_4_ = local_40;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar15;
}

