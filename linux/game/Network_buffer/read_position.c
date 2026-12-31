// Network_buffer::read_position(int const&, int const&, float const&, float const&)  Linux 0xeae410

/* Network_buffer::read_position(int const&, int const&, float const&, float const&) */

undefined1  [16]
Network_buffer::read_position(int *param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  sbyte sVar7;
  sbyte sVar8;
  uint uVar9;
  float fVar10;
  uint uVar11;
  float *in_R8;
  byte *pbVar12;
  uint uVar13;
  long in_FS_OFFSET;
  undefined4 in_XMM2_Da;
  undefined1 auVar14 [16];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  long local_30;
  
  uVar6 = param_1[0x17f];
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  fVar3 = *param_3;
  if (param_1[0x17e] < (int)((int)fVar3 * 3 + uVar6)) {
    local_40 = 0.0;
    local_44 = 0.0;
    local_48 = 0.0;
    local_3c = in_XMM2_Da;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x17c);
    if (fVar3 == 4.48416e-44) {
      uVar13 = 0;
      do {
        uVar11 = 8 - (uVar6 & 7);
        uVar9 = 8 - (uVar13 & 7);
        if ((int)uVar9 < (int)uVar11) {
          uVar11 = uVar9;
        }
        if ((int)(0x60 - uVar13) < (int)uVar11) {
          uVar11 = 0x60 - uVar13;
        }
        iVar4 = *(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34);
        bVar2 = *(byte *)(lVar5 + ((int)uVar6 >> 3));
        param_1[0x17f] = uVar6 + uVar11;
        sVar7 = (sbyte)(uVar6 & 7);
        uVar9 = uVar13 + uVar11;
        pbVar12 = (byte *)((long)&local_48 + (long)((int)uVar13 >> 3));
        sVar8 = (sbyte)(uVar13 & 7);
        *pbVar12 = ~(byte)(iVar4 << sVar8) & *pbVar12 |
                   (byte)((((uint)bVar2 & iVar4 << sVar7) >> sVar7) << sVar8);
        uVar6 = uVar6 + uVar11;
        uVar13 = uVar9;
      } while (uVar9 < 0x60);
    }
    else {
      fVar10 = (float)(0x20 - (uVar6 & 0x1f));
      if ((int)fVar3 < (int)fVar10) {
        fVar10 = fVar3;
      }
      sVar7 = (sbyte)(uVar6 & 0x1f);
      uVar13 = (*(int *)(basic_game + (ulong)(uint)fVar10 * 4 + 0x7e34) << sVar7 &
               *(uint *)(lVar5 + (long)((int)uVar6 >> 5) * 4)) >> sVar7;
      if ((uint)fVar10 < (uint)fVar3) {
        uVar13 = uVar13 & ~(*(uint *)(basic_game +
                                     (ulong)(uint)((int)fVar3 - (int)fVar10) * 4 + 0x7e34) <<
                           (SUB41(fVar10,0) & 0x1f)) |
                 (*(uint *)(lVar5 + 4 + (long)((int)uVar6 >> 5) * 4) &
                 *(uint *)(basic_game + (ulong)(uint)((int)fVar3 - (int)fVar10) * 4 + 0x7e34)) <<
                 (SUB41(fVar10,0) & 0x1f);
      }
      if (((int)fVar3 < 0) && (uVar13 >> (SUB41(fVar3,0) - 1 & 0x1f) != 0)) {
        uVar13 = uVar13 | *(int *)(basic_game + (long)-(int)fVar3 * 4 + 0x7e34) <<
                          (SUB41(fVar3,0) & 0x1f);
      }
      uVar6 = (int)fVar3 + uVar6;
      param_1[0x17f] = uVar6;
      fVar3 = *param_3;
      fVar10 = (float)(0x20 - (uVar6 & 0x1f));
      if ((int)fVar3 < (int)fVar10) {
        fVar10 = fVar3;
      }
      sVar7 = (sbyte)(uVar6 & 0x1f);
      uVar11 = (*(int *)(basic_game + (ulong)(uint)fVar10 * 4 + 0x7e34) << sVar7 &
               *(uint *)(lVar5 + (long)((int)uVar6 >> 5) * 4)) >> sVar7;
      if ((uint)fVar10 < (uint)fVar3) {
        uVar11 = uVar11 & ~(*(uint *)(basic_game +
                                     (ulong)(uint)((int)fVar3 - (int)fVar10) * 4 + 0x7e34) <<
                           (SUB41(fVar10,0) & 0x1f)) |
                 (*(uint *)(lVar5 + 4 + (long)((int)uVar6 >> 5) * 4) &
                 *(uint *)(basic_game + (ulong)(uint)((int)fVar3 - (int)fVar10) * 4 + 0x7e34)) <<
                 (SUB41(fVar10,0) & 0x1f);
      }
      if (((int)fVar3 < 0) && (uVar11 >> (SUB41(fVar3,0) - 1 & 0x1f) != 0)) {
        uVar11 = uVar11 | *(int *)(basic_game + (long)-(int)fVar3 * 4 + 0x7e34) <<
                          (SUB41(fVar3,0) & 0x1f);
      }
      uVar6 = uVar6 + (int)fVar3;
      param_1[0x17f] = uVar6;
      fVar3 = *param_3;
      fVar10 = (float)(0x20 - (uVar6 & 0x1f));
      if ((int)fVar3 < (int)fVar10) {
        fVar10 = fVar3;
      }
      sVar7 = (sbyte)(uVar6 & 0x1f);
      uVar9 = (*(int *)(basic_game + (ulong)(uint)fVar10 * 4 + 0x7e34) << sVar7 &
              *(uint *)(lVar5 + (long)((int)uVar6 >> 5) * 4)) >> sVar7;
      if ((uint)fVar10 < (uint)fVar3) {
        uVar9 = uVar9 & ~(*(uint *)(basic_game +
                                   (ulong)(uint)((int)fVar3 - (int)fVar10) * 4 + 0x7e34) <<
                         (SUB41(fVar10,0) & 0x1f)) |
                (*(uint *)(lVar5 + 4 + (long)((int)uVar6 >> 5) * 4) &
                *(uint *)(basic_game + (ulong)(uint)((int)fVar3 - (int)fVar10) * 4 + 0x7e34)) <<
                (SUB41(fVar10,0) & 0x1f);
      }
      if (((int)fVar3 < 0) && (uVar9 >> (SUB41(fVar3,0) - 1 & 0x1f) != 0)) {
        uVar9 = uVar9 | *(int *)(basic_game + (long)-(int)fVar3 * 4 + 0x7e34) <<
                        (SUB41(fVar3,0) & 0x1f);
      }
      fVar10 = *in_R8;
      fVar1 = *param_4;
      param_1[0x17f] = uVar6 + (int)fVar3;
      local_48 = (float)uVar13 * fVar10 + fVar1;
      local_44 = (float)uVar11 * fVar10 + fVar1;
      local_40 = fVar10 * (float)uVar9 + fVar1;
      local_3c = 0;
    }
  }
  auVar14._4_4_ = local_44;
  auVar14._0_4_ = local_48;
  auVar14._12_4_ = local_3c;
  auVar14._8_4_ = local_40;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar14;
}

