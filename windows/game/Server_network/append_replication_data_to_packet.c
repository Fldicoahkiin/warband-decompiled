// Server_network::append_replication_data_to_packet(Network_buffer&, int const&, Packet_contents_rec&, rglStable_vector<Agent> const&, Network_player const*)  Windows 0x492280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00492280(void *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  float local_20c;
  float local_208;
  float local_204;
  undefined8 local_200;
  float local_1f4;
  uint local_1f0;
  int local_1ec;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  float local_1d8;
  int local_1cc;
  float local_1c8;
  float local_1b8;
  float local_1a8;
  float local_198;
  float local_188;
  float local_178;
  float local_168;
  float local_158;
  float local_148;
  float local_138;
  float local_128;
  float local_118;
  float local_108;
  float local_f8;
  float local_e8;
  float local_d8;
  float local_c8;
  float local_b8;
  float local_a8;
  float local_98;
  float local_88;
  float local_78;
  float local_68;
  float local_58;
  float local_48;
  float local_38;
  float local_28;
  float local_18;
  
  iVar5 = *param_2;
  iVar11 = iVar5 * 0x10210;
  local_1f0 = DAT_008b84c8;
  local_1ec = DAT_008b84cc;
  if ((_DAT_008b7c28 & 1) == 0) {
    _DAT_008b7c28 = _DAT_008b7c28 | 1;
  }
  local_1dc = (DAT_01d9a1f0 - DAT_01d9a1ec) / 0x34;
  uVar10 = 0;
  DAT_00886ee0 = 0;
  DAT_008b7c24 = 0;
  local_1f4 = 0.0;
  FUN_00485660(param_2,&local_1f4,&local_1dc);
  local_1dc = (uint)((DAT_01d9a1f0 - DAT_01d9a1ec) / 0x34) / DAT_00dd842c;
  FUN_004849c0(param_2,&local_1dc);
  iVar6 = DAT_01d9a1f0 - DAT_01d9a1ec >> 0x1f;
  local_1e4 = 0;
  if ((DAT_01d9a1f0 - DAT_01d9a1ec) / 0x34 + iVar6 != iVar6) {
    do {
      local_208 = (float)(uVar10 * 0xc0);
      *(undefined1 *)((int)local_208 + 8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x18) == 0) {
        FUN_00453000("position");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if ((uVar8 != local_1e4) &&
         (((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
           (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                    (uVar8 & 0xf) * 0x6200) == 0)) ||
          (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                             ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                    ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))) {
        iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
        if (*(uint *)((int)local_208 + 4 + *(int *)(&DAT_00de8fcc + iVar11)) <
            *(uint *)(uVar10 * 0x34 + 0x30 + DAT_01d9a1ec)) {
          if (*(int *)(iVar6 + 0xb0) == 0 && *(int *)(iVar6 + 0xb4) == 0) {
            *(uint *)(iVar6 + 0xb0) = local_1f0;
            *(int *)(iVar6 + 0xb4) = local_1ec;
          }
          fVar12 = (float10)FUN_0047dba0(*(undefined4 *)(uVar10 * 0x34 + 0x30 + DAT_01d9a1ec));
          local_200 = (double)fVar12;
          fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
          iVar6 = DAT_00886ee0;
          local_1d8 = (float)(fVar12 * (float10)95.0 * (float10)local_200);
          (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_1d8;
          (&DAT_00886ee8)[iVar6 * 4] = 0x27;
          (&DAT_00886eec)[iVar6 * 4] = 0;
          (&DAT_00886ef0)[iVar6 * 4] = uVar10;
          DAT_00886ee0 = DAT_00886ee0 + 1;
        }
      }
      *(undefined1 *)((int)local_208 + 200 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0xd8) == 0) {
        FUN_00453000("movement_dirf");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if ((uVar8 != local_1e4) &&
         ((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
          ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                    (uVar8 & 0xf) * 0x6200) == 0 ||
           (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                              ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                     ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))))) {
        iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
        if (*(uint *)((int)local_208 + 0xc4 + *(int *)(&DAT_00de8fcc + iVar11)) <
            *(uint *)(uVar10 * 0x34 + 100 + DAT_01d9a1ec)) {
          if (*(int *)(iVar6 + 0x170) == 0 && *(int *)(iVar6 + 0x174) == 0) {
            *(uint *)(iVar6 + 0x170) = local_1f0;
            *(int *)(iVar6 + 0x174) = local_1ec;
          }
          fVar12 = (float10)FUN_0047dba0(*(undefined4 *)(uVar10 * 0x34 + 100 + DAT_01d9a1ec));
          local_200 = (double)fVar12;
          fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
          iVar6 = DAT_00886ee0;
          local_a8 = (float)(fVar12 * (float10)90.0 * (float10)local_200);
          (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_a8;
          (&DAT_00886ee8)[iVar6 * 4] = 0xf;
          (&DAT_00886eec)[iVar6 * 4] = 0;
          (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 1;
          DAT_00886ee0 = DAT_00886ee0 + 1;
        }
      }
      *(undefined1 *)((int)local_208 + 0x188 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x198) == 0) {
        FUN_00453000("speed.y");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if ((uVar8 != local_1e4) &&
         (((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
           ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0 ||
            (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                               ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                      ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))) &&
          (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
          *(uint *)(iVar6 + 0x184) < *(uint *)(uVar10 * 0x34 + 0x98 + DAT_01d9a1ec))))) {
        if (*(int *)(iVar6 + 0x230) == 0 && *(int *)(iVar6 + 0x234) == 0) {
          *(uint *)(iVar6 + 0x230) = local_1f0;
          *(int *)(iVar6 + 0x234) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 2) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_18 = (float)(fVar12 * (float10)80.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_18;
        (&DAT_00886ee8)[iVar6 * 4] = 0xf;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 2;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x248 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 600) == 0) {
        FUN_00453000("walk_state");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if (((uVar8 != local_1e4) &&
          (((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
            (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0)) ||
           (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                              ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                     ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))) &&
         (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
         *(uint *)(iVar6 + 0x244) < *(uint *)(uVar10 * 0x34 + 0xcc + DAT_01d9a1ec))) {
        if (*(int *)(iVar6 + 0x2f0) == 0 && *(int *)(iVar6 + 0x2f4) == 0) {
          *(uint *)(iVar6 + 0x2f0) = local_1f0;
          *(int *)(iVar6 + 0x2f4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 3) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_48 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_48;
        (&DAT_00886ee8)[iVar6 * 4] = 0xd;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 3;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x308 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x318) == 0) {
        FUN_00453000("action_channels[0].next_action");
      }
      iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208;
      local_1f4 = (float)(uVar10 * 0x34);
      if (*(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x304 + (int)local_208) <
          *(uint *)((int)local_1f4 + 0x100 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x3b0) == 0 && *(int *)(iVar6 + 0x3b4) == 0) {
          *(uint *)(iVar6 + 0x3b0) = local_1f0;
          *(int *)(iVar6 + 0x3b4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 4) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_188 = (float)(fVar12 * (float10)50.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_188;
        (&DAT_00886ee8)[iVar6 * 4] = 0xf;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 4;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x3c8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x3d8 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("action_channels[1].next_action");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x3c4 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x134 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x470) == 0 && *(int *)(iVar6 + 0x474) == 0) {
          *(uint *)(iVar6 + 0x470) = local_1f0;
          *(int *)(iVar6 + 0x474) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 5) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_c8 = (float)(fVar12 * (float10)10.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_c8;
        (&DAT_00886ee8)[iVar6 * 4] = 0xf;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 5;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x488 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x498) == 0) {
        FUN_00453000("control.look_dirf");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if ((uVar8 != local_1e4) &&
         (((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
           ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0 ||
            (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                               ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                      ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))) &&
          (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
          *(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x484 + (int)local_208) <
          *(uint *)((int)local_1f4 + 0x168 + DAT_01d9a1ec))))) {
        if (*(int *)(iVar6 + 0x530) == 0 && *(int *)(iVar6 + 0x534) == 0) {
          *(uint *)(iVar6 + 0x530) = local_1f0;
          *(int *)(iVar6 + 0x534) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 6) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_168 = (float)(fVar12 * (float10)90.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_168;
        (&DAT_00886ee8)[iVar6 * 4] = 0xf;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 6;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x548 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x558) == 0) {
        FUN_00453000("control.look_dir.z");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if (((uVar8 != local_1e4) &&
          ((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
           ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0 ||
            (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                               ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                      ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))))) &&
         (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
         *(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x544 + (int)local_208) <
         *(uint *)((int)local_1f4 + 0x19c + DAT_01d9a1ec))) {
        if (*(int *)(iVar6 + 0x5f0) == 0 && *(int *)(iVar6 + 0x5f4) == 0) {
          *(uint *)(iVar6 + 0x5f0) = local_1f0;
          *(int *)(iVar6 + 0x5f4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 7) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_68 = (float)(fVar12 * (float10)10.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_68;
        (&DAT_00886ee8)[iVar6 * 4] = 0xe;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 7;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x608 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x618) == 0) {
        FUN_00453000("wielded_item[0]");
      }
      iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208;
      if (*(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x604 + (int)local_208) <
          *(uint *)((int)local_1f4 + 0x1d0 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x6b0) == 0 && *(int *)(iVar6 + 0x6b4) == 0) {
          *(uint *)(iVar6 + 0x6b0) = local_1f0;
          *(int *)(iVar6 + 0x6b4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 8) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_148 = (float)(fVar12 * (float10)150.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_148;
        (&DAT_00886ee8)[iVar6 * 4] = 8;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 8;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x6c8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x6d8 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("wielded_item[1]");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x6c4 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x204 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x770) == 0 && *(int *)(iVar6 + 0x774) == 0) {
          *(uint *)(iVar6 + 0x770) = local_1f0;
          *(int *)(iVar6 + 0x774) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 9) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_1b8 = (float)(fVar12 * (float10)150.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_1b8;
        (&DAT_00886ee8)[iVar6 * 4] = 8;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 9;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x788 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x798) == 0) {
        FUN_00453000("acceleration_state");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if (((uVar8 != local_1e4) &&
          (((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
            (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0)) ||
           (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                              ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                     ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))) &&
         (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
         *(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x784 + (int)local_208) <
         *(uint *)((int)local_1f4 + 0x238 + DAT_01d9a1ec))) {
        if (*(int *)(iVar6 + 0x830) == 0 && *(int *)(iVar6 + 0x834) == 0) {
          *(uint *)(iVar6 + 0x830) = local_1f0;
          *(int *)(iVar6 + 0x834) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 10) * 0x34 + DAT_01d9a1ec + 0x30));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_128 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_128;
        (&DAT_00886ee8)[iVar6 * 4] = 7;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 10;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x848 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x858) == 0) {
        FUN_00453000("strafe_state");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if (((uVar8 != local_1e4) &&
          ((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
           ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0 ||
            (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                               ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                      ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))))) &&
         (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
         *(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x844 + (int)local_208) <
         *(uint *)((int)local_1f4 + 0x26c + DAT_01d9a1ec))) {
        if (*(int *)(iVar6 + 0x8f0) == 0 && *(int *)(iVar6 + 0x8f4) == 0) {
          *(uint *)(iVar6 + 0x8f0) = local_1f0;
          *(int *)(iVar6 + 0x8f4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0xb) * 0x34 + DAT_01d9a1ec + 0x30))
        ;
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_28 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_28;
        (&DAT_00886ee8)[iVar6 * 4] = 7;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0xb;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x908 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x918) == 0) {
        FUN_00453000("horse_turn_state");
      }
      uVar8 = (&DAT_00de9004)[iVar5 * 0x4084];
      if (((uVar8 != local_1e4) &&
          ((((int)uVar8 < 0 || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
           ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 4 +
                     (uVar8 & 0xf) * 0x6200) == 0 ||
            (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                               ((uint)(&DAT_00de9004)[iVar5 * 0x4084] >> 4) * 4) + 0x114 +
                      ((&DAT_00de9004)[iVar5 * 0x4084] & 0xf) * 0x6200) != local_1e4)))))) &&
         (iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208,
         *(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x904 + (int)local_208) <
         *(uint *)((int)local_1f4 + 0x2a0 + DAT_01d9a1ec))) {
        if (*(int *)(iVar6 + 0x9b0) == 0 && *(int *)(iVar6 + 0x9b4) == 0) {
          *(uint *)(iVar6 + 0x9b0) = local_1f0;
          *(int *)(iVar6 + 0x9b4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0xc) * 0x34 + DAT_01d9a1ec + 0x30))
        ;
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_108 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_108;
        (&DAT_00886ee8)[iVar6 * 4] = 8;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0xc;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x9c8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + *(int *)(&DAT_00de8fcc + iVar11) + 0x9d8) == 0) {
        FUN_00453000("hit_points_int");
      }
      iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + (int)local_208;
      if (*(uint *)(*(int *)(&DAT_00de8fcc + iVar11) + 0x9c4 + (int)local_208) <
          *(uint *)((int)local_1f4 + 0x2d4 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xa70) == 0 && *(int *)(iVar6 + 0xa74) == 0) {
          *(uint *)(iVar6 + 0xa70) = local_1f0;
          *(int *)(iVar6 + 0xa74) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0xd) * 0x34 + DAT_01d9a1ec + 0x30))
        ;
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_88 = (float)(fVar12 * (float10)10.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_88;
        (&DAT_00886ee8)[iVar6 * 4] = 0x10;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0xd;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xa88 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xa98 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[0].item_flags");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xa84 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x308 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xb30) == 0 && *(int *)(iVar6 + 0xb34) == 0) {
          *(uint *)(iVar6 + 0xb30) = local_1f0;
          *(int *)(iVar6 + 0xb34) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0xe) * 0x34 + DAT_01d9a1ec + 0x30))
        ;
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_e8 = (float)(fVar12 * (float10)30.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_e8;
        (&DAT_00886ee8)[iVar6 * 4] = 0x25;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0xe;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xb48 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xb58 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[1].item_flags");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xb44 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x33c + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xbf0) == 0 && *(int *)(iVar6 + 0xbf4) == 0) {
          *(uint *)(iVar6 + 0xbf0) = local_1f0;
          *(int *)(iVar6 + 0xbf4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0xf) * 0x34 + DAT_01d9a1ec + 0x30))
        ;
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_1a8 = (float)(fVar12 * (float10)30.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_1a8;
        (&DAT_00886ee8)[iVar6 * 4] = 0x25;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0xf;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xc08 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xc18 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[2].item_flags");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xc04 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x370 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xcb0) == 0 && *(int *)(iVar6 + 0xcb4) == 0) {
          *(uint *)(iVar6 + 0xcb0) = local_1f0;
          *(int *)(iVar6 + 0xcb4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x10) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_198 = (float)(fVar12 * (float10)30.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_198;
        (&DAT_00886ee8)[iVar6 * 4] = 0x25;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x10;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xcc8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xcd8 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[3].item_flags");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xcc4 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x3a4 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xd70) == 0 && *(int *)(iVar6 + 0xd74) == 0) {
          *(uint *)(iVar6 + 0xd70) = local_1f0;
          *(int *)(iVar6 + 0xd74) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x11) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_178 = (float)(fVar12 * (float10)30.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_178;
        (&DAT_00886ee8)[iVar6 * 4] = 0x25;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x11;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xd88 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xd98 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[0].id");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xd84 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x3d8 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xe30) == 0 && *(int *)(iVar6 + 0xe34) == 0) {
          *(uint *)(iVar6 + 0xe30) = local_1f0;
          *(int *)(iVar6 + 0xe34) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x12) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_158 = (float)(fVar12 * (float10)200.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_158;
        (&DAT_00886ee8)[iVar6 * 4] = 0x13;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x12;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xe48 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xe58 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[1].id");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xe44 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x40c + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xef0) == 0 && *(int *)(iVar6 + 0xef4) == 0) {
          *(uint *)(iVar6 + 0xef0) = local_1f0;
          *(int *)(iVar6 + 0xef4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x13) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_138 = (float)(fVar12 * (float10)200.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_138;
        (&DAT_00886ee8)[iVar6 * 4] = 0x13;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x13;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xf08 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xf18 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[2].id");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xf04 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x440 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0xfb0) == 0 && *(int *)(iVar6 + 0xfb4) == 0) {
          *(uint *)(iVar6 + 0xfb0) = local_1f0;
          *(int *)(iVar6 + 0xfb4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x14) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_118 = (float)(fVar12 * (float10)200.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_118;
        (&DAT_00886ee8)[iVar6 * 4] = 0x13;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x14;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0xfc8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0xfd8 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("items[3].id");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0xfc4 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x474 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x1070) == 0 && *(int *)(iVar6 + 0x1074) == 0) {
          *(uint *)(iVar6 + 0x1070) = local_1f0;
          *(int *)(iVar6 + 0x1074) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x15) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_f8 = (float)(fVar12 * (float10)200.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_f8;
        (&DAT_00886ee8)[iVar6 * 4] = 0x13;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x15;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x1088 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x1098 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("item_alternative_usages[0]");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x1084 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x4a8 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x1130) == 0 && *(int *)(iVar6 + 0x1134) == 0) {
          *(uint *)(iVar6 + 0x1130) = local_1f0;
          *(int *)(iVar6 + 0x1134) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x16) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_d8 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_d8;
        (&DAT_00886ee8)[iVar6 * 4] = 6;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x16;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x1148 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x1158 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("item_alternative_usages[1]");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x1144 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x4dc + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x11f0) == 0 && *(int *)(iVar6 + 0x11f4) == 0) {
          *(uint *)(iVar6 + 0x11f0) = local_1f0;
          *(int *)(iVar6 + 0x11f4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x17) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_b8 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_b8;
        (&DAT_00886ee8)[iVar6 * 4] = 6;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x17;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x1208 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x1218 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("item_alternative_usages[2]");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x1204 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x510 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x12b0) == 0 && *(int *)(iVar6 + 0x12b4) == 0) {
          *(uint *)(iVar6 + 0x12b0) = local_1f0;
          *(int *)(iVar6 + 0x12b4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x18) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_98 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_98;
        (&DAT_00886ee8)[iVar6 * 4] = 6;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x18;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x12c8 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x12d8 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("item_alternative_usages[3]");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x12c4 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x544 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x1370) == 0 && *(int *)(iVar6 + 0x1374) == 0) {
          *(uint *)(iVar6 + 0x1370) = local_1f0;
          *(int *)(iVar6 + 0x1374) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x19) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_78 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_78;
        (&DAT_00886ee8)[iVar6 * 4] = 6;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x19;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 5000 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x1398 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("couched_lance_mode");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x1384 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x578 + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x1430) == 0 && *(int *)(iVar6 + 0x1434) == 0) {
          *(uint *)(iVar6 + 0x1430) = local_1f0;
          *(int *)(iVar6 + 0x1434) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x1a) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_58 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_58;
        (&DAT_00886ee8)[iVar6 * 4] = 6;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x1a;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)((int)local_208 + 0x1448 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
      if (*(int *)((int)local_208 + 0x1458 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
        FUN_00453000("group_no");
      }
      iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
      if (*(uint *)((int)local_208 + 0x1444 + *(int *)(&DAT_00de8fcc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x5ac + DAT_01d9a1ec)) {
        if (*(int *)(iVar6 + 0x14f0) == 0 && *(int *)(iVar6 + 0x14f4) == 0) {
          *(uint *)(iVar6 + 0x14f0) = local_1f0;
          *(int *)(iVar6 + 0x14f4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((uVar10 + 0x1b) * 0x34 + DAT_01d9a1ec + 0x30)
                                      );
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
        iVar6 = DAT_00886ee0;
        local_38 = (float)(fVar12 * (float10)100.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_38;
        (&DAT_00886ee8)[iVar6 * 4] = 0xd;
        (&DAT_00886eec)[iVar6 * 4] = 0;
        (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x1b;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      if (0x1c < (int)DAT_00dd842c) {
        *(undefined1 *)((int)local_208 + 0x1508 + *(int *)(&DAT_00de8fcc + iVar11)) = 0;
        if (*(int *)((int)local_208 + 0x1518 + *(int *)(&DAT_00de8fcc + iVar11)) == 0) {
          FUN_00453000("crouch_mode");
        }
        iVar6 = (int)local_208 + *(int *)(&DAT_00de8fcc + iVar11);
        if (*(uint *)((int)local_208 + 0x1504 + *(int *)(&DAT_00de8fcc + iVar11)) <
            *(uint *)((int)local_1f4 + 0x5e0 + DAT_01d9a1ec)) {
          if (*(int *)(iVar6 + 0x15b0) == 0 && *(int *)(iVar6 + 0x15b4) == 0) {
            *(uint *)(iVar6 + 0x15b0) = local_1f0;
            *(int *)(iVar6 + 0x15b4) = local_1ec;
          }
          fVar12 = (float10)FUN_0047dba0(*(undefined4 *)
                                          ((uVar10 + 0x1c) * 0x34 + DAT_01d9a1ec + 0x30));
          local_200 = (double)fVar12;
          fVar12 = (float10)FUN_0048bfb0(&local_1e4,param_2);
          iVar6 = DAT_00886ee0;
          local_1c8 = (float)(fVar12 * (float10)500.0 * (float10)local_200);
          (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_1c8;
          (&DAT_00886ee8)[iVar6 * 4] = 6;
          (&DAT_00886eec)[iVar6 * 4] = 0;
          (&DAT_00886ef0)[iVar6 * 4] = uVar10 + 0x1c;
          DAT_00886ee0 = DAT_00886ee0 + 1;
        }
      }
      uVar10 = uVar10 + DAT_00dd842c;
      local_1e4 = local_1e4 + 1;
    } while (uVar10 < (uint)((DAT_01d9a1f0 - DAT_01d9a1ec) / 0x34));
  }
  local_1dc = (DAT_01d9a200 - DAT_01d9a1fc) / 0x34;
  local_1f4 = 1.4013e-45;
  FUN_00485660(param_2,&local_1f4,&local_1dc);
  iVar5 = DAT_01d9a200 - DAT_01d9a1fc >> 0x1f;
  iVar6 = 0;
  local_208 = 0.0;
  local_1dc = 0;
  if ((DAT_01d9a200 - DAT_01d9a1fc) / 0x34 + iVar5 != iVar5) {
    local_1f4 = 0.0;
    do {
      *(undefined1 *)(iVar6 + 8 + *(int *)(&DAT_00de8fdc + iVar11)) = 0;
      if (*(int *)(*(int *)(&DAT_00de8fdc + iVar11) + iVar6 + 0x18) == 0) {
        FUN_00453000("score");
      }
      iVar5 = iVar6 + *(int *)(&DAT_00de8fdc + iVar11);
      if (*(uint *)(iVar6 + 4 + *(int *)(&DAT_00de8fdc + iVar11)) <
          *(uint *)((int)local_1f4 + 0x30 + DAT_01d9a1fc)) {
        if (*(int *)(iVar5 + 0xb0) == 0 && *(int *)(iVar5 + 0xb4) == 0) {
          *(uint *)(iVar5 + 0xb0) = local_1f0;
          *(int *)(iVar5 + 0xb4) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((int)local_1f4 + 0x30 + DAT_01d9a1fc));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048b780(&local_1dc,param_2);
        iVar5 = DAT_00886ee0;
        local_1c8 = (float)(fVar12 * (float10)150.0 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_1c8;
        (&DAT_00886ee8)[iVar5 * 4] = 0x12;
        (&DAT_00886eec)[iVar5 * 4] = 1;
        (&DAT_00886ef0)[iVar5 * 4] = local_208;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      *(undefined1 *)(iVar6 + 200 + *(int *)(&DAT_00de8fdc + iVar11)) = 0;
      if (*(int *)(*(int *)(&DAT_00de8fdc + iVar11) + iVar6 + 0xd8) == 0) {
        FUN_00453000("ping_time");
      }
      iVar5 = iVar6 + *(int *)(&DAT_00de8fdc + iVar11);
      if (*(uint *)(iVar6 + 0xc4 + *(int *)(&DAT_00de8fdc + iVar11)) <
          *(uint *)((int)local_1f4 + 100 + DAT_01d9a1fc)) {
        if (*(int *)(iVar5 + 0x170) == 0 && *(int *)(iVar5 + 0x174) == 0) {
          *(uint *)(iVar5 + 0x170) = local_1f0;
          *(int *)(iVar5 + 0x174) = local_1ec;
        }
        fVar12 = (float10)FUN_0047dba0(*(undefined4 *)((int)local_1f4 + 100 + DAT_01d9a1fc));
        local_200 = (double)fVar12;
        fVar12 = (float10)FUN_0048b780(&local_1dc,param_2);
        iVar5 = DAT_00886ee0;
        local_1cc = (int)local_208 + 1;
        local_1d8 = (float)(fVar12 * (float10)local_200);
        (&DAT_00886ee4)[DAT_00886ee0 * 4] = local_1d8;
        (&DAT_00886ee8)[iVar5 * 4] = 0xf;
        (&DAT_00886eec)[iVar5 * 4] = 1;
        (&DAT_00886ef0)[iVar5 * 4] = local_1cc;
        DAT_00886ee0 = DAT_00886ee0 + 1;
      }
      local_1dc = local_1dc + 1;
      local_208 = (float)((int)local_208 + 2);
      local_1f4 = (float)((int)local_1f4 + 0x68);
      iVar6 = iVar6 + 0x180;
    } while ((uint)local_208 < (uint)((DAT_01d9a200 - DAT_01d9a1fc) / 0x34));
  }
  iVar5 = *(int *)(&DAT_00de9178 + iVar11) * 8;
  if (iVar5 < *(int *)((int)param_1 + 0x5ec) + 500) {
    iVar5 = 0x2a30;
  }
  local_1e0 = iVar5 - *(int *)((int)param_1 + 0x5ec);
  iVar5 = 0;
  if (0 < DAT_00886ee0) {
    do {
      (&DAT_0087d2a0)[iVar5] = iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_00886ee0);
  }
  local_1f4 = 0.0;
  FUN_00496ac0(&local_1e0,&local_1f4,&DAT_00886ee0);
  iVar5 = 0;
  if (0 < DAT_008b7c24) {
    do {
      piVar1 = &DAT_008adfe4 + iVar5;
      iVar5 = iVar5 + 1;
      *(undefined1 *)
       (*(int *)(&DAT_00de8fcc + (&DAT_00886eec)[*piVar1 * 4] * 0x10 + iVar11) + 8 +
       (&DAT_00886ef0)[*piVar1 * 4] * 0xc0) = 1;
    } while (iVar5 < DAT_008b7c24);
  }
  iVar5 = DAT_01d9a1f0 - DAT_01d9a1ec >> 0x1f;
  local_208 = -NAN;
  local_20c = 0.0;
  if ((DAT_01d9a1f0 - DAT_01d9a1ec) / 0x34 + iVar5 != iVar5) {
    do {
      iVar5 = (int)local_20c * 0xc0;
      if (*(char *)(iVar5 + 8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xa8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xb0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xa0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xa4) =
             *(int *)(iVar6 + 0xa4) +
             ((local_1ec - *(int *)(iVar6 + 0xb4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xb8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0x22;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xb0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xb4 + iVar6) = 0;
        *(undefined4 *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_1f4 = (float)((int)local_20c - (int)local_208 & 0xffff);
        FUN_0046d930(&local_1f4);
        puVar3 = (undefined4 *)((int)local_20c * 0x34 + 0x10 + DAT_01d9a1ec);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_20c;
        local_208 = local_20c;
        puVar2 = (undefined4 *)(param_3 + (*(int *)(param_3 + 0x14) + 0x2b) * 0x18);
        *puVar2 = *puVar3;
        puVar2[1] = puVar3[1];
        puVar2[2] = puVar3[2];
        puVar2[3] = puVar3[3];
        local_1f4 = 0.01;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_1e0 = 0xbe4ccccd;
        local_204 = 1.54143e-44;
        local_200 = (double)CONCAT44(local_200._4_4_,(int)local_20c / (int)DAT_00dd842c);
        FUN_0047d2d0(&local_200,(int)local_20c * 0x34 + 0x10 + DAT_01d9a1ec,&local_204,&local_1e0,
                     &local_1f4);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(*(int *)(&DAT_00de8fcc + iVar11) + iVar5 + 200) != '\0') {
        piVar1 = (int *)(*(int *)(&DAT_00de8fcc + iVar11) + iVar5 + 0x168);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x170 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x160);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x164) =
             *(int *)(iVar6 + 0x164) +
             ((local_1ec - *(int *)(iVar6 + 0x174)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x178 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 10;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x170 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x174 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 1) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_200 = (double)CONCAT44(local_200._4_4_,0x3c23d70a);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        local_204 = -4.0;
        local_208 = (float)((int)local_20c + 1);
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_208;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_1f4 = 1.4013e-44;
        FUN_0046dc90(param_1,(float *)((int)local_20c * 0x34 + 0x3c + DAT_01d9a1ec),
                     (int *)&local_1f4,&local_204,(float *)&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(*(int *)(&DAT_00de8fcc + iVar11) + iVar5 + 0x188) != '\0') {
        piVar1 = (int *)(*(int *)(&DAT_00de8fcc + iVar11) + iVar5 + 0x228);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x230 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x220);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x224) =
             *(int *)(iVar6 + 0x224) +
             ((local_1ec - *(int *)(iVar6 + 0x234)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x238 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 10;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x230 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x234 + iVar6) = 0;
        *(undefined4 *)(((int)local_20c + 2U) * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) =
             DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 2) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_200 = (double)CONCAT44(local_200._4_4_,0x3d4ccccd);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        local_204 = -5.0;
        local_208 = (float)((int)local_20c + 2);
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_208;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_1f4 = 1.4013e-44;
        FUN_0046dc90(param_1,(float *)((int)local_20c * 0x34 + 0x70 + DAT_01d9a1ec),
                     (int *)&local_1f4,&local_204,(float *)&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x248 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x2e8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x2f0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x2e0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x2e4) =
             *(int *)(iVar6 + 0x2e4) +
             ((local_1ec - *(int *)(iVar6 + 0x2f4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x2f8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 8;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x2f0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x2f4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 3);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 3) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 1.12104e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x308 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x3a8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x3b0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x3a0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x3a4) =
             *(int *)(iVar6 + 0x3a4) +
             ((local_1ec - *(int *)(iVar6 + 0x3b4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x3b8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 10;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x3b0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x3b4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 4);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 4) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffff38);
        local_204 = 1.4013e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x3c8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x468);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x470 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x460);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x464) =
             *(int *)(iVar6 + 0x464) +
             ((local_1ec - *(int *)(iVar6 + 0x474)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x478 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 10;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x470 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x474 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 5);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 5) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffff38);
        local_204 = 1.4013e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x488 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x528);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x530 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x520);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x524) =
             *(int *)(iVar6 + 0x524) +
             ((local_1ec - *(int *)(iVar6 + 0x534)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x538 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 10;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x530 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x534 + iVar6) = 0;
        *(undefined4 *)(((int)local_20c + 6U) * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) =
             DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 6) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_200 = (double)CONCAT44(local_200._4_4_,0x3c23d70a);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        local_204 = -4.0;
        local_208 = (float)((int)local_20c + 6);
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_208;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_1f4 = 1.4013e-44;
        FUN_0046dc90(param_1,(float *)((int)local_20c * 0x34 + 0x140 + DAT_01d9a1ec),
                     (int *)&local_1f4,&local_204,(float *)&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x548 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x5e8);
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + iVar5;
        uVar8 = local_1f0 - *(uint *)(iVar6 + 0x5f0);
        puVar4 = (uint *)(iVar6 + 0x5e0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar8;
        *(int *)(iVar6 + 0x5e4) =
             *(int *)(iVar6 + 0x5e4) +
             ((local_1ec - *(int *)(iVar6 + 0x5f4)) - (uint)(local_1f0 < *(uint *)(iVar6 + 0x5f0)))
             + (uint)CARRY4(uVar10,uVar8);
        piVar1 = (int *)(iVar5 + 0x5f8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 9;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x5f0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x5f4 + iVar6) = 0;
        *(undefined4 *)(((int)local_20c + 7U) * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) =
             DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 7) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_200 = (double)CONCAT44(local_200._4_4_,0x3ba3d70a);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        local_204 = -1.01;
        local_208 = (float)((int)local_20c + 7);
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_208;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_1f4 = 1.26117e-44;
        FUN_0046dc90(param_1,(float *)((int)local_20c * 0x34 + 0x174 + DAT_01d9a1ec),
                     (int *)&local_1f4,&local_204,(float *)&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x608 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x6a8);
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11) + iVar5;
        uVar8 = local_1f0 - *(uint *)(iVar6 + 0x6b0);
        puVar4 = (uint *)(iVar6 + 0x6a0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar8;
        *(int *)(iVar6 + 0x6a4) =
             *(int *)(iVar6 + 0x6a4) +
             ((local_1ec - *(int *)(iVar6 + 0x6b4)) - (uint)(local_1f0 < *(uint *)(iVar6 + 0x6b0)))
             + (uint)CARRY4(uVar10,uVar8);
        piVar1 = (int *)(iVar5 + 0x6b8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 3;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x6b0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x6b4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 8);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 8) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 4.2039e-45;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x6c8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x768);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x770 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x760);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x764) =
             *(int *)(iVar6 + 0x764) +
             ((local_1ec - *(int *)(iVar6 + 0x774)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x778 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 3;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x770 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x774 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 9);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 9) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 4.2039e-45;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x788 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x828);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x830 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x820);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x824) =
             *(int *)(iVar6 + 0x824) +
             ((local_1ec - *(int *)(iVar6 + 0x834)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x838 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 2;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x830 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x834 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 10);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 10) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 2.8026e-45;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x848 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x8e8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x8f0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x8e0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x8e4) =
             *(int *)(iVar6 + 0x8e4) +
             ((local_1ec - *(int *)(iVar6 + 0x8f4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x8f8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 2;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x8f0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x8f4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0xb);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0xb) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 2.8026e-45;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x908 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x9a8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x9b0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x9a0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x9a4) =
             *(int *)(iVar6 + 0x9a4) +
             ((local_1ec - *(int *)(iVar6 + 0x9b4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x9b8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 3;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x9b0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x9b4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0xc);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0xc) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xfffffffe);
        local_204 = 4.2039e-45;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x9c8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xa68);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xa70 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xa60);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xa64) =
             *(int *)(iVar6 + 0xa64) +
             ((local_1ec - *(int *)(iVar6 + 0xa74)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xa78 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0xb;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xa70 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xa74 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0xd);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0xd) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 1.54143e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xa88 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xb28);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xb30 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xb20);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xb24) =
             *(int *)(iVar6 + 0xb24) +
             ((local_1ec - *(int *)(iVar6 + 0xb34)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xb38 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0x20;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xb30 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xb34 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0xe);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0xe) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 4.48416e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xb48 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xbe8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xbf0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xbe0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xbe4) =
             *(int *)(iVar6 + 0xbe4) +
             ((local_1ec - *(int *)(iVar6 + 0xbf4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xbf8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0x20;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xbf0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xbf4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0xf);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0xf) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 4.48416e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xc08 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xca8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xcb0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xca0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xca4) =
             *(int *)(iVar6 + 0xca4) +
             ((local_1ec - *(int *)(iVar6 + 0xcb4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xcb8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0x20;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xcb0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xcb4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x10);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x10) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 4.48416e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xcc8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xd68);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xd70 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xd60);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xd64) =
             *(int *)(iVar6 + 0xd64) +
             ((local_1ec - *(int *)(iVar6 + 0xd74)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xd78 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0x20;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xd70 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xd74 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x11);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x11) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 4.48416e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xd88 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xe28);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xe30 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xe20);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xe24) =
             *(int *)(iVar6 + 0xe24) +
             ((local_1ec - *(int *)(iVar6 + 0xe34)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xe38 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0xe;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xe30 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xe34 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x12);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x12) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 1.96182e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xe48 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xee8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xef0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xee0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xee4) =
             *(int *)(iVar6 + 0xee4) +
             ((local_1ec - *(int *)(iVar6 + 0xef4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xef8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0xe;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xef0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xef4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x13);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x13) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 1.96182e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xf08 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0xfa8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xfb0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 4000);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xfa4) =
             *(int *)(iVar6 + 0xfa4) +
             ((local_1ec - *(int *)(iVar6 + 0xfb4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xfb8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0xe;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0xfb0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xfb4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x14);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x14) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 1.96182e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0xfc8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x1068);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x1070 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x1060);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x1064) =
             *(int *)(iVar6 + 0x1064) +
             ((local_1ec - *(int *)(iVar6 + 0x1074)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x1078 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 0xe;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x1070 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x1074 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x15);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x15) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 1.96182e-44;
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x1088 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x1128);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x1130 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x1120);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x1124) =
             *(int *)(iVar6 + 0x1124) +
             ((local_1ec - *(int *)(iVar6 + 0x1134)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x1138 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x1130 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x1134 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x16);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x16) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_204 = 1.4013e-45;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x1148 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x11e8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x11f0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x11e0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x11e4) =
             *(int *)(iVar6 + 0x11e4) +
             ((local_1ec - *(int *)(iVar6 + 0x11f4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x11f8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x11f0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x11f4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x17);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x17) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_204 = 1.4013e-45;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x1208 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x12a8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x12b0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x12a0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x12a4) =
             *(int *)(iVar6 + 0x12a4) +
             ((local_1ec - *(int *)(iVar6 + 0x12b4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x12b8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x12b0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x12b4 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x18);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x18) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_204 = 1.4013e-45;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x12c8 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x1368);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x1370 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x1360);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x1364) =
             *(int *)(iVar6 + 0x1364) +
             ((local_1ec - *(int *)(iVar6 + 0x1374)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x1378 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x1370 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x1374 + iVar6) = 0;
        local_204 = (float)((int)local_20c + 0x19);
        *(undefined4 *)((int)local_204 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x19) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 0;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_204;
        local_208 = local_204;
        iVar6 = (int)local_204 * 0x34;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_204 = 1.4013e-45;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        FUN_0047d4a0(iVar6 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 5000 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x1428);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x1430 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x1420);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x1424) =
             *(int *)(iVar6 + 0x1424) +
             ((local_1ec - *(int *)(iVar6 + 0x1434)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x1438 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x1430 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x1434 + iVar6) = 0;
        local_1f4 = (float)((int)local_20c + 0x1a);
        *(undefined4 *)((int)local_1f4 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x1a) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_208 = local_1f4;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        FUN_00491b50(&local_200,&local_208);
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 1.4013e-45;
        FUN_0047d4a0((int)local_1f4 * 0x34 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 0x1448 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x14e8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x14f0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x14e0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x14e4) =
             *(int *)(iVar6 + 0x14e4) +
             ((local_1ec - *(int *)(iVar6 + 0x14f4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x14f8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 8;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x14f0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x14f4 + iVar6) = 0;
        local_1f4 = (float)((int)local_20c + 0x1b);
        *(undefined4 *)((int)local_1f4 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x1b) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_208 = local_1f4;
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        FUN_00491b50(&local_200,&local_208);
        local_200 = (double)CONCAT44(local_200._4_4_,0xffffffff);
        local_204 = 1.12104e-44;
        FUN_0047d4a0((int)local_1f4 * 0x34 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if ((0x1c < (int)DAT_00dd842c) &&
         (*(char *)(iVar5 + 0x1508 + *(int *)(&DAT_00de8fcc + iVar11)) != '\0')) {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fcc + iVar11) + 0x15a8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0x15b0 + *(int *)(&DAT_00de8fcc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fcc + iVar11);
        puVar4 = (uint *)(iVar6 + 0x15a0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0x15a4) =
             *(int *)(iVar6 + 0x15a4) +
             ((local_1ec - *(int *)(iVar6 + 0x15b4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0x15b8 + *(int *)(&DAT_00de8fcc + iVar11));
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fcc + iVar11);
        *(undefined4 *)(iVar5 + 0x15b0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x15b4 + iVar6) = 0;
        fVar9 = (float)((int)local_20c + 0x1c);
        *(undefined4 *)((int)fVar9 * 0xc0 + *(int *)(&DAT_00de8fcc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_20c - (int)local_208) + 0x1c) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_208 = fVar9;
        FUN_00491b50(&local_200,&local_208);
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 1.4013e-45;
        FUN_0047d4a0((int)fVar9 * 0x34 + DAT_01d9a1ec,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      local_20c = (float)((int)local_20c + DAT_00dd842c);
    } while ((uint)local_20c < (uint)((DAT_01d9a1f0 - DAT_01d9a1ec) / 0x34));
  }
  local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
  FUN_0046d930(&local_200);
  iVar5 = DAT_01d9a200 - DAT_01d9a1fc >> 0x1f;
  local_208 = -NAN;
  local_1f4 = 0.0;
  if ((DAT_01d9a200 - DAT_01d9a1fc) / 0x34 + iVar5 != iVar5) {
    do {
      iVar5 = (int)local_1f4 * 0xc0;
      if (*(char *)(iVar5 + 8 + *(int *)(&DAT_00de8fdc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fdc + iVar11) + 0xa8);
        *piVar1 = *piVar1 + 1;
        puVar4 = (uint *)(iVar5 + 0xb0 + *(int *)(&DAT_00de8fdc + iVar11));
        uVar8 = *puVar4;
        uVar7 = local_1f0 - *puVar4;
        iVar6 = iVar5 + *(int *)(&DAT_00de8fdc + iVar11);
        puVar4 = (uint *)(iVar6 + 0xa0);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar7;
        *(int *)(iVar6 + 0xa4) =
             *(int *)(iVar6 + 0xa4) +
             ((local_1ec - *(int *)(iVar6 + 0xb4)) - (uint)(local_1f0 < uVar8)) +
             (uint)CARRY4(uVar10,uVar7);
        piVar1 = (int *)(iVar5 + 0xb8 + *(int *)(&DAT_00de8fdc + iVar11));
        *piVar1 = *piVar1 + 0xd;
        iVar6 = *(int *)(&DAT_00de8fdc + iVar11);
        *(undefined4 *)(iVar5 + 0xb0 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xb4 + iVar6) = 0;
        *(undefined4 *)(iVar5 + *(int *)(&DAT_00de8fdc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,(int)local_1f4 - (int)local_208) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 1;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_1f4;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_208 = local_1f4;
        local_1e0 = (uint)*(ushort *)((int)local_1f4 * 0x34 + DAT_01d9a1fc);
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 1.82169e-44;
        FUN_0047daa0(&local_1e0,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      if (*(char *)(iVar5 + 200 + *(int *)(&DAT_00de8fdc + iVar11)) != '\0') {
        piVar1 = (int *)(iVar5 + *(int *)(&DAT_00de8fdc + iVar11) + 0x168);
        *piVar1 = *piVar1 + 1;
        iVar6 = *(int *)(&DAT_00de8fdc + iVar11) + iVar5;
        uVar8 = local_1f0 - *(uint *)(iVar6 + 0x170);
        puVar4 = (uint *)(iVar6 + 0x160);
        uVar10 = *puVar4;
        *puVar4 = *puVar4 + uVar8;
        *(int *)(iVar6 + 0x164) =
             *(int *)(iVar6 + 0x164) +
             ((local_1ec - *(int *)(iVar6 + 0x174)) - (uint)(local_1f0 < *(uint *)(iVar6 + 0x170)))
             + (uint)CARRY4(uVar10,uVar8);
        piVar1 = (int *)(iVar5 + 0x178 + *(int *)(&DAT_00de8fdc + iVar11));
        *piVar1 = *piVar1 + 10;
        iVar6 = *(int *)(&DAT_00de8fdc + iVar11);
        *(undefined4 *)(iVar5 + 0x170 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0x174 + iVar6) = 0;
        *(undefined4 *)(iVar5 + 0xc0 + *(int *)(&DAT_00de8fdc + iVar11)) = DAT_01d9a468;
        local_200 = (double)(CONCAT44(local_200._4_4_,((int)local_1f4 - (int)local_208) + 1) &
                            0xffffffff0000ffff);
        FUN_0046d930(&local_200);
        local_208 = (float)((int)local_1f4 + 1);
        *(undefined4 *)(param_3 + 0x400 + *(int *)(param_3 + 0x14) * 0x18) = 1;
        *(float *)(param_3 + 0x404 + *(int *)(param_3 + 0x14) * 0x18) = local_208;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        local_1e0 = (uint)*(ushort *)((int)local_1f4 * 0x34 + 0x40 + DAT_01d9a1fc);
        local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
        local_204 = 1.4013e-44;
        FUN_0046db60(&local_1e0,&local_204,&local_200);
        if (0x2a2f < *(int *)((int)param_1 + 0x5ec)) break;
      }
      local_1f4 = (float)((int)local_1f4 + 2);
    } while ((uint)local_1f4 < (uint)((DAT_01d9a200 - DAT_01d9a1fc) / 0x34));
  }
  local_200 = (double)((ulonglong)local_200 & 0xffffffff00000000);
  FUN_0046d930(&local_200);
  return;
}

