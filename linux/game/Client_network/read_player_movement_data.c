// Client_network::read_player_movement_data(Network_buffer&)  Linux 0xe91b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Client_network::read_player_movement_data(Network_buffer&) */

void __thiscall
Client_network::read_player_movement_data(Client_network *this,Network_buffer *param_1)

{
  Network_buffer *pNVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  sbyte sVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  int local_54;
  float local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40 [4];
  long local_30;
  
  bVar9 = 0;
  uVar15 = 0;
  uVar12 = *(uint *)(param_1 + 0x5fc);
  iVar2 = *(int *)(param_1 + 0x5f8);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar11 = uVar12 + 0x17;
  do {
    if (iVar2 <= iVar11) break;
    lVar3 = *(long *)(param_1 + 0x5f0);
    uVar14 = 0x20 - (uVar12 & 0x1f);
    lVar13 = (long)((int)uVar12 >> 5);
    sVar8 = (sbyte)(uVar12 & 0x1f);
    if ((int)uVar14 < 0x18) {
      uVar5 = (*(int *)(basic_game + (ulong)uVar14 * 4 + 0x7e34) << sVar8 &
              *(uint *)(lVar3 + lVar13 * 4)) >> sVar8;
      uVar7 = (ulong)uVar5;
      if (uVar14 != 0x17) {
        uVar7 = (ulong)(uVar5 & ~(*(uint *)(basic_game + (ulong)(0x17 - uVar14) * 4 + 0x7e34) <<
                                 ((byte)uVar14 & 0x1f)) |
                       (*(uint *)(lVar3 + 4 + lVar13 * 4) &
                       *(uint *)(basic_game + (ulong)(0x17 - uVar14) * 4 + 0x7e34)) <<
                       ((byte)uVar14 & 0x1f));
      }
    }
    else {
      uVar7 = (ulong)((basic_game._32400_4_ << sVar8 & *(uint *)(lVar3 + lVar13 * 4)) >> sVar8);
    }
    *(int *)(param_1 + 0x5fc) = iVar11;
    iVar6 = iVar11 >> 5;
    uVar15 = uVar15 | uVar7 << (bVar9 & 0x3f);
    bVar10 = (byte)iVar11 & 0x1f;
    uVar12 = uVar12 + 0x18;
    iVar11 = iVar11 + 0x18;
    bVar9 = bVar9 + 0x17;
    uVar5 = basic_game._32312_4_ << bVar10;
    uVar14 = *(uint *)(lVar3 + (long)iVar6 * 4);
    *(uint *)(param_1 + 0x5fc) = uVar12;
  } while ((uVar5 & uVar14) >> bVar10 == 1);
  _DAT_040f33e8 = uVar15 << 6;
  if ((int)uVar12 < iVar2) {
    puVar4 = *(uint **)(param_1 + 0x5f0);
    bVar9 = (byte)uVar12 & 0x1f;
    uVar5 = basic_game._32312_4_ << bVar9;
    uVar14 = puVar4[(int)uVar12 >> 5];
    *(uint *)(param_1 + 0x5fc) = uVar12 + 1;
    DAT_040f33f8 = (uVar5 & uVar14) >> bVar9;
    if (DAT_040f33f8 != 0) {
      uVar12 = *(uint *)(param_1 + 0x5fc);
      bVar9 = 0;
      uVar15 = 0;
      iVar11 = uVar12 + 0x17;
      do {
        if (iVar2 <= iVar11) break;
        iVar6 = (int)uVar12 >> 5;
        uVar14 = 0x20 - (uVar12 & 0x1f);
        sVar8 = (sbyte)(uVar12 & 0x1f);
        if ((int)uVar14 < 0x18) {
          uVar5 = (*(int *)(basic_game + (ulong)uVar14 * 4 + 0x7e34) << sVar8 & puVar4[iVar6]) >>
                  sVar8;
          uVar7 = (ulong)uVar5;
          if (uVar14 != 0x17) {
            uVar7 = (ulong)(uVar5 & ~(*(uint *)(basic_game + (ulong)(0x17 - uVar14) * 4 + 0x7e34) <<
                                     ((byte)uVar14 & 0x1f)) |
                           (puVar4[(long)iVar6 + 1] &
                           *(uint *)(basic_game + (ulong)(0x17 - uVar14) * 4 + 0x7e34)) <<
                           ((byte)uVar14 & 0x1f));
          }
        }
        else {
          uVar7 = (ulong)((basic_game._32400_4_ << sVar8 & puVar4[iVar6]) >> sVar8);
        }
        *(int *)(param_1 + 0x5fc) = iVar11;
        iVar6 = iVar11 >> 5;
        uVar15 = uVar15 | uVar7 << (bVar9 & 0x3f);
        bVar10 = (byte)iVar11 & 0x1f;
        uVar12 = uVar12 + 0x18;
        iVar11 = iVar11 + 0x18;
        bVar9 = bVar9 + 0x17;
        uVar5 = basic_game._32312_4_ << bVar10;
        uVar14 = puVar4[iVar6];
        *(uint *)(param_1 + 0x5fc) = uVar12;
      } while ((uVar5 & uVar14) >> bVar10 == 1);
      DAT_040f3420 = uVar15 << 6;
      local_50 = 2.38221e-44;
      if (iVar2 < (int)(uVar12 + 0x33)) {
        DAT_040f3404._0_4_ = 0.0;
        DAT_040f33fc._4_4_ = 0.0;
        DAT_040f33fc._0_4_ = 0.0;
      }
      else {
        pNVar1 = param_1 + 0x5fc;
        local_48 = 0;
        local_44 = 0;
        local_40[0] = 0;
        local_4c = 0;
        read_bits_from_buffer_to_uint32(puVar4,(int *)pNVar1,&local_48,(int *)&local_50,&local_4c);
        local_4c = 0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)pNVar1,&local_44,(int *)&local_50,&local_4c);
        local_4c = 0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)pNVar1,local_40,(int *)&local_50,&local_4c);
        uVar12 = *(uint *)(param_1 + 0x5fc);
        DAT_040f33fc._0_4_ = (float)local_48 * 0.01 - 50.0;
        DAT_040f33fc._4_4_ = (float)local_44 * 0.01 - 50.0;
        DAT_040f3404._0_4_ = (float)local_40[0] * 0.01 - 50.0;
      }
      DAT_040f3404._4_4_ = 0;
      local_54 = 8;
      local_50 = 0.0;
      fVar16 = 0.0;
      if ((int)(uVar12 + 8) <= *(int *)(param_1 + 0x5f8)) {
        local_4c = 0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)(param_1 + 0x5fc),(uint *)&local_50,&local_54,
                   &local_4c);
        if (local_54 == 0x20) {
          fVar16 = local_50;
        }
        else {
          fVar16 = (float)(uint)local_50 * 0.05 - 5.0;
        }
      }
      local_54 = 10;
      local_50 = 0.0;
      fVar17 = 0.0;
      DAT_040f340c._0_4_ = fVar16;
      if (*(int *)(param_1 + 0x5fc) + 10 <= *(int *)(param_1 + 0x5f8)) {
        local_4c = 0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)(param_1 + 0x5fc),(uint *)&local_50,&local_54,
                   &local_4c);
        if (local_54 == 0x20) {
          fVar17 = local_50;
        }
        else {
          fVar17 = (float)(uint)local_50 * 0.05 - 5.0;
        }
      }
      local_54 = 10;
      local_50 = 0.0;
      fVar16 = 0.0;
      DAT_040f340c._4_4_ = fVar17;
      if (*(int *)(param_1 + 0x5fc) + 10 <= *(int *)(param_1 + 0x5f8)) {
        local_4c = 0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)(param_1 + 0x5fc),(uint *)&local_50,&local_54,
                   &local_4c);
        if (local_54 == 0x20) {
          fVar16 = local_50;
        }
        else {
          fVar16 = (float)(uint)local_50 * 0.01 - 4.0;
        }
      }
      DAT_040f3414 = fVar16;
    }
  }
  else {
    DAT_040f33f8 = 0;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

