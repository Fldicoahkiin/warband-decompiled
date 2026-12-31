// Client_network::get_data_from_server(Network_buffer&, rglStable_vector<Agent>&, Network_player*)  Linux 0xfd3e60

/* Client_network::get_data_from_server(Network_buffer&, rglStable_vector<Agent>&, Network_player*)
    */

void __thiscall
Client_network::get_data_from_server
          (Client_network *this,Network_buffer *param_1,rglStable_vector *param_2,
          Network_player *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  sbyte sVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  Agent *pAVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  int *piVar22;
  ulong uVar23;
  long in_FS_OFFSET;
  float fVar24;
  uint extraout_XMM0_Da;
  float fVar25;
  uint extraout_XMM0_Db;
  undefined4 in_XMM1_Da;
  undefined4 in_XMM1_Db;
  uint local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  long local_40;
  
  uVar19 = 0;
  local_44 = (float)(*(int *)param_2 * basic_game._33436_4_);
  local_48 = 0.0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar24 = (float)DAT_040ff1b0 / 100000.0;
  Network_manager::ensure_client_table_size
            ((Network_manager *)&network_manager,(int *)&local_48,(int *)&local_44);
  uVar11 = *(uint *)(param_1 + 0x5fc);
  bVar10 = 0;
  iVar20 = uVar11 + 4;
  do {
    if (*(int *)(param_1 + 0x5f8) <= iVar20) break;
    iVar14 = (int)uVar11 >> 5;
    lVar18 = *(long *)(param_1 + 0x5f0);
    uVar12 = 0x20 - (uVar11 & 0x1f);
    sVar8 = (sbyte)(uVar11 & 0x1f);
    if ((int)uVar12 < 5) {
      uVar5 = (*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar8 &
              *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
      if (uVar12 != 4) {
        uVar5 = uVar5 & ~(*(uint *)(basic_game + (ulong)(4 - uVar12) * 4 + 0x7e34) <<
                         ((byte)uVar12 & 0x1f)) |
                (*(uint *)(lVar18 + 4 + (long)iVar14 * 4) &
                *(uint *)(basic_game + (ulong)(4 - uVar12) * 4 + 0x7e34)) << ((byte)uVar12 & 0x1f);
      }
    }
    else {
      uVar5 = (basic_game._32324_4_ << sVar8 & *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
    }
    *(int *)(param_1 + 0x5fc) = iVar20;
    iVar14 = iVar20 >> 5;
    uVar19 = uVar19 | uVar5 << (bVar10 & 0x1f);
    bVar9 = (byte)iVar20 & 0x1f;
    uVar11 = uVar11 + 5;
    iVar20 = iVar20 + 5;
    bVar10 = bVar10 + 4;
    uVar5 = basic_game._32312_4_ << bVar9;
    uVar12 = *(uint *)(lVar18 + (long)iVar14 * 4);
    *(uint *)(param_1 + 0x5fc) = uVar11;
  } while ((uVar5 & uVar12) >> bVar9 == 1);
  iVar20 = -1;
  lVar18 = DAT_040f3150;
joined_r0x00fd3f07:
  DAT_040f3150 = lVar18;
  if (uVar19 != 0) {
    iVar20 = iVar20 + uVar19;
    local_48 = 0.0;
    local_54 = iVar20 / (int)basic_game._33436_4_;
    local_50 = iVar20 % (int)basic_game._33436_4_;
    local_44 = (float)(iVar20 + 1);
    Network_manager::ensure_client_table_size
              ((Network_manager *)&network_manager,(int *)&local_48,(int *)&local_44);
    puVar1 = (uint *)(DAT_040f3150 + (long)iVar20 * 0x34);
    if (puVar1[0xb] < DAT_031272d8) {
      puVar1[0xb] = DAT_031272d8;
      puVar1[0xc] = (uint)fVar24;
    }
    switch(local_50) {
    case 0:
      local_44 = 0.01;
      local_48 = -0.2;
      local_4c = 0xb;
      Network_buffer::read_position(param_1,(int *)&local_54,&local_4c,&local_48,&local_44);
      uVar12 = *(uint *)(param_1 + 0x5fc);
      puVar1[3] = extraout_XMM0_Da;
      puVar1[4] = extraout_XMM0_Db;
      *(ulong *)(puVar1 + 5) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
      break;
    case 1:
    case 6:
      local_4c = 10;
      local_48 = 0.0;
      uVar12 = *(uint *)(param_1 + 0x5fc);
      fVar25 = 0.0;
      if (*(int *)(param_1 + 0x5f8) < (int)(uVar12 + 10)) goto LAB_00fd419c;
      local_44 = 0.0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_1 + 0x5f0),(int *)(param_1 + 0x5fc),(uint *)&local_48,&local_4c,
                 (int *)&local_44);
      if (local_4c == 0x20) {
LAB_00fd538c:
        uVar12 = *(uint *)(param_1 + 0x5fc);
        puVar1[1] = (uint)local_48;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x5fc);
        puVar1[1] = (uint)((float)(uint)local_48 * 0.01 - 4.0);
      }
      break;
    case 2:
      uVar12 = *(uint *)(param_1 + 0x5fc);
      local_4c = 10;
      local_48 = 0.0;
      fVar25 = 0.0;
      if ((int)(uVar12 + 10) <= *(int *)(param_1 + 0x5f8)) {
        local_44 = 0.0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)(param_1 + 0x5fc),(uint *)&local_48,&local_4c,
                   (int *)&local_44);
        if (local_4c == 0x20) goto LAB_00fd538c;
        uVar12 = *(uint *)(param_1 + 0x5fc);
        fVar25 = (float)(uint)local_48 * 0.05 - 5.0;
      }
      goto LAB_00fd419c;
    case 3:
      uVar19 = *(uint *)(param_1 + 0x5fc);
      uVar11 = 0;
      uVar12 = uVar19 + 8;
      if (*(int *)(param_1 + 0x5f8) < (int)uVar12) goto LAB_00fd40df;
      iVar14 = (int)uVar19 >> 5;
      lVar18 = *(long *)(param_1 + 0x5f0);
      uVar11 = 0x20 - (uVar19 & 0x1f);
      sVar8 = (sbyte)(uVar19 & 0x1f);
      if ((int)uVar11 < 9) {
        uVar19 = (*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar8 &
                 *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
        if (uVar11 != 8) {
          uVar19 = uVar19 & ~(*(uint *)(basic_game + (ulong)(8 - uVar11) * 4 + 0x7e34) <<
                             ((byte)uVar11 & 0x1f)) |
                   (*(uint *)(lVar18 + 4 + (long)iVar14 * 4) &
                   *(uint *)(basic_game + (ulong)(8 - uVar11) * 4 + 0x7e34)) <<
                   ((byte)uVar11 & 0x1f);
        }
      }
      else {
        uVar19 = (basic_game._32340_4_ << sVar8 & *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
      }
      if (uVar19 >> 7 != 0) {
        uVar19 = uVar19 | basic_game._32404_4_ << 8;
      }
LAB_00fd423f:
      *(uint *)(param_1 + 0x5fc) = uVar12;
      *puVar1 = uVar19;
      break;
    case 4:
    case 5:
      local_44 = -NAN;
      local_48 = 1.4013e-44;
      goto LAB_00fd3fa0;
    case 7:
      uVar12 = *(uint *)(param_1 + 0x5fc);
      local_4c = 9;
      local_48 = 0.0;
      fVar25 = 0.0;
      if ((int)(uVar12 + 9) <= *(int *)(param_1 + 0x5f8)) {
        local_44 = 0.0;
        read_bits_from_buffer_to_uint32
                  (*(uint **)(param_1 + 0x5f0),(int *)(param_1 + 0x5fc),(uint *)&local_48,&local_4c,
                   (int *)&local_44);
        if (local_4c == 0x20) goto LAB_00fd538c;
        uVar12 = *(uint *)(param_1 + 0x5fc);
        fVar25 = (float)(uint)local_48 * 0.005 - 1.01;
      }
LAB_00fd419c:
      puVar1[1] = (uint)fVar25;
      break;
    case 8:
    case 9:
      uVar19 = *(uint *)(param_1 + 0x5fc);
      uVar11 = 0;
      uVar12 = uVar19 + 3;
      if ((int)uVar12 <= *(int *)(param_1 + 0x5f8)) {
        iVar14 = (int)uVar19 >> 5;
        lVar18 = *(long *)(param_1 + 0x5f0);
        uVar11 = 0x20 - (uVar19 & 0x1f);
        sVar8 = (sbyte)(uVar19 & 0x1f);
        if ((int)uVar11 < 4) {
          uVar19 = (*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar8 &
                   *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
          if (uVar11 != 3) {
            uVar19 = uVar19 & ~(*(uint *)(basic_game + (ulong)(3 - uVar11) * 4 + 0x7e34) <<
                               ((byte)uVar11 & 0x1f)) |
                     (*(uint *)(lVar18 + 4 + (long)iVar14 * 4) &
                     *(uint *)(basic_game + (ulong)(3 - uVar11) * 4 + 0x7e34)) <<
                     ((byte)uVar11 & 0x1f);
          }
        }
        else {
          uVar19 = (basic_game._32320_4_ << sVar8 & *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
        }
        if (uVar19 >> 2 != 0) {
          uVar19 = uVar19 | basic_game._32424_4_ * 8;
        }
        goto LAB_00fd423f;
      }
      goto LAB_00fd40df;
    case 10:
      local_44 = -NAN;
      local_48 = 2.8026e-45;
      goto LAB_00fd3fa0;
    case 0xb:
      uVar19 = *(uint *)(param_1 + 0x5fc);
      uVar11 = 0;
      uVar12 = uVar19 + 2;
      if (*(int *)(param_1 + 0x5f8) < (int)uVar12) goto LAB_00fd40df;
      iVar14 = (int)uVar19 >> 5;
      lVar18 = *(long *)(param_1 + 0x5f0);
      uVar11 = 0x20 - (uVar19 & 0x1f);
      sVar8 = (sbyte)(uVar19 & 0x1f);
      if ((int)uVar11 < 3) {
        uVar19 = (*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar8 &
                 *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
        if (uVar11 == 1) {
          uVar19 = uVar19 & ~(basic_game._32312_4_ * 2) |
                   (*(uint *)(lVar18 + 4 + (long)iVar14 * 4) & basic_game._32312_4_) * 2;
        }
      }
      else {
        uVar19 = (basic_game._32316_4_ << sVar8 & *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
      }
      *(uint *)(param_1 + 0x5fc) = uVar12;
      *puVar1 = uVar19 - 1;
      break;
    case 0xc:
      local_44 = -NAN;
      local_48 = 4.2039e-45;
      goto LAB_00fd3fa0;
    case 0xd:
      local_44 = -NAN;
      local_48 = 1.54143e-44;
      goto LAB_00fd3fa0;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
      uVar19 = *(uint *)(param_1 + 0x5fc);
      uVar11 = 0;
      uVar12 = uVar19 + 0x20;
      if (*(int *)(param_1 + 0x5f8) < (int)uVar12) goto LAB_00fd40df;
      uVar5 = 0x20 - (uVar19 & 0x1f);
      sVar8 = (sbyte)(uVar19 & 0x1f);
      uVar11 = (*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar8 &
               *(uint *)(*(long *)(param_1 + 0x5f0) + (long)((int)uVar19 >> 5) * 4)) >> sVar8;
      if (uVar5 != 0x20) {
        uVar11 = uVar11 & ~(*(uint *)(basic_game + (ulong)(0x20 - uVar5) * 4 + 0x7e34) <<
                           ((byte)uVar5 & 0x1f)) |
                 (*(uint *)(*(long *)(param_1 + 0x5f0) + 4 + (long)((int)uVar19 >> 5) * 4) &
                 *(uint *)(basic_game + (ulong)(0x20 - uVar5) * 4 + 0x7e34)) << ((byte)uVar5 & 0x1f)
        ;
      }
      *(uint *)(param_1 + 0x5fc) = uVar12;
      *puVar1 = uVar11;
      break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      uVar19 = *(uint *)(param_1 + 0x5fc);
      uVar11 = 0;
      uVar12 = uVar19 + 0xe;
      if ((int)uVar12 <= *(int *)(param_1 + 0x5f8)) {
        iVar14 = (int)uVar19 >> 5;
        lVar18 = *(long *)(param_1 + 0x5f0);
        uVar5 = 0x20 - (uVar19 & 0x1f);
        sVar8 = (sbyte)(uVar19 & 0x1f);
        if ((int)uVar5 < 0xf) {
          uVar11 = (*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar8 &
                   *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
          if (uVar5 != 0xe) {
            uVar11 = (*(uint *)(lVar18 + 4 + (long)iVar14 * 4) &
                     *(uint *)(basic_game + (ulong)(0xe - uVar5) * 4 + 0x7e34)) <<
                     ((byte)uVar5 & 0x1f) |
                     ~(*(uint *)(basic_game + (ulong)(0xe - uVar5) * 4 + 0x7e34) <<
                      ((byte)uVar5 & 0x1f)) & uVar11;
          }
        }
        else {
          uVar11 = (basic_game._32364_4_ << sVar8 & *(uint *)(lVar18 + (long)iVar14 * 4)) >> sVar8;
        }
        uVar11 = uVar11 - 1;
        *(uint *)(param_1 + 0x5fc) = uVar12;
        uVar19 = uVar12;
      }
LAB_00fd40df:
      uVar12 = uVar19;
      *puVar1 = uVar11;
      break;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1c:
      local_44 = 0.0;
      local_48 = 1.4013e-45;
      goto LAB_00fd3fa0;
    case 0x19:
      uVar19 = *(uint *)(param_1 + 0x5fc);
      uVar11 = 0;
      if (*(int *)(param_1 + 0x5f8) <= (int)uVar19) goto LAB_00fd40df;
      uVar12 = uVar19 + 1;
      bVar10 = (byte)uVar19 & 0x1f;
      uVar5 = basic_game._32312_4_ << bVar10;
      uVar11 = *(uint *)(*(long *)(param_1 + 0x5f0) + (long)((int)uVar19 >> 5) * 4);
      *(uint *)(param_1 + 0x5fc) = uVar12;
      *puVar1 = (uVar5 & uVar11) >> bVar10;
      break;
    case 0x1b:
      local_44 = -NAN;
      local_48 = 1.12104e-44;
LAB_00fd3fa0:
      uVar11 = Network_buffer::read_int(param_1,(int *)&local_48,(int *)&local_44);
      *puVar1 = uVar11;
switchD_00fd3f87_default:
      uVar12 = *(uint *)(param_1 + 0x5fc);
      break;
    default:
      goto switchD_00fd3f87_default;
    }
    iVar14 = uVar12 + 4;
    bVar10 = 0;
    uVar19 = 0;
    do {
      lVar18 = DAT_040f3150;
      if (*(int *)(param_1 + 0x5f8) <= iVar14) break;
      lVar18 = *(long *)(param_1 + 0x5f0);
      uVar11 = 0x20 - (uVar12 & 0x1f);
      lVar21 = (long)((int)uVar12 >> 5);
      sVar8 = (sbyte)(uVar12 & 0x1f);
      if ((int)uVar11 < 5) {
        uVar5 = (*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar8 &
                *(uint *)(lVar18 + lVar21 * 4)) >> sVar8;
        if (uVar11 != 4) {
          uVar5 = uVar5 & ~(*(uint *)(basic_game + (ulong)(4 - uVar11) * 4 + 0x7e34) <<
                           ((byte)uVar11 & 0x1f)) |
                  (*(uint *)(lVar18 + 4 + lVar21 * 4) &
                  *(uint *)(basic_game + (ulong)(4 - uVar11) * 4 + 0x7e34)) << ((byte)uVar11 & 0x1f)
          ;
        }
      }
      else {
        uVar5 = (basic_game._32324_4_ << sVar8 & *(uint *)(lVar18 + lVar21 * 4)) >> sVar8;
      }
      *(int *)(param_1 + 0x5fc) = iVar14;
      iVar15 = iVar14 >> 5;
      uVar19 = uVar19 | uVar5 << (bVar10 & 0x1f);
      bVar9 = (byte)iVar14 & 0x1f;
      uVar12 = uVar12 + 5;
      iVar14 = iVar14 + 5;
      bVar10 = bVar10 + 4;
      uVar5 = basic_game._32312_4_ << bVar9;
      uVar11 = *(uint *)(lVar18 + (long)iVar15 * 4);
      *(uint *)(param_1 + 0x5fc) = uVar12;
      lVar18 = DAT_040f3150;
    } while ((uVar5 & uVar11) >> bVar9 == 1);
    goto joined_r0x00fd3f07;
  }
  lVar21 = 0;
  uVar23 = 0;
  if ((DAT_040f3158 - lVar18 >> 2) * 0x4ec4ec4ec4ec4ec5 != 0) {
    do {
      piVar22 = (int *)(lVar18 + lVar21);
      uVar11 = (int)uVar23 >> 0x1f;
      if (piVar22[0xb] != DAT_031272d8) {
        uVar6 = (ulong)uVar11 << 0x20 | uVar23 & 0xffffffff;
        uVar3 = (long)uVar6 / (long)(int)basic_game._33436_4_;
        uVar6 = (long)uVar6 % (long)(int)basic_game._33436_4_;
        local_54 = (uint)uVar3;
        local_50 = (int)uVar6;
        if ((-1 < (int)local_54) && ((int)local_54 < *(int *)(param_2 + 4))) {
          pAVar16 = (Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(param_2 + 0x20) + (uVar3 >> 4 & 0xfffffff) * 8));
          if (*(int *)(pAVar16 + 8) != 0) {
            switch(uVar6 & 0xffffffff) {
            case 0:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (lVar17 = DAT_040f3150 + lVar21, 3.0 < fVar24 - *(float *)(lVar17 + 0x30))) &&
                 (*(int *)(lVar17 + 0x2c) != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                *(float *)(lVar17 + 0x30) = fVar24;
                Agent::set_position_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),
                           (rglVec3 *)(lVar17 + 0xc));
                lVar18 = DAT_040f3150;
              }
              break;
            case 2:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (lVar17 = DAT_040f3150 + lVar21, 2.0 < fVar24 - *(float *)(lVar17 + 0x30))) &&
                 (*(int *)(lVar17 + 0x2c) != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                *(float *)(lVar17 + 0x30) = fVar24;
                *(undefined4 *)
                 ((ulong)(local_54 & 0xf) * 0x94c0 + *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)
                 + 0x2f8) = *(undefined4 *)(lVar17 + 4);
                lVar18 = DAT_040f3150;
              }
              break;
            case 8:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 3.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                pAVar16 = (Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                   *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8));
                local_44 = 0.0;
                iVar20 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
                if (iVar20 != *piVar22) {
                  local_44 = 0.0;
                  iVar20 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
                  if (rgl_HLSL_mode != 0) {
                    local_44 = 0.0;
                    iVar14 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
                    if (((-1 < iVar14) &&
                        (lVar18 = *(long *)(pAVar16 + (long)(iVar20 + 9) * 8 + 0x870), lVar18 != 0))
                       && (iVar20 = *(int *)(lVar18 + 0xc0), 0 < iVar20)) {
                      puVar7 = (undefined8 *)(lVar18 + 0x48);
                      do {
                        lVar17 = *(long *)*puVar7;
                        *(undefined1 *)(lVar17 + 0x174) = 0;
                        *(undefined4 *)(lVar17 + 0x164) = 0xffffffff;
                        if ((*(uint *)(*(long *)(lVar17 + 0x150) + 0xb0) & 0x700) == 0x700) {
                          *(undefined1 *)(lVar17 + 0x3c9) = 0;
                        }
                        puVar7 = puVar7 + 3;
                      } while ((undefined8 *)(lVar18 + 0x60 + (ulong)(iVar20 - 1) * 0x18) != puVar7)
                      ;
                    }
                  }
                  local_44 = 0.0;
LAB_00fd42f8:
                  Agent::set_wielded_item(pAVar16,(int *)&local_44,piVar22);
                  if (*(long *)(pAVar16 + 0xa38) != 0) {
                    Agent::update_weapons(pAVar16);
                    lVar18 = DAT_040f3150;
                    break;
                  }
                }
                goto LAB_00fd56c7;
              }
              break;
            case 9:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 3.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                pAVar16 = (Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                   *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8));
                local_44 = 1.4013e-45;
                iVar20 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
                if (iVar20 != *piVar22) {
                  local_44 = 1.4013e-45;
                  goto LAB_00fd42f8;
                }
                goto LAB_00fd56c7;
              }
              break;
            case 0xe:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_0_item_flags_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0xf:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_1_item_flags_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x10:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_2_item_flags_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x11:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_3_item_flags_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x12:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_0_id_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x13:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_1_id_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x14:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_2_id_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x15:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (((cVar4 != '\0') &&
                  (piVar22 = (int *)(DAT_040f3150 + lVar21), 2.0 < fVar24 - (float)piVar22[0xc])) &&
                 (piVar22[0xb] != 0)) {
                lVar18 = *(long *)(param_2 + 0x20);
                piVar22[0xc] = (int)fVar24;
                Agent::set_item_3_id_client
                          ((Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                                    *(long *)(lVar18 + (ulong)(local_54 >> 4) * 8)),piVar22);
                lVar18 = DAT_040f3150;
              }
              break;
            case 0x1a:
              cVar4 = Agent::is_updated_by_server(pAVar16,&local_50);
              lVar18 = DAT_040f3150;
              if (cVar4 != '\0') {
                puVar2 = (undefined4 *)(DAT_040f3150 + lVar21);
                if ((1.0 < fVar24 - (float)puVar2[0xc]) && (puVar2[0xb] != 0)) {
                  lVar17 = *(long *)(param_2 + 0x20);
                  puVar2[0xc] = fVar24;
                  *(undefined4 *)
                   ((ulong)(local_54 & 0xf) * 0x94c0 +
                    *(long *)(lVar17 + (ulong)(local_54 >> 4) * 8) + 0x368) = *puVar2;
                }
              }
            }
          }
        }
        goto switchD_00fd4086_caseD_1;
      }
      uVar6 = (ulong)uVar11 << 0x20 | uVar23 & 0xffffffff;
      uVar3 = (long)uVar6 / (long)(int)basic_game._33436_4_;
      uVar6 = (long)uVar6 % (long)(int)basic_game._33436_4_;
      local_54 = (uint)uVar3;
      local_50 = (int)uVar6;
      if (((int)local_54 < 0) || (*(int *)(param_2 + 4) <= (int)local_54))
      goto switchD_00fd4086_caseD_1;
      pAVar16 = (Agent *)((ulong)(local_54 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(param_2 + 0x20) + (uVar3 >> 4 & 0xfffffff) * 8));
      if (*(int *)(pAVar16 + 8) == 0) goto switchD_00fd4086_caseD_1;
      switch(uVar6 & 0xffffffff) {
      case 0:
        Agent::set_position_client(pAVar16,(rglVec3 *)(piVar22 + 3));
        lVar18 = DAT_040f3150;
        break;
      case 1:
        Agent::set_movement_dirf_client(pAVar16,(float *)(piVar22 + 1));
        lVar18 = DAT_040f3150;
        break;
      case 2:
        *(int *)(pAVar16 + 0x2f8) = piVar22[1];
        lVar18 = DAT_040f3150;
        break;
      case 3:
        *(int *)(pAVar16 + 0x308) = *piVar22;
        break;
      case 4:
        Agent::set_next_action_0_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 5:
        Agent::set_next_action_1_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 6:
        Agent::set_look_dirf_client(pAVar16,(float *)(piVar22 + 1));
        lVar18 = DAT_040f3150;
        break;
      case 7:
        Agent::set_look_dir_z_client(pAVar16,(float *)(piVar22 + 1));
        lVar18 = DAT_040f3150;
        break;
      case 8:
        local_44 = 0.0;
        iVar20 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
        if (iVar20 != *piVar22) {
          local_44 = 0.0;
          iVar20 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
          if (rgl_HLSL_mode != 0) {
            local_44 = 0.0;
            iVar14 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
            if (((-1 < iVar14) &&
                (lVar18 = *(long *)(pAVar16 + (long)(iVar20 + 9) * 8 + 0x870), lVar18 != 0)) &&
               (iVar20 = *(int *)(lVar18 + 0xc0), 0 < iVar20)) {
              puVar7 = (undefined8 *)(lVar18 + 0x48);
              do {
                lVar17 = *(long *)*puVar7;
                *(undefined1 *)(lVar17 + 0x174) = 0;
                *(undefined4 *)(lVar17 + 0x164) = 0xffffffff;
                if ((*(uint *)(*(long *)(lVar17 + 0x150) + 0xb0) & 0x700) == 0x700) {
                  *(undefined1 *)(lVar17 + 0x3c9) = 0;
                }
                puVar7 = puVar7 + 3;
              } while (puVar7 != (undefined8 *)(lVar18 + 0x60 + (ulong)(iVar20 - 1) * 0x18));
            }
          }
          local_44 = 0.0;
LAB_00fd56a5:
          Agent::set_wielded_item(pAVar16,(int *)&local_44,piVar22);
          if (*(long *)(pAVar16 + 0xa38) != 0) {
            Agent::update_weapons(pAVar16);
          }
        }
        goto LAB_00fd56c7;
      case 9:
        local_44 = 1.4013e-45;
        iVar20 = Agent::get_wielded_item(pAVar16,(int *)&local_44);
        if (iVar20 != *piVar22) {
          local_44 = 1.4013e-45;
          goto LAB_00fd56a5;
        }
LAB_00fd56c7:
        lVar18 = DAT_040f3150;
        break;
      case 10:
        *(int *)(pAVar16 + 0x9260) = *piVar22;
        break;
      case 0xb:
        *(int *)(pAVar16 + 0x9264) = *piVar22;
        break;
      case 0xc:
        *(int *)(pAVar16 + 0x925c) = *piVar22;
        break;
      case 0xd:
        Agent::set_hit_points_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0xe:
        Agent::set_item_0_item_flags_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0xf:
        Agent::set_item_1_item_flags_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x10:
        Agent::set_item_2_item_flags_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x11:
        Agent::set_item_3_item_flags_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x12:
        Agent::set_item_0_id_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x13:
        Agent::set_item_1_id_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x14:
        Agent::set_item_2_id_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x15:
        Agent::set_item_3_id_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x16:
        Agent::set_item_alternative_usage_0_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x17:
        Agent::set_item_alternative_usage_1_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x18:
        Agent::set_item_alternative_usage_2_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x19:
        Agent::set_item_alternative_usage_3_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x1a:
        *(int *)(pAVar16 + 0x368) = *piVar22;
        break;
      case 0x1b:
        Agent::set_group_no_client(pAVar16,piVar22);
        lVar18 = DAT_040f3150;
        break;
      case 0x1c:
        pAVar16[0x138] = (Agent)(*piVar22 != 0);
      }
switchD_00fd4086_caseD_1:
      uVar23 = uVar23 + 1;
      lVar21 = lVar21 + 0x34;
    } while (uVar23 < (ulong)((DAT_040f3158 - lVar18 >> 2) * 0x4ec4ec4ec4ec4ec5));
  }
  local_44 = 7.00649e-43;
  local_48 = 1.4013e-45;
  bVar10 = 0;
  Network_manager::ensure_client_table_size
            ((Network_manager *)&network_manager,(int *)&local_48,(int *)&local_44);
  uVar11 = *(uint *)(param_1 + 0x5fc);
  uVar19 = 0;
  iVar20 = uVar11 + 4;
  do {
    if (*(int *)(param_1 + 0x5f8) <= iVar20) break;
    lVar18 = *(long *)(param_1 + 0x5f0);
    uVar12 = 0x20 - (uVar11 & 0x1f);
    lVar21 = (long)((int)uVar11 >> 5);
    sVar8 = (sbyte)(uVar11 & 0x1f);
    if ((int)uVar12 < 5) {
      uVar5 = (*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar8 &
              *(uint *)(lVar18 + lVar21 * 4)) >> sVar8;
      if (uVar12 != 4) {
        uVar5 = uVar5 & ~(*(uint *)(basic_game + (ulong)(4 - uVar12) * 4 + 0x7e34) <<
                         ((byte)uVar12 & 0x1f)) |
                (*(uint *)(lVar18 + 4 + lVar21 * 4) &
                *(uint *)(basic_game + (ulong)(4 - uVar12) * 4 + 0x7e34)) << ((byte)uVar12 & 0x1f);
      }
    }
    else {
      uVar5 = (basic_game._32324_4_ << sVar8 & *(uint *)(lVar18 + lVar21 * 4)) >> sVar8;
    }
    *(int *)(param_1 + 0x5fc) = iVar20;
    iVar14 = iVar20 >> 5;
    uVar19 = uVar19 | uVar5 << (bVar10 & 0x1f);
    bVar9 = (byte)iVar20 & 0x1f;
    uVar11 = uVar11 + 5;
    iVar20 = iVar20 + 5;
    bVar10 = bVar10 + 4;
    uVar5 = basic_game._32312_4_ << bVar9;
    uVar12 = *(uint *)(lVar18 + (long)iVar14 * 4);
    *(uint *)(param_1 + 0x5fc) = uVar11;
  } while ((uVar5 & uVar12) >> bVar9 == 1);
  iVar20 = -1;
  if (uVar19 == 0) {
    lVar18 = DAT_040f3168;
  }
  else {
    do {
      iVar20 = iVar20 + uVar19;
      local_48 = 1.4013e-45;
      local_54 = iVar20 / 2;
      local_50 = iVar20 % 2;
      local_44 = (float)(iVar20 + 1);
      Network_manager::ensure_client_table_size
                ((Network_manager *)&network_manager,(int *)&local_48,(int *)&local_44);
      lVar18 = DAT_040f3168;
      piVar22 = (int *)(DAT_040f3168 + (long)iVar20 * 0x34);
      if ((uint)piVar22[0xb] < DAT_031272d8) {
        piVar22[0xb] = DAT_031272d8;
        piVar22[0xc] = (int)fVar24;
      }
      if (local_50 == 0) {
        uVar11 = *(uint *)(param_1 + 0x5fc);
        iVar14 = *(int *)(param_1 + 0x5f8);
        uVar19 = uVar11 + 0xd;
        iVar15 = 0;
        if ((int)uVar19 <= iVar14) {
          lVar21 = *(long *)(param_1 + 0x5f0);
          lVar17 = (long)((int)uVar11 >> 5);
          uVar12 = 0x20 - (uVar11 & 0x1f);
          sVar8 = (sbyte)(uVar11 & 0x1f);
          if ((int)uVar12 < 0xe) {
            uVar11 = (*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar8 &
                     *(uint *)(lVar21 + lVar17 * 4)) >> sVar8;
            if (uVar12 != 0xd) {
              uVar11 = uVar11 & ~(*(uint *)(basic_game + (ulong)(0xd - uVar12) * 4 + 0x7e34) <<
                                 ((byte)uVar12 & 0x1f)) |
                       (*(uint *)(lVar21 + 4 + lVar17 * 4) &
                       *(uint *)(basic_game + (ulong)(0xd - uVar12) * 4 + 0x7e34)) <<
                       ((byte)uVar12 & 0x1f);
            }
          }
          else {
            uVar11 = (basic_game._32360_4_ << sVar8 & *(uint *)(lVar21 + lVar17 * 4)) >> sVar8;
          }
          if (uVar11 >> 0xc != 0) {
            uVar11 = uVar11 | basic_game._32320_4_ << 0xd;
          }
          *(uint *)(param_1 + 0x5fc) = uVar19;
          iVar15 = (int)(short)uVar11;
          uVar11 = uVar19;
        }
        *piVar22 = iVar15;
      }
      else if (local_50 == 1) {
        uVar11 = *(uint *)(param_1 + 0x5fc);
        iVar14 = *(int *)(param_1 + 0x5f8);
        uVar19 = 0;
        uVar12 = uVar11 + 10;
        if ((int)uVar12 <= iVar14) {
          lVar21 = *(long *)(param_1 + 0x5f0);
          lVar17 = (long)((int)uVar11 >> 5);
          uVar5 = 0x20 - (uVar11 & 0x1f);
          sVar8 = (sbyte)(uVar11 & 0x1f);
          if ((int)uVar5 < 0xb) {
            uVar19 = (*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar8 &
                     *(uint *)(lVar21 + lVar17 * 4)) >> sVar8;
            if (uVar5 != 10) {
              uVar19 = uVar19 & ~(*(uint *)(basic_game + (ulong)(10 - uVar5) * 4 + 0x7e34) <<
                                 ((byte)uVar5 & 0x1f)) |
                       (*(uint *)(lVar21 + 4 + lVar17 * 4) &
                       *(uint *)(basic_game + (ulong)(10 - uVar5) * 4 + 0x7e34)) <<
                       ((byte)uVar5 & 0x1f);
            }
          }
          else {
            uVar19 = (basic_game._32348_4_ << sVar8 & *(uint *)(lVar21 + lVar17 * 4)) >> sVar8;
          }
          *(uint *)(param_1 + 0x5fc) = uVar12;
          uVar19 = uVar19 & 0xffff;
          uVar11 = uVar12;
        }
        piVar22[2] = uVar19;
      }
      else {
        iVar14 = *(int *)(param_1 + 0x5f8);
        uVar11 = *(uint *)(param_1 + 0x5fc);
      }
      iVar15 = uVar11 + 4;
      bVar10 = 0;
      uVar19 = 0;
      do {
        if (iVar14 <= iVar15) break;
        lVar21 = *(long *)(param_1 + 0x5f0);
        uVar12 = 0x20 - (uVar11 & 0x1f);
        lVar17 = (long)((int)uVar11 >> 5);
        sVar8 = (sbyte)(uVar11 & 0x1f);
        if ((int)uVar12 < 5) {
          uVar5 = (*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar8 &
                  *(uint *)(lVar21 + lVar17 * 4)) >> sVar8;
          if (uVar12 != 4) {
            uVar5 = uVar5 & ~(*(uint *)(basic_game + (ulong)(4 - uVar12) * 4 + 0x7e34) <<
                             ((byte)uVar12 & 0x1f)) |
                    (*(uint *)(lVar21 + 4 + lVar17 * 4) &
                    *(uint *)(basic_game + (ulong)(4 - uVar12) * 4 + 0x7e34)) <<
                    ((byte)uVar12 & 0x1f);
          }
        }
        else {
          uVar5 = (basic_game._32324_4_ << sVar8 & *(uint *)(lVar21 + lVar17 * 4)) >> sVar8;
        }
        *(int *)(param_1 + 0x5fc) = iVar15;
        iVar13 = iVar15 >> 5;
        uVar19 = uVar19 | uVar5 << (bVar10 & 0x1f);
        bVar9 = (byte)iVar15 & 0x1f;
        uVar11 = uVar11 + 5;
        iVar15 = iVar15 + 5;
        bVar10 = bVar10 + 4;
        uVar5 = basic_game._32312_4_ << bVar9;
        uVar12 = *(uint *)(lVar21 + (long)iVar13 * 4);
        *(uint *)(param_1 + 0x5fc) = uVar11;
      } while ((uVar5 & uVar12) >> bVar9 == 1);
    } while (uVar19 != 0);
  }
  uVar11 = DAT_031272d8;
  uVar23 = (DAT_040f3170 - lVar18 >> 2) * 0x4ec4ec4ec4ec4ec5;
  if (uVar23 != 0) {
    lVar21 = 0;
    uVar6 = 0;
LAB_00fd44bd:
    do {
      puVar2 = (undefined4 *)(lVar18 + lVar21);
      if (puVar2[0xb] == uVar11) {
        lVar17 = (long)((int)uVar6 >> 1) * 0x103c8;
        if ((uVar6 & 1) != 0) {
          uVar6 = uVar6 + 1;
          lVar21 = lVar21 + 0x34;
          *(short *)(param_3 + lVar17 + 0xf516) = (short)puVar2[2];
          if (uVar23 <= uVar6) break;
          goto LAB_00fd44bd;
        }
        *(short *)(param_3 + lVar17 + 0xf510) = (short)*puVar2;
      }
      uVar6 = uVar6 + 1;
      lVar21 = lVar21 + 0x34;
    } while (uVar6 < uVar23);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

