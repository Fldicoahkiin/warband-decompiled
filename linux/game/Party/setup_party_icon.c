// Party::setup_party_icon()  Linux 0xe73050

/* Party::setup_party_icon() */

void __thiscall Party::setup_party_icon(Party *this)

{
  int *piVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  Party PVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  code *pcVar12;
  int iVar13;
  rglParticle_system *prVar14;
  rglMesh *prVar15;
  rglMesh *prVar16;
  rglMesh *prVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  long in_FS_OFFSET;
  uint uVar27;
  undefined1 auVar28 [12];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 local_bc;
  rglMesh *local_b8;
  rglMesh *local_b0;
  undefined8 local_a8;
  rglParticle_system *local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x5428] != (Party)0x0) {
    lVar21 = *(long *)(this + 0x5418);
    lVar23 = *(long *)(this + 0x5410);
    this[0x5428] = (Party)0x0;
    if (lVar21 - lVar23 >> 2 != 0) {
      uVar22 = 0;
      do {
        piVar1 = (int *)(lVar23 + uVar22 * 4);
        iVar13 = *piVar1;
        if ((-1 < iVar13) && (iVar13 < DAT_0215a648)) {
          prVar14 = ::operator_new(0x1d0);
          *(undefined8 *)(prVar14 + 0x18) = 0;
          *(undefined8 *)(prVar14 + 0x20) = 0;
          *(undefined8 *)(prVar14 + 0x28) = 0;
          *(undefined4 *)(prVar14 + 0x1cc) = 0;
          *(undefined8 *)prVar14 = 0;
          *(undefined8 *)(prVar14 + 8) = 0;
          *(undefined4 *)(prVar14 + 0x104) = 0;
          *(undefined4 *)(prVar14 + 0x198) = 0;
          *(undefined4 *)(prVar14 + 0x19c) = 0;
          *(undefined4 *)(prVar14 + 0x1a0) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x1a8) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x1ac) = 0;
          *(undefined4 *)(prVar14 + 0x1b0) = 0;
          *(undefined4 *)(prVar14 + 0x1b4) = 0;
          *(undefined4 *)(prVar14 + 0x1b8) = 0;
          *(undefined4 *)(prVar14 + 0x100) = 0;
          *(undefined4 *)(prVar14 + 0x148) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x14c) = 0;
          *(undefined4 *)(prVar14 + 0x150) = 0;
          *(undefined4 *)(prVar14 + 0x158) = 0;
          *(undefined4 *)(prVar14 + 0x15c) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x160) = 0;
          *(undefined4 *)(prVar14 + 0x168) = 0;
          *(undefined4 *)(prVar14 + 0x16c) = 0;
          *(undefined4 *)(prVar14 + 0x170) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x178) = 0;
          *(undefined4 *)(prVar14 + 0x17c) = 0;
          *(undefined4 *)(prVar14 + 0x180) = 0;
          *(undefined4 *)(prVar14 + 0x108) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x10c) = 0;
          *(undefined4 *)(prVar14 + 0x110) = 0;
          *(undefined4 *)(prVar14 + 0x118) = 0;
          *(undefined4 *)(prVar14 + 0x11c) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x120) = 0;
          *(undefined4 *)(prVar14 + 0x128) = 0;
          *(undefined4 *)(prVar14 + 300) = 0;
          *(undefined4 *)(prVar14 + 0x130) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x138) = 0;
          *(undefined4 *)(prVar14 + 0x13c) = 0;
          *(undefined4 *)(prVar14 + 0x140) = 0;
          *(undefined4 *)(prVar14 + 0x188) = 0;
          *(undefined4 *)(prVar14 + 0x18c) = 0;
          *(undefined4 *)(prVar14 + 400) = 0;
          *(undefined4 *)(prVar14 + 0xfc) = 1;
          *(undefined4 *)(prVar14 + 0xb8) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0xbc) = 0;
          *(undefined4 *)(prVar14 + 0xc0) = 0;
          *(undefined4 *)(prVar14 + 200) = 0;
          *(undefined4 *)(prVar14 + 0xcc) = 0;
          *(undefined4 *)(prVar14 + 0xd0) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x8c) = 0x3f000000;
          *(undefined4 *)(prVar14 + 0x90) = 0x3f000000;
          *(undefined4 *)(prVar14 + 0x3c) = 0;
          *(undefined4 *)(prVar14 + 0x40) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x44) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x48) = 0;
          *(undefined4 *)(prVar14 + 0x4c) = 0;
          *(undefined4 *)(prVar14 + 0x50) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x54) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x58) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x5c) = 0;
          *(undefined4 *)(prVar14 + 0x60) = 0x3f800000;
          *(undefined4 *)(prVar14 + 100) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x68) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x6c) = 0;
          *(undefined4 *)(prVar14 + 0x70) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x74) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x78) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x7c) = 0;
          *(undefined4 *)(prVar14 + 0x80) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x84) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x88) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0xd8) = 0;
          *(undefined4 *)(prVar14 + 0xdc) = 0;
          *(undefined4 *)(prVar14 + 0xe0) = 0xc11ccccd;
          *(undefined4 *)(prVar14 + 0x94) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x98) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x9c) = 0;
          *(undefined4 *)(prVar14 + 0xa0) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0xa4) = 0;
          *(undefined4 *)(prVar14 + 0xa8) = 0;
          *(undefined4 *)(prVar14 + 0xac) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0xb0) = 0;
          *(undefined4 *)(prVar14 + 0x1bc) = 0xffffffff;
          *(undefined4 *)(prVar14 + 0xec) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0xf0) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0xf4) = 0x3f800000;
          iVar13 = *piVar1;
          *(undefined4 *)(prVar14 + 0xe8) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x34) = 0;
          *(undefined4 *)(prVar14 + 0x30) = 0x3f800000;
          *(undefined4 *)(prVar14 + 0x38) = 0x3f000000;
          *(undefined8 *)(prVar14 + 0x10) = 0;
          *(undefined4 *)(prVar14 + 0x1c0) = 0;
          *(undefined4 *)(prVar14 + 0x1c4) = 0;
          *(undefined4 *)(prVar14 + 0x1c8) = 0;
          if ((-1 < iVar13) && (iVar13 < DAT_0215a648)) {
            lVar21 = (long)iVar13 * 0x1e0 + psys_manager;
            lVar23 = *(long *)(lVar21 + 0x138);
            if (lVar23 != 0) {
              *(long *)(prVar14 + 0x10) = lVar23;
              *(int *)(prVar14 + 0x1bc) = iVar13;
              uVar2 = *(undefined4 *)(lVar21 + 0x140);
              uVar9 = *(undefined8 *)(lVar21 + 0x160);
              *(undefined8 *)(prVar14 + 8) = *(undefined8 *)(lVar23 + 0x150);
              uVar27 = *(uint *)(lVar21 + 0x98);
              *(undefined4 *)(prVar14 + 0x1ac) = uVar2;
              *(undefined4 *)(prVar14 + 0xb4) = *(undefined4 *)(lVar21 + 0x14c);
              *(undefined4 *)(prVar14 + 0x38) = *(undefined4 *)(lVar21 + 0x150);
              *(undefined4 *)(prVar14 + 0xe8) = *(undefined4 *)(lVar21 + 0x154);
              *(undefined4 *)(prVar14 + 0x30) = *(undefined4 *)(lVar21 + 0x158);
              uVar2 = *(undefined4 *)(lVar21 + 0x15c);
              *(undefined8 *)(prVar14 + 0x3c) = uVar9;
              uVar9 = *(undefined8 *)(lVar21 + 0x170);
              *(undefined4 *)(prVar14 + 0x34) = uVar2;
              *(undefined8 *)(prVar14 + 0x4c) = uVar9;
              *(undefined8 *)(prVar14 + 0x5c) = *(undefined8 *)(lVar21 + 0x180);
              *(undefined8 *)(prVar14 + 0x6c) = *(undefined8 *)(lVar21 + 400);
              *(undefined8 *)(prVar14 + 0x7c) = *(undefined8 *)(lVar21 + 0x1a0);
              *(undefined8 *)(prVar14 + 0x44) = *(undefined8 *)(lVar21 + 0x168);
              *(undefined8 *)(prVar14 + 0x54) = *(undefined8 *)(lVar21 + 0x178);
              *(undefined8 *)(prVar14 + 100) = *(undefined8 *)(lVar21 + 0x188);
              uVar2 = *(undefined4 *)(lVar21 + 0x1d4);
              *(undefined8 *)(prVar14 + 0x74) = *(undefined8 *)(lVar21 + 0x198);
              uVar9 = *(undefined8 *)(lVar21 + 0x1a8);
              *(undefined4 *)(prVar14 + 0x1c4) = uVar2;
              *(undefined4 *)(prVar14 + 0x1c8) = *(undefined4 *)(lVar21 + 0x1d8);
              *(undefined8 *)(prVar14 + 0x84) = uVar9;
              uVar2 = *(undefined4 *)(lVar21 + 0x1d0);
              *(uint *)(prVar14 + 0xfc) = uVar27 & 0xfffffffe;
              local_88 = 0x3f800000;
              uStack_84 = 0;
              local_80 = 0;
              local_78 = 0;
              uStack_74 = 0x3f800000;
              local_70 = 0;
              *(undefined8 *)(prVar14 + 0x148) = 0x3f800000;
              local_68 = 0;
              uStack_64 = 0;
              local_60 = 0x3f800000;
              local_58 = 0;
              *(ulong *)(prVar14 + 0x150) = (ulong)uStack_7c << 0x20;
              uStack_54 = 0;
              local_50 = 0;
              *(undefined8 *)(prVar14 + 0x158) = 0x3f80000000000000;
              *(ulong *)(prVar14 + 0x160) = (ulong)uStack_6c << 0x20;
              *(undefined8 *)(prVar14 + 0x168) = 0;
              *(ulong *)(prVar14 + 0x170) = CONCAT44(uStack_5c,0x3f800000);
              *(undefined8 *)(prVar14 + 0x178) = 0;
              *(ulong *)(prVar14 + 0x180) = (ulong)uStack_4c << 0x20;
              uVar9 = *(undefined8 *)(lVar21 + 0x1b8);
              *(undefined8 *)(prVar14 + 0x188) = *(undefined8 *)(lVar21 + 0x1b0);
              *(undefined8 *)(prVar14 + 400) = uVar9;
              uVar9 = *(undefined8 *)(lVar21 + 0x1c0);
              uVar10 = *(undefined8 *)(lVar21 + 0x1c8);
              *(undefined4 *)(prVar14 + 0x1a8) = uVar2;
              *(undefined8 *)(prVar14 + 0x198) = uVar9;
              *(undefined8 *)(prVar14 + 0x1a0) = uVar10;
              if ((uVar27 & 2) != 0) {
                *(undefined4 *)(prVar14 + 0x1b4) = 1000000000;
                *(undefined4 *)(prVar14 + 0x1b0) = 1000000000;
              }
            }
          }
          plVar25 = *(long **)(this + 0x53b8);
          if (*(code **)(*plVar25 + 0xe8) == rglStrategic_entity::add_particle_system) {
            puVar8 = (undefined8 *)plVar25[100];
            local_a0 = prVar14;
            if (puVar8 == (undefined8 *)plVar25[0x65]) {
              std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
              _M_emplace_back_aux<rglParticle_system*const&>
                        ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)
                         (plVar25 + 99),&local_a0);
              lVar23 = *(long *)(this + 0x5410);
              lVar21 = *(long *)(this + 0x5418);
            }
            else {
              lVar23 = 0;
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = prVar14;
                lVar23 = plVar25[100];
              }
              lVar21 = *(long *)(this + 0x5418);
              plVar25[100] = lVar23 + 8;
              lVar23 = *(long *)(this + 0x5410);
            }
          }
          else {
            (**(code **)(*plVar25 + 0xe8))(plVar25,prVar14);
            lVar23 = *(long *)(this + 0x5410);
            lVar21 = *(long *)(this + 0x5418);
          }
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < (ulong)(lVar21 - lVar23 >> 2));
    }
  }
  iVar13 = *(int *)(this + 0x23c);
  lVar26 = (ulong)(byte)this[600] * 0x168;
  prVar15 = (rglMesh *)
            rglResource_manager::get_mesh
                      ((rglResource_manager *)rgl_rm,(rglString *)(lVar26 + map_icons + 0xa0));
  prVar15 = (rglMesh *)rglMesh::create_reference_copy(prVar15);
  local_88 = *(undefined4 *)(map_icons + 0x138 + lVar26);
  uStack_84 = local_88;
  local_80 = local_88;
  rglMat3::apply_scale_local((rglMat3 *)(prVar15 + 0x278),(rglVec3 *)&local_88);
  lVar23 = cur_game;
  lVar21 = lVar26 + map_icons;
  *(rglMesh **)(cur_game + 0x197e0) = prVar15;
  *(undefined8 *)(lVar23 + 0x197d8) = 0;
  basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
  Simple_trigger_list::tick((Simple_trigger_list *)(lVar21 + 0x150),-0x46);
  if (iVar13 < 1) {
    prVar16 = (rglMesh *)0x0;
  }
  else {
    lVar23 = (long)iVar13 * 0x168;
    prVar16 = (rglMesh *)
              rglResource_manager::get_mesh
                        ((rglResource_manager *)rgl_rm,(rglString *)(lVar23 + map_icons + 0xa0));
    prVar16 = (rglMesh *)rglMesh::create_copy(prVar16);
    rglMesh::translate_vertices(prVar16,(rglTrueVec3 *)(lVar26 + map_icons + 0x140));
    if (((byte)this[0x259] & 4) == 0) {
      local_88 = *(undefined4 *)(map_icons + 0x138 + lVar23);
      uStack_84 = local_88;
      local_80 = local_88;
      rglMat3::apply_scale_local((rglMat3 *)(prVar16 + 0x278),(rglVec3 *)&local_88);
    }
    else {
      local_88 = 0x3f800000;
      uStack_84 = 0;
      local_80 = 0;
      local_78 = 0;
      uStack_74 = 0x3f800000;
      local_70 = 0;
      local_68 = 0;
      uStack_64 = 0;
      local_60 = 0x3f800000;
      local_a8._0_4_ = 1.5707964;
      rglMat3::rotate_about_up((rglMat3 *)&local_88,(float *)&local_a8);
      local_a8 = (rglMesh *)(CONCAT44(local_a8._4_4_,*(undefined4 *)(this + 0x168)) ^ 0x80000000);
      rglMat3::rotate_about_up((rglMat3 *)&local_88,(float *)&local_a8);
      *(ulong *)(prVar16 + 0x278) = CONCAT44(uStack_84,local_88);
      *(ulong *)(prVar16 + 0x280) = CONCAT44(uStack_7c,local_80);
      *(ulong *)(prVar16 + 0x288) = CONCAT44(uStack_74,local_78);
      *(ulong *)(prVar16 + 0x290) = CONCAT44(uStack_6c,local_70);
      *(ulong *)(prVar16 + 0x298) = CONCAT44(uStack_64,local_68);
      *(ulong *)(prVar16 + 0x2a0) = CONCAT44(uStack_5c,local_60);
      local_98 = *(float *)(map_icons + 0x138 + lVar23) * 1.5;
      local_94 = local_98;
      local_90 = local_98;
      rglMat3::apply_scale_local((rglMat3 *)(prVar16 + 0x278),(rglVec3 *)&local_98);
    }
    lVar21 = cur_game;
    lVar23 = lVar23 + map_icons;
    *(rglMesh **)(cur_game + 0x197e0) = prVar16;
    *(undefined8 *)(lVar21 + 0x197d8) = 0;
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar23 + 0x150),-0x46);
  }
  prVar17 = (rglMesh *)0x0;
  if (0 < *(int *)(this + 0x240)) {
    prVar17 = (rglMesh *)
              rglResource_manager::get_mesh
                        ((rglResource_manager *)rgl_rm,
                         (rglString *)((long)*(int *)(this + 0x240) * 0x168 + map_icons + 0xa0));
    prVar17 = (rglMesh *)rglMesh::create_reference_copy(prVar17);
    local_88 = *(undefined4 *)((long)*(int *)(this + 0x240) * 0x168 + map_icons + 0x138);
    uStack_84 = local_88;
    local_80 = local_88;
    rglMat3::apply_scale_local((rglMat3 *)(prVar17 + 0x278),(rglVec3 *)&local_88);
    lVar23 = cur_game;
    iVar13 = *(int *)(this + 0x240);
    *(rglMesh **)(cur_game + 0x197e0) = prVar17;
    *(undefined8 *)(lVar23 + 0x197d8) = 0;
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    Simple_trigger_list::tick
              ((Simple_trigger_list *)((long)iVar13 * 0x168 + map_icons + 0x150),-0x46);
  }
  plVar25 = *(long **)(this + 0x53f8);
  plVar24 = *(long **)(this + 0x53b8);
  if (plVar25 == (long *)0x0) {
    local_b8 = prVar15;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar24 + 0x24),&local_b8);
    (**(code **)(*plVar24 + 0x28))(plVar24);
    plVar24 = *(long **)(this + 0x53b8);
LAB_00e73bb0:
    plVar25 = *(long **)(this + 0x5400);
    if (plVar25 == (long *)0x0) {
LAB_00e73c65:
      if (prVar16 != (rglMesh *)0x0) {
        local_b0 = prVar16;
        std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar24 + 0x24),&local_b0);
        (**(code **)(*plVar24 + 0x28))(plVar24);
        plVar24 = *(long **)(this + 0x53b8);
      }
    }
    else {
      lVar23 = plVar24[0x24];
      if (plVar24[0x25] - lVar23 >> 3 == 0) goto LAB_00e73d5c;
      uVar22 = 0;
      while( true ) {
        if (*(long **)(lVar23 + uVar22 * 8) == plVar25) {
          if (plVar25 != (long *)0x0) {
            (**(code **)(*plVar25 + 8))();
            plVar24 = *(long **)(this + 0x53b8);
          }
          if (prVar16 == (rglMesh *)0x0) {
            lVar23 = plVar24[0x24];
            *(undefined8 *)(lVar23 + uVar22 * 8) =
                 *(undefined8 *)(lVar23 + -8 + (plVar24[0x25] - lVar23 >> 3) * 8);
            *(long *)(*(long *)(this + 0x53b8) + 0x128) =
                 *(long *)(*(long *)(this + 0x53b8) + 0x128) + -8;
            plVar24 = *(long **)(this + 0x53b8);
          }
          else {
            *(rglMesh **)(plVar24[0x24] + uVar22 * 8) = prVar16;
            plVar24 = *(long **)(this + 0x53b8);
          }
        }
        lVar23 = plVar24[0x24];
        uVar22 = uVar22 + 1;
        if ((ulong)(plVar24[0x25] - lVar23 >> 3) <= uVar22) break;
        plVar25 = *(long **)(this + 0x5400);
      }
    }
    plVar25 = *(long **)(this + 0x5408);
    if (plVar25 == (long *)0x0) {
LAB_00e73d67:
      if (prVar17 != (rglMesh *)0x0) {
        local_a8 = prVar17;
        std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar24 + 0x24),
                   (rglMesh **)&local_a8);
        (**(code **)(*plVar24 + 0x28))(plVar24);
        plVar24 = *(long **)(this + 0x53b8);
      }
    }
    else {
      lVar23 = plVar24[0x24];
      if (plVar24[0x25] - lVar23 >> 3 != 0) {
        uVar22 = 0;
        while( true ) {
          if (*(long **)(lVar23 + uVar22 * 8) == plVar25) {
            if (plVar25 != (long *)0x0) {
              (**(code **)(*plVar25 + 8))();
              plVar24 = *(long **)(this + 0x53b8);
            }
            if (prVar17 == (rglMesh *)0x0) {
              lVar23 = plVar24[0x24];
              *(undefined8 *)(lVar23 + uVar22 * 8) =
                   *(undefined8 *)(lVar23 + -8 + (plVar24[0x25] - lVar23 >> 3) * 8);
              *(long *)(*(long *)(this + 0x53b8) + 0x128) =
                   *(long *)(*(long *)(this + 0x53b8) + 0x128) + -8;
              plVar24 = *(long **)(this + 0x53b8);
            }
            else {
              *(rglMesh **)(plVar24[0x24] + uVar22 * 8) = prVar17;
              plVar24 = *(long **)(this + 0x53b8);
            }
          }
          lVar23 = plVar24[0x24];
          uVar22 = uVar22 + 1;
          if ((ulong)(plVar24[0x25] - lVar23 >> 3) <= uVar22) break;
          plVar25 = *(long **)(this + 0x5408);
        }
      }
    }
  }
  else {
    lVar23 = plVar24[0x24];
    if (plVar24[0x25] - lVar23 >> 3 != 0) {
      uVar22 = 0;
      while( true ) {
        if (*(long **)(lVar23 + uVar22 * 8) == plVar25) {
          if (plVar25 != (long *)0x0) {
            (**(code **)(*plVar25 + 8))();
            plVar24 = *(long **)(this + 0x53b8);
          }
          *(rglMesh **)(plVar24[0x24] + uVar22 * 8) = prVar15;
          plVar24 = *(long **)(this + 0x53b8);
        }
        lVar23 = plVar24[0x24];
        uVar22 = uVar22 + 1;
        if ((ulong)(plVar24[0x25] - lVar23 >> 3) <= uVar22) break;
        plVar25 = *(long **)(this + 0x53f8);
      }
      goto LAB_00e73bb0;
    }
    if (*(long *)(this + 0x5400) == 0) goto LAB_00e73c65;
LAB_00e73d5c:
    if (*(long *)(this + 0x5408) == 0) goto LAB_00e73d67;
  }
  lVar23 = lVar26 + map_icons;
  *(rglMesh **)(this + 0x53f8) = prVar15;
  *(rglMesh **)(this + 0x5400) = prVar16;
  *(rglMesh **)(this + 0x5408) = prVar17;
  if ((*(byte *)(lVar23 + 0x98) & 1) == 0) {
    if (*(code **)(*plVar24 + 0xa8) == rglEntity::set_shadow) {
      *(uint *)(plVar24 + 0x2f) = *(uint *)(plVar24 + 0x2f) & 0xfffffffc | 2;
    }
    else {
      (**(code **)(*plVar24 + 0xa8))(plVar24,2);
      plVar24 = *(long **)(this + 0x53b8);
      lVar23 = lVar26 + map_icons;
    }
    PVar7 = this[0x259];
    fVar35 = *(float *)(lVar23 + 0x138);
    *(undefined4 *)(plVar24 + 0x33) = 0x3f800000;
    *(undefined4 *)((long)plVar24 + 0x19c) = 0x3f800000;
    *(undefined4 *)(plVar24 + 0x34) = 0;
    *(undefined4 *)(plVar24 + 0x61) = 0x3f000000;
    *(float *)(plVar24 + 0x1a) = fVar35 * 3.0;
    if (((byte)PVar7 & 4) != 0) goto LAB_00e73df4;
LAB_00e742a6:
    *(undefined4 *)(prVar15 + 0x2b8) = 0xffff;
    if (prVar16 != (rglMesh *)0x0) {
      *(undefined4 *)(prVar16 + 0x2b8) = 0xffff;
    }
    if (prVar17 == (rglMesh *)0x0) goto LAB_00e73e4b;
  }
  else {
    if (*(code **)(*plVar24 + 0xa8) == rglEntity::set_shadow) {
      *(uint *)(plVar24 + 0x2f) = *(uint *)(plVar24 + 0x2f) & 0xfffffffc;
    }
    else {
      (**(code **)(*plVar24 + 0xa8))(plVar24,0);
      plVar24 = *(long **)(this + 0x53b8);
    }
    if (((byte)this[0x259] & 4) == 0) goto LAB_00e742a6;
LAB_00e73df4:
    *(undefined4 *)(prVar15 + 0x2b8) = 0x1ffff;
    if (prVar16 != (rglMesh *)0x0) {
      *(undefined4 *)(prVar16 + 0x2b8) = 0x1ffff;
    }
    if (prVar17 == (rglMesh *)0x0) goto LAB_00e73e4b;
    if ((((*(float *)(this + 0x244) == 0.0) || (*(float *)(this + 0x248) == 0.0)) &&
        (*(float *)(this + 0x24c) == 0.0)) && (*(float *)(this + 0x250) == 0.0)) {
      *(undefined4 *)(prVar17 + 0x2b8) = 0x1ffff;
      goto LAB_00e73e4b;
    }
  }
  *(undefined4 *)(prVar17 + 0x2b8) = 0xffff;
LAB_00e73e4b:
  uVar2 = module_ini_options._620_4_;
  *(undefined4 *)((long)plVar24 + 0xf4) = 0;
  *(undefined4 *)(plVar24 + 0x1f) = 0;
  *(undefined4 *)((long)plVar24 + 0xfc) = 0x3f000000;
  if (uVar2 == 0) {
    local_bc = 0x3f733333;
    (**(code **)(*plVar24 + 0x38))(plVar24,&local_bc,1);
  }
  else {
    lVar23 = plVar24[0x24];
    if (plVar24[0x25] - lVar23 >> 3 != 0) {
      uVar22 = 0;
      fVar36 = -1e+08;
      fVar35 = 1e+08;
      do {
        lVar23 = *(long *)(lVar23 + uVar22 * 8);
        cVar6 = *(char *)(lVar23 + 0x231);
        *(undefined4 *)(lVar23 + 0x394) = 0x4cbebc20;
        *(undefined4 *)(lVar23 + 0x398) = 0x4cbebc20;
        *(undefined4 *)(lVar23 + 0x39c) = 0x4cbebc20;
        *(undefined4 *)(lVar23 + 0x3a4) = 0xccbebc20;
        *(undefined4 *)(lVar23 + 0x3a8) = 0xccbebc20;
        *(undefined4 *)(lVar23 + 0x3ac) = 0xccbebc20;
        *(undefined4 *)(lVar23 + 0x3c4) = 0;
        *(undefined4 *)(lVar23 + 0x3b4) = 0;
        *(undefined4 *)(lVar23 + 0x3b8) = 0;
        *(undefined4 *)(lVar23 + 0x3bc) = 0;
        lVar21 = lVar23;
        while (cVar6 == '\0') {
          lVar21 = *(long *)(lVar21 + 0xb0);
          cVar6 = *(char *)(lVar21 + 0x231);
        }
        lVar26 = *(long *)(lVar21 + 0x1e8);
        uVar20 = (*(long *)(lVar21 + 0x1f0) - lVar26 >> 3) * -0x5555555555555555;
        if (uVar20 != 0) {
          uVar18 = 0;
          fVar29 = fVar35;
          fVar30 = fVar35;
          fVar31 = fVar35;
          fVar32 = fVar36;
          fVar33 = fVar36;
          fVar34 = fVar36;
          while( true ) {
            pfVar19 = (float *)(lVar26 + uVar18 * 0x18);
            fVar3 = *pfVar19;
            fVar4 = pfVar19[1];
            fVar5 = pfVar19[2];
            if (fVar3 < fVar29) {
              *(float *)(lVar23 + 0x394) = fVar3;
            }
            if (fVar4 < fVar30) {
              *(float *)(lVar23 + 0x398) = fVar4;
            }
            if (fVar5 < fVar31) {
              *(float *)(lVar23 + 0x39c) = fVar5;
            }
            if (fVar32 < fVar3) {
              *(float *)(lVar23 + 0x3a4) = fVar3;
            }
            if (fVar33 < fVar4) {
              *(float *)(lVar23 + 0x3a8) = fVar4;
            }
            if (fVar34 < fVar5) {
              *(float *)(lVar23 + 0x3ac) = fVar5;
            }
            uVar18 = (ulong)((int)uVar18 + 1);
            if (uVar20 <= uVar18) break;
            fVar29 = *(float *)(lVar23 + 0x394);
            fVar30 = *(float *)(lVar23 + 0x398);
            fVar31 = *(float *)(lVar23 + 0x39c);
            fVar32 = *(float *)(lVar23 + 0x3a4);
            fVar33 = *(float *)(lVar23 + 0x3a8);
            fVar34 = *(float *)(lVar23 + 0x3ac);
          }
          fVar29 = *(float *)(lVar23 + 0x3a4);
          if (*(float *)(lVar23 + 0x394) <= fVar29) {
            fVar30 = (*(float *)(lVar23 + 0x394) + fVar29) * 0.5;
            fVar31 = (*(float *)(lVar23 + 0x398) + *(float *)(lVar23 + 0x3a8)) * 0.5;
            fVar32 = (*(float *)(lVar23 + 0x39c) + *(float *)(lVar23 + 0x3ac)) * 0.5;
            fVar29 = fVar29 - fVar30;
            *(float *)(lVar23 + 0x3b4) = fVar30;
            fVar30 = *(float *)(lVar23 + 0x3a8) - fVar31;
            *(float *)(lVar23 + 0x3b8) = fVar31;
            fVar31 = *(float *)(lVar23 + 0x3ac) - fVar32;
            *(float *)(lVar23 + 0x3bc) = fVar32;
            fVar30 = fVar29 * fVar29 + fVar30 * fVar30 + fVar31 * fVar31;
            fVar29 = SQRT(fVar30);
            if (NAN(fVar29)) {
              fVar29 = sqrtf(fVar30);
            }
            *(float *)(lVar23 + 0x3c4) = fVar29;
          }
          plVar24 = *(long **)(this + 0x53b8);
        }
        lVar23 = plVar24[0x24];
        uVar22 = uVar22 + 1;
      } while (uVar22 < (ulong)(plVar24[0x25] - lVar23 >> 3));
    }
    (**(code **)(*plVar24 + 0x28))(plVar24);
    plVar25 = *(long **)(this + 0x53b8);
    pcVar11 = *(code **)(*plVar25 + 0x38);
    pcVar12 = *(code **)(*plVar25 + 0x30);
    if (pcVar12 == rglEntity::radius) {
      pfVar19 = (float *)((long)plVar25 + 0x104);
    }
    else {
      pfVar19 = (float *)(*pcVar12)();
      plVar25 = *(long **)(this + 0x53b8);
    }
    auVar28 = ZEXT812(0x3f733333);
    if (auVar28._0_4_ <= *pfVar19) {
      auVar28._4_8_ = auVar28._4_8_;
      auVar28._0_4_ = *pfVar19;
    }
    local_bc = auVar28._0_4_;
    (*pcVar11)(plVar25,&local_bc,1);
    if ((*(long **)(*(long *)(this + 0x53b8) + 0xa8) != (long *)0x0) &&
       (iVar13 = (**(code **)(**(long **)(*(long *)(this + 0x53b8) + 0xa8) + 0x10))(), iVar13 == 0))
    {
      plVar25 = *(long **)(this + 0x53b8);
      pfVar19 = (float *)((long)plVar25 + 0x104);
      if (*(code **)(*plVar25 + 0x30) != rglEntity::radius) {
        pfVar19 = (float *)(**(code **)(*plVar25 + 0x30))();
        plVar25 = *(long **)(this + 0x53b8);
      }
      fVar35 = *pfVar19 * 0.6;
      uVar27 = 0x3e99999a;
      if (0.3 <= fVar35) {
        uVar27 = -(uint)(1.0 <= fVar35) & 0x3f800000 | ~-(uint)(1.0 <= fVar35) & (uint)fVar35;
      }
      plVar25 = (long *)plVar25[0x15];
      *(uint *)(plVar25 + 0xe) = uVar27;
      (**(code **)(*plVar25 + 0x78))();
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

