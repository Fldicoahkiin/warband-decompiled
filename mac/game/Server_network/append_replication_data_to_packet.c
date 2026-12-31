// Server_network::append_replication_data_to_packet(Network_buffer&, int const&, Packet_contents_rec&, rglStable_vector<Agent> const&, Network_player const*)  macOS 0x100a603e8

void FUN_100a603e8(long param_1,int *param_2,long param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  int *piVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  long *plVar21;
  float fVar22;
  long *plVar23;
  undefined4 local_8c;
  int *local_88;
  long local_80;
  long *local_78;
  long lStack_70;
  long local_60;
  long *local_58;
  long local_50;
  ulong local_48;
  undefined8 local_40;
  float local_38;
  int local_34;
  
  local_50 = DAT_101843d90;
  lVar4 = (long)*param_2;
  local_88 = param_2;
  local_80 = param_3;
  local_60 = param_1;
  if ((DAT_10384c208 == '\0') && (iVar2 = ___cxa_guard_acquire(&DAT_10384c208), iVar2 != 0)) {
    DAT_103855e50 = 0;
    DAT_103886b94 = 0;
    ___cxa_guard_release(&DAT_10384c208);
  }
  piVar12 = local_88;
  DAT_103855e50 = 0;
  DAT_103886b94 = 0;
  local_40 = (void *)((ulong)local_40._4_4_ << 0x20);
  local_34 = (int)((ulong)(DAT_1028220d8 - DAT_1028220d0) >> 4) * -0x55555555;
  FUN_1008ef024(*local_88);
  lVar9 = (long)*piVar12;
  lVar6 = (&DAT_101856240)[lVar9 * 0x2079];
  puVar13 = (undefined8 *)(&DAT_101856248)[lVar9 * 0x2079];
  uVar20 = (ulong)(int)((ulong)((DAT_1028220d8 - DAT_1028220d0 >> 4) * -0x5555555555555555) /
                       (ulong)(long)DAT_101465114);
  if ((ulong)(((long)puVar13 - lVar6 >> 2) * -0x3333333333333333) < uVar20) {
    plVar21 = &DAT_101856240 + lVar9 * 0x2079;
    do {
      if (puVar13 < (undefined8 *)(&DAT_101856250)[lVar9 * 0x2079]) {
        *puVar13 = 0xc61c4000c61c4000;
        *(undefined4 *)(puVar13 + 1) = 0xc61c4000;
        *(undefined4 *)(puVar13 + 2) = 0;
        puVar13 = (undefined8 *)((&DAT_101856248)[lVar9 * 0x2079] + 0x14);
        (&DAT_101856248)[lVar9 * 0x2079] = puVar13;
      }
      else {
        lVar11 = (long)puVar13 - lVar6 >> 2;
        uVar18 = lVar11 * -0x3333333333333333 + 1;
        if (0xccccccccccccccc < uVar18) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar6 = (long)(&DAT_101856250)[lVar9 * 0x2079] - lVar6 >> 2;
        if ((ulong)(lVar6 * -0x3333333333333333) < 0x666666666666666) {
          uVar14 = lVar6 * -0x6666666666666666;
          if (uVar14 < uVar18) {
            uVar14 = uVar18;
          }
          if (uVar14 != 0) goto LAB_100a605b5;
          uVar14 = 0;
          pvVar5 = (void *)0x0;
        }
        else {
          uVar14 = 0xccccccccccccccc;
LAB_100a605b5:
          local_40 = (void *)0x0;
          pvVar5 = operator_new(uVar14 * 0x14);
        }
        puVar13 = (undefined8 *)((long)pvVar5 + lVar11 * 4);
        local_40 = (void *)((long)pvVar5 + uVar14 * 0x14);
        *puVar13 = 0xc61c4000c61c4000;
        *(undefined4 *)(puVar13 + 1) = 0xc61c4000;
        *(undefined4 *)(puVar13 + 2) = 0;
        lVar6 = (long)pvVar5 + lVar11 * 4 + 0x14;
        pvVar5 = (void *)*plVar21;
        sVar10 = (&DAT_101856248)[lVar9 * 0x2079] - (long)pvVar5;
        lVar11 = SUB168(SEXT816((long)sVar10) * SEXT816(-0x6666666666666667),8);
        plVar23 = (long *)((long)puVar13 + ((lVar11 >> 3) - (lVar11 >> 0x3f)) * 0x14);
        if (0 < (long)sVar10) {
          local_78 = plVar23;
          lStack_70 = lVar6;
          _memcpy(plVar23,pvVar5,sVar10);
          plVar23 = local_78;
          lVar6 = lStack_70;
        }
        *plVar21 = (long)plVar23;
        (&DAT_101856248)[lVar9 * 0x2079] = lVar6;
        lVar6 = (&DAT_101856250)[lVar9 * 0x2079];
        (&DAT_101856250)[lVar9 * 0x2079] = local_40;
        local_40 = (void *)lVar6;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
        puVar13 = (undefined8 *)(&DAT_101856248)[lVar9 * 0x2079];
      }
      lVar6 = *plVar21;
    } while ((ulong)(((long)puVar13 - lVar6 >> 2) * -0x3333333333333333) < uVar20);
  }
  if (DAT_1028220d8 != DAT_1028220d0) {
    local_58 = &DAT_101856258 + lVar4 * 0x2079;
    lVar6 = *local_58;
    local_48 = 0;
    uVar20 = 0;
    local_78 = (long *)0x0;
    do {
      lVar9 = uVar20 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"position");
      }
      uVar15 = *(uint *)((long)local_58 + 0x54);
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a60810;
        }
        lVar6 = *local_58;
        uVar19 = *(uint *)(DAT_1028220d0 + 0x2c + uVar20 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar19) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 95.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar19);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 0x27;
          (&DAT_103855e60)[lVar6 * 4] = (int)local_78;
        }
      }
LAB_100a60810:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 1;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"movement_dirf");
        uVar15 = *(uint *)((long)plVar21 + 0x54);
      }
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a60947;
        }
        lVar6 = *local_58;
        uVar19 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar19) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 90.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar19);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 0xf;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a60947:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 2;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"speed.y");
        uVar15 = *(uint *)((long)plVar21 + 0x54);
      }
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a60a7e;
        }
        lVar6 = *local_58;
        uVar19 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar19) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 80.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar19);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 0xf;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a60a7e:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 3;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"walk_state");
        uVar15 = *(uint *)((long)plVar21 + 0x54);
      }
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a60ba4;
        }
        lVar6 = *plVar21;
        uVar15 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 100.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 0xd;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a60ba4:
      iVar2 = (int)local_78 + 4;
      lVar6 = *plVar21;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"action_channels[0].next_action");
        lVar6 = *plVar21;
      }
      lVar11 = DAT_1028220d0;
      uVar15 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 50.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0xf;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 5;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"action_channels[1].next_action");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 10.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0xf;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 6;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"control.look_dirf");
      }
      uVar15 = *(uint *)((long)local_58 + 0x54);
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a60e75;
        }
        lVar6 = *local_58;
        uVar19 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar19) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 90.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar19);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 0xf;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a60e75:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 7;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"control.look_dir.z");
        uVar15 = *(uint *)((long)plVar21 + 0x54);
      }
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a60faa;
        }
        lVar6 = *local_58;
        uVar15 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 10.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 0xe;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a60faa:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 8;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"wielded_item[0]");
        lVar6 = *plVar21;
      }
      lVar11 = DAT_1028220d0;
      uVar15 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 150.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 8;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 9;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"wielded_item[1]");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 150.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 8;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 10;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"acceleration_state");
      }
      uVar15 = *(uint *)((long)local_58 + 0x54);
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a6127c;
        }
        lVar6 = *local_58;
        uVar19 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar19) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 100.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar19);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 7;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a6127c:
      iVar2 = (int)local_78 + 0xb;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"strafe_state");
        uVar15 = *(uint *)((long)local_58 + 0x54);
      }
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a613aa;
        }
        lVar6 = *local_58;
        uVar19 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar19) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 100.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar19);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 7;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a613aa:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 0xc;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"horse_turn_state");
        uVar15 = *(uint *)((long)plVar21 + 0x54);
      }
      if ((uint)local_48 != uVar15) {
        if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
          lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
          if ((*(int *)(lVar6 + 8 + lVar11) != 0) &&
             ((uint)local_48 == *(uint *)(lVar6 + 0x120 + lVar11))) goto LAB_100a614df;
        }
        lVar6 = *local_58;
        uVar15 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 100.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
          lVar6 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar6 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar6 * 2] = 8;
          (&DAT_103855e60)[lVar6 * 4] = iVar2;
        }
      }
LAB_100a614df:
      plVar21 = local_58;
      iVar2 = (int)local_78 + 0xd;
      lVar6 = *local_58;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"hit_points_int");
        lVar6 = *plVar21;
      }
      lVar11 = DAT_1028220d0;
      uVar15 = *(uint *)(DAT_1028220d0 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 10.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x10;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0xe;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[0].item_flags");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 30.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x25;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0xf;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[1].item_flags");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 30.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x25;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x10;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[2].item_flags");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 30.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x25;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x11;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[3].item_flags");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 30.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x25;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x12;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[0].id");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 200.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x13;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x13;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[1].id");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 200.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x13;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x14;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[2].id");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 200.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x13;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x15;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"items[3].id");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 200.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0x13;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x16;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"item_alternative_usages[0]");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 100.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 6;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x17;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"item_alternative_usages[1]");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 100.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 6;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x18;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"item_alternative_usages[2]");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 100.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 6;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x19;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"item_alternative_usages[3]");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 100.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 6;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x1a;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"couched_lance_mode");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 100.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 6;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      iVar2 = (int)local_78 + 0x1b;
      lVar9 = (long)iVar2 * 200;
      *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar9,"group_no");
        lVar6 = *local_58;
        lVar11 = DAT_1028220d0;
      }
      uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
      if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
        if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
        }
        local_38 = (float)FUN_100a51be6(local_48,*local_88);
        local_38 = local_38 * 100.0;
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
        lVar9 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
        (&DAT_103855e58)[lVar9 * 2] = 0xd;
        (&DAT_103855e60)[lVar9 * 4] = iVar2;
      }
      if (0x1c < DAT_101465114) {
        iVar2 = (int)local_78 + 0x1c;
        lVar9 = (long)iVar2 * 200;
        *(undefined1 *)(lVar6 + 8 + lVar9) = 0;
        if (*(int *)(lVar6 + 0x24 + lVar9) == 0) {
          FUN_100ab186c(lVar6 + 0x10 + lVar9,"crouch_mode");
          lVar6 = *local_58;
          lVar11 = DAT_1028220d0;
        }
        uVar15 = *(uint *)(lVar11 + 0x2c + (long)iVar2 * 0x30);
        if (*(uint *)(lVar6 + 4 + lVar9) < uVar15) {
          if (*(long *)(lVar6 + 0xb8 + lVar9) == 0) {
            *(long *)(lVar6 + 0xb8 + lVar9) = local_50;
          }
          local_38 = (float)FUN_100a51be6(local_48,*local_88);
          local_38 = local_38 * 500.0;
          fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar9),uVar15);
          lVar9 = (long)DAT_103855e50;
          DAT_103855e50 = DAT_103855e50 + 1;
          (&DAT_103855e54)[lVar9 * 4] = fVar22 * local_38;
          (&DAT_103855e58)[lVar9 * 2] = 6;
          (&DAT_103855e60)[lVar9 * 4] = iVar2;
        }
      }
      local_48 = (ulong)((int)local_48 + 1);
      uVar20 = (long)(int)local_78 + (long)DAT_101465114;
      local_78 = (long *)(uVar20 & 0xffffffff);
    } while (uVar20 < (ulong)((DAT_1028220d8 - lVar11 >> 4) * -0x5555555555555555));
  }
  local_40 = (void *)CONCAT44(local_40._4_4_,1);
  local_34 = (int)((ulong)(DAT_1028220f0 - DAT_1028220e8) >> 4) * -0x55555555;
  FUN_1008ef024(*local_88);
  if (DAT_1028220f0 != DAT_1028220e8) {
    local_78 = &DAT_101856270 + lVar4 * 0x2079;
    lVar6 = *local_78;
    lVar11 = 0;
    lVar17 = 0;
    uVar20 = 0;
    lVar9 = DAT_1028220e8;
    do {
      *(undefined1 *)(lVar6 + 8 + lVar17) = 0;
      if (*(int *)(lVar6 + 0x24 + lVar17) == 0) {
        FUN_100ab186c(lVar6 + 0x10 + lVar17,"score");
        lVar6 = *local_78;
        lVar9 = DAT_1028220e8;
      }
      if (*(uint *)(lVar6 + 4 + lVar17) < *(uint *)(lVar9 + 0x2c + lVar11)) {
        if (*(long *)(lVar6 + 0xb8 + lVar17) == 0) {
          *(long *)(lVar6 + 0xb8 + lVar17) = local_50;
        }
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + lVar17),
                                      *(undefined4 *)(lVar9 + 0x2c + lVar11));
        lVar7 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar7 * 4] = fVar22 * 150000.0;
        (&DAT_103855e58)[lVar7 * 2] = 0x100000012;
        (&DAT_103855e60)[lVar7 * 4] = (int)uVar20;
      }
      *(undefined1 *)(lVar6 + 0xd0 + lVar17) = 0;
      if (*(int *)(lVar6 + 0xec + lVar17) == 0) {
        FUN_100ab186c(lVar6 + 0xd8 + lVar17,"ping_time");
        lVar6 = *local_78;
        lVar9 = DAT_1028220e8;
      }
      if (*(uint *)(lVar6 + 0xcc + lVar17) < *(uint *)(lVar9 + 0x5c + lVar11)) {
        if (*(long *)(lVar6 + 0x180 + lVar17) == 0) {
          *(long *)(lVar6 + 0x180 + lVar17) = local_50;
        }
        fVar22 = (float)FUN_100a66cba(*(undefined4 *)(lVar6 + 200 + lVar17),
                                      *(undefined4 *)(lVar9 + 0x5c + lVar11));
        lVar7 = (long)DAT_103855e50;
        DAT_103855e50 = DAT_103855e50 + 1;
        (&DAT_103855e54)[lVar7 * 4] = fVar22 * 1000.0;
        (&DAT_103855e58)[lVar7 * 2] = 0x10000000f;
        (&DAT_103855e60)[lVar7 * 4] = (int)uVar20 + 1;
      }
      uVar20 = uVar20 + 2;
      lVar17 = lVar17 + 400;
      lVar11 = lVar11 + 0x60;
    } while (uVar20 < (ulong)((DAT_1028220f0 - lVar9 >> 4) * -0x5555555555555555));
  }
  lVar6 = lVar4 * 0x103c8;
  local_34 = 0x2a30;
  if (*(int *)(local_60 + 0x5f8) + 500 <= *(int *)(&DAT_101856468 + lVar6) * 8) {
    local_34 = *(int *)(&DAT_101856468 + lVar6) * 8;
  }
  local_34 = local_34 - *(int *)(local_60 + 0x5f8);
  if (0 < DAT_103855e50) {
    puVar8 = &DAT_10384c210;
    lVar9 = 0;
    do {
      *puVar8 = (int)lVar9;
      lVar9 = lVar9 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar9 < DAT_103855e50);
  }
  local_40 = (void *)((ulong)local_40 & 0xffffffff00000000);
  FUN_100a64240(&local_34,&local_40,&DAT_103855e50);
  lVar9 = (long)DAT_103886b94;
  if (0 < lVar9) {
    piVar12 = &DAT_10387cf54;
    do {
      *(undefined1 *)
       ((&DAT_101856258)
        [lVar4 * 0x2079 + (long)*(int *)((long)&DAT_103855e58 + (long)*piVar12 * 0x10 + 4) * 3] + 8
       + (long)(int)(&DAT_103855e60)[(long)*piVar12 * 4] * 200) = 1;
      piVar12 = piVar12 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  local_58 = (long *)lVar6;
  if (DAT_1028220d8 != DAT_1028220d0) {
    local_78 = &DAT_101856258 + lVar4 * 0x2079;
    uVar18 = 0xffffffff;
    uVar14 = 0;
    uVar20 = 0;
    do {
      lVar6 = local_60;
      lVar4 = *local_78;
      lVar9 = uVar14 * 200;
      iVar2 = (int)uVar20;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0x22;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,iVar2 - (int)uVar18) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        lVar9 = DAT_1028220d0;
        lVar4 = uVar14 * 0x30;
        lVar11 = (long)*(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + lVar11 * 0x18) = 0;
        *(int *)(local_80 + 0x404 + lVar11 * 0x18) = iVar2;
        uVar1 = *(undefined8 *)(lVar9 + 0xc + lVar4);
        *(undefined8 *)(local_80 + 0x410 + lVar11 * 0x18) = *(undefined8 *)(lVar9 + 0x14 + lVar4);
        *(undefined8 *)(local_80 + 0x408 + lVar11 * 0x18) = uVar1;
        *(int *)(local_80 + 0x14) = *(int *)(local_80 + 0x14) + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0xb);
        local_34 = -0x41b33333;
        local_8c = 0x3c23d70a;
        FUN_1008ec11c(lVar6,DAT_1028220d0 + 0xc + lVar4,&local_40,&local_34,&local_8c);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar18 = uVar20;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 1;
      lVar9 = (long)(int)uVar19 * 200;
      uVar15 = (uint)uVar18;
      local_48 = uVar20;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 10;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        uVar20 = local_48;
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,10);
        local_34 = -0x3f800000;
        local_8c = 0x3c23d70a;
        FUN_1008eb74c(lVar6,DAT_1028220d0 + 4 + (long)(int)uVar19 * 0x30,&local_40,&local_34,
                      &local_8c);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      iVar2 = (int)uVar20;
      uVar19 = iVar2 + 2;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 10;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,10);
        iVar2 = (int)local_48;
        local_34 = -0x3f600000;
        local_8c = 0x3d4ccccd;
        FUN_1008eb74c(lVar6,DAT_1028220d0 + 4 + (long)(int)uVar19 * 0x30,&local_40,&local_34,
                      &local_8c);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 3;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 8;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,8);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 4;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 10;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,10);
        iVar2 = (int)local_48;
        local_34 = -200;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 5;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 10;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,10);
        iVar2 = (int)local_48;
        local_34 = -200;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 6;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 10;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,10);
        iVar2 = (int)local_48;
        local_34 = -0x3f800000;
        local_8c = 0x3c23d70a;
        FUN_1008eb74c(lVar6,DAT_1028220d0 + 4 + (long)(int)uVar19 * 0x30,&local_40,&local_34,
                      &local_8c);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 7;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 9;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,9);
        iVar2 = (int)local_48;
        local_34 = -0x407eb852;
        local_8c = 0x3ba3d70a;
        FUN_1008eb74c(lVar6,DAT_1028220d0 + 4 + (long)(int)uVar19 * 0x30,&local_40,&local_34,
                      &local_8c);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 8;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 3;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,3);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 9;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 3;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,3);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 10;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 2;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,2);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0xb;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 2;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,2);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0xc;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 3;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,3);
        iVar2 = (int)local_48;
        local_34 = -2;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0xd;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0xb;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0xb);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0xe;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0x20;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0x20);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0xf;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0x20;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0x20);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x10;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0x20;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0x20);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x11;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0x20;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0x20);
        iVar2 = (int)local_48;
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x12;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0xe;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0xe);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x13;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0xe;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0xe);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x14;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0xe;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0xe);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x15;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 0xe;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,0xe);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x16;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 1;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar3 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar3 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar3 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,1);
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x17;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 1;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar3 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar3 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar3 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,1);
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x18;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 1;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar3 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar3 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar3 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,1);
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x19;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 1;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar3 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar3 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar3 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,1);
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x1a;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 1;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar3 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar3 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar3 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,1);
        local_34 = 0;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
        lVar4 = *local_78;
        uVar15 = uVar19;
      }
      lVar6 = local_60;
      uVar19 = iVar2 + 0x1b;
      lVar9 = (long)(int)uVar19 * 200;
      if (*(char *)(lVar4 + 8 + lVar9) != '\0') {
        piVar12 = (int *)(lVar4 + 0xb0 + lVar9);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar4 + 0xa8 + lVar9);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar4 + 0xb8 + lVar9));
        piVar12 = (int *)(lVar4 + 0xc0 + lVar9);
        *piVar12 = *piVar12 + 8;
        *(undefined8 *)(lVar4 + 0xb8 + lVar9) = 0;
        *(undefined4 *)(lVar4 + lVar9) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 0;
        *(uint *)(local_80 + 0x404 + (long)iVar2 * 0x18) = uVar19;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_40 = (void *)CONCAT44(local_40._4_4_,8);
        iVar2 = (int)local_48;
        local_34 = -1;
        FUN_1008e7a92(lVar6,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
        uVar15 = uVar19;
        if (0x2a2f < *(int *)(lVar6 + 0x5f8)) break;
      }
      lVar4 = local_60;
      if (0x1c < DAT_101465114) {
        uVar19 = iVar2 + 0x1c;
        lVar6 = *local_78;
        lVar9 = (long)(int)uVar19 * 200;
        if (*(char *)(lVar6 + 8 + lVar9) != '\0') {
          piVar12 = (int *)(lVar6 + 0xb0 + lVar9);
          *piVar12 = *piVar12 + 1;
          plVar21 = (long *)(lVar6 + 0xa8 + lVar9);
          *plVar21 = *plVar21 + (local_50 - *(long *)(lVar6 + 0xb8 + lVar9));
          piVar12 = (int *)(lVar6 + 0xc0 + lVar9);
          *piVar12 = *piVar12 + 1;
          *(undefined8 *)(lVar6 + 0xb8 + lVar9) = 0;
          *(undefined4 *)(lVar6 + lVar9) = DAT_102822390;
          local_40 = (void *)(CONCAT44(local_40._4_4_,uVar19 - uVar15) & 0xffffffff0000ffff);
          FUN_100a0820a(local_60,&local_40);
          iVar3 = *(int *)(local_80 + 0x14);
          *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 0;
          *(uint *)(local_80 + 0x404 + (long)iVar3 * 0x18) = uVar19;
          *(int *)(local_80 + 0x14) = iVar3 + 1;
          local_40 = (void *)CONCAT44(local_40._4_4_,1);
          local_34 = 0;
          FUN_1008e7a92(lVar4,(long)(int)uVar19 * 0x30 + DAT_1028220d0,&local_40,&local_34);
          uVar15 = uVar19;
          if (0x2a2f < *(int *)(lVar4 + 0x5f8)) break;
        }
      }
      uVar18 = (ulong)uVar15;
      uVar20 = (ulong)(uint)(iVar2 + DAT_101465114);
      uVar14 = (ulong)(iVar2 + DAT_101465114);
    } while (uVar14 < (ulong)((DAT_1028220d8 - DAT_1028220d0 >> 4) * -0x5555555555555555));
  }
  local_40 = (void *)((ulong)local_40 & 0xffffffff00000000);
  FUN_100a0820a(local_60);
  if (DAT_1028220f0 != DAT_1028220e8) {
    plVar21 = (long *)((long)&DAT_101856270 + (long)local_58);
    iVar2 = -1;
    lVar4 = 0;
    lVar6 = 0;
    uVar20 = 0;
    local_78 = plVar21;
    do {
      lVar11 = local_60;
      lVar9 = *plVar21;
      iVar16 = (int)uVar20;
      iVar3 = iVar2;
      if (*(char *)(lVar9 + 8 + lVar4) != '\0') {
        piVar12 = (int *)(lVar9 + 0xb0 + lVar4);
        *piVar12 = *piVar12 + 1;
        plVar23 = (long *)(lVar9 + 0xa8 + lVar4);
        *plVar23 = *plVar23 + (local_50 - *(long *)(lVar9 + 0xb8 + lVar4));
        piVar12 = (int *)(lVar9 + 0xc0 + lVar4);
        *piVar12 = *piVar12 + 0xd;
        *(undefined8 *)(lVar9 + 0xb8 + lVar4) = 0;
        *(undefined4 *)(lVar9 + lVar4) = DAT_102822390;
        local_40 = (void *)(CONCAT44(local_40._4_4_,iVar16 - iVar2) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar2 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar2 * 0x18) = 1;
        *(int *)(local_80 + 0x404 + (long)iVar2 * 0x18) = iVar16;
        *(int *)(local_80 + 0x14) = iVar2 + 1;
        local_8c = CONCAT22(local_8c._2_2_,*(undefined2 *)(DAT_1028220e8 + lVar6));
        local_40 = (void *)CONCAT44(local_40._4_4_,0xd);
        local_34 = 0;
        FUN_1008dab68(lVar11,&local_8c,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar11 + 0x5f8)) break;
        lVar9 = *plVar21;
        iVar3 = iVar16;
      }
      lVar11 = local_60;
      iVar2 = iVar3;
      if (*(char *)(lVar9 + 0xd0 + lVar4) != '\0') {
        piVar12 = (int *)(lVar9 + 0x178 + lVar4);
        *piVar12 = *piVar12 + 1;
        plVar21 = (long *)(lVar9 + 0x170 + lVar4);
        *plVar21 = *plVar21 + (local_50 - *(long *)(lVar9 + 0x180 + lVar4));
        piVar12 = (int *)(lVar9 + 0x188 + lVar4);
        *piVar12 = *piVar12 + 10;
        *(undefined8 *)(lVar9 + 0x180 + lVar4) = 0;
        *(undefined4 *)(lVar9 + 200 + lVar4) = DAT_102822390;
        iVar2 = iVar16 + 1;
        local_40 = (void *)(CONCAT44(local_40._4_4_,(iVar16 - iVar3) + 1) & 0xffffffff0000ffff);
        FUN_100a0820a(local_60,&local_40);
        iVar3 = *(int *)(local_80 + 0x14);
        *(undefined4 *)(local_80 + 0x400 + (long)iVar3 * 0x18) = 1;
        *(int *)(local_80 + 0x404 + (long)iVar3 * 0x18) = iVar2;
        *(int *)(local_80 + 0x14) = iVar3 + 1;
        local_8c = CONCAT22(local_8c._2_2_,*(undefined2 *)(DAT_1028220e8 + 0x38 + lVar6));
        local_40 = (void *)CONCAT44(local_40._4_4_,10);
        local_34 = 0;
        FUN_1008da49c(lVar11,&local_8c,&local_40,&local_34);
        if (0x2a2f < *(int *)(lVar11 + 0x5f8)) break;
        plVar21 = local_78;
      }
      uVar20 = uVar20 + 2;
      lVar6 = lVar6 + 0x60;
      lVar4 = lVar4 + 400;
    } while (uVar20 < (ulong)((DAT_1028220f0 - DAT_1028220e8 >> 4) * -0x5555555555555555));
  }
  local_40 = (void *)((ulong)local_40 & 0xffffffff00000000);
  FUN_100a0820a(local_60);
  return;
}

