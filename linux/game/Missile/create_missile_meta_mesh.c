// Missile::create_missile_meta_mesh() const  Linux 0xeb79d0

/* Missile::create_missile_meta_mesh() const */

undefined4 * __thiscall Missile::create_missile_meta_mesh(Missile *this)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  rglMesh *prVar12;
  long lVar13;
  void *__src;
  uint uVar14;
  undefined4 *puVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  rglMesh *this_00;
  long lVar19;
  void *__dest;
  size_t __n;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  int iVar23;
  long *plVar24;
  rglMesh *prVar25;
  ulong uVar26;
  long *plVar27;
  ulong unaff_R15;
  long in_FS_OFFSET;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_128;
  long *local_120;
  undefined8 *local_118;
  undefined4 *local_110;
  float local_108;
  float local_100;
  float local_f8;
  float local_f0;
  ulong local_d8;
  ulong local_d0;
  ulong local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 uStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 uStack_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar8 = *(int *)(this + 0x2048);
  if (-1 < iVar8) {
    if (*(char *)(item_kinds + 0xcb0 + (long)iVar8 * 0xd28) == '\n') {
      uVar14 = *(uint *)(this + 0x204c);
    }
    else {
      iVar8 = *(int *)(this + 0x2050);
      uVar14 = *(uint *)(this + 0x2054);
      if (iVar8 < 0) goto LAB_00eb897d;
    }
    if (iVar8 < num_item_kinds) {
      puVar15 = (undefined4 *)
                Item_kind::get_meta_mesh_for_modifier
                          ((Item_kind *)(item_kinds + (long)iVar8 * 0xd28),uVar14 >> 0x18);
      if (puVar15 != (undefined4 *)0x0) {
        local_110 = ::operator_new(0x1a8);
        plVar24 = (long *)(local_110 + 0x12);
        local_110[0x11] = 0;
        local_110[5] = 0;
        local_110[6] = 0;
        local_110[7] = 0;
        local_110[9] = 0;
        local_110[10] = 0;
        local_110[0xb] = 0;
        local_110[0xd] = 0;
        local_110[0xe] = 0;
        local_110[0xf] = 0;
        plVar16 = plVar24;
        do {
          *plVar16 = 0;
          plVar16[1] = 0;
          plVar17 = plVar16 + 3;
          plVar16[2] = 0;
          plVar16 = plVar17;
        } while (plVar17 != (long *)(local_110 + 0x30));
                    /* try { // try from 00eb7b05 to 00eb7b09 has its CatchHandler @ 00eb8c92 */
        rglString::rglString((rglString *)(local_110 + 0x44));
        local_110[0x30] = 0;
        local_110[0x32] = 0x3f800000;
        local_110[0x33] = 0;
        local_110[0x34] = 0;
        local_110[0x36] = 0;
        local_110[0x37] = 0x3f800000;
        local_110[0x38] = 0;
        local_110[0x3a] = 0;
        local_110[0x3b] = 0;
        local_110[0x3c] = 0x3f800000;
        local_110[0x3e] = 0;
        local_110[0x3f] = 0;
        local_110[0x40] = 0;
        local_110[0x42] = 0xffff;
        local_110[0x31] = 0;
        local_110[3] = 0;
        rglString::operator=((rglString *)(local_110 + 0x44),(rglString *)(puVar15 + 0x44));
        iVar23 = puVar15[0x30];
        uVar10 = *(undefined8 *)(puVar15 + 5);
        uVar1 = *puVar15;
        local_110[0x30] = iVar23;
        *(undefined8 *)(local_110 + 5) = uVar10;
        *(undefined8 *)(local_110 + 7) = *(undefined8 *)(puVar15 + 7);
        *(undefined8 *)(local_110 + 9) = *(undefined8 *)(puVar15 + 9);
        *(undefined8 *)(local_110 + 0xb) = *(undefined8 *)(puVar15 + 0xb);
        *(undefined8 *)(local_110 + 0xd) = *(undefined8 *)(puVar15 + 0xd);
        *(undefined8 *)(local_110 + 0xf) = *(undefined8 *)(puVar15 + 0xf);
        local_110[0x11] = puVar15[0x11];
        local_110[0x31] = puVar15[0x31];
        uVar9 = puVar15[3];
        *local_110 = uVar1;
        local_110[1] = puVar15[1];
        local_110[3] = uVar9;
        uVar9 = puVar15[0x42];
        local_110[2] = puVar15[2];
        uVar1 = puVar15[4];
        local_110[0x42] = uVar9;
        uVar10 = *(undefined8 *)(puVar15 + 0x32);
        local_110[4] = uVar1;
        *(undefined8 *)(local_110 + 0x32) = uVar10;
        *(undefined8 *)(local_110 + 0x34) = *(undefined8 *)(puVar15 + 0x34);
        *(undefined8 *)(local_110 + 0x36) = *(undefined8 *)(puVar15 + 0x36);
        *(undefined8 *)(local_110 + 0x38) = *(undefined8 *)(puVar15 + 0x38);
        *(undefined8 *)(local_110 + 0x3a) = *(undefined8 *)(puVar15 + 0x3a);
        *(undefined8 *)(local_110 + 0x3c) = *(undefined8 *)(puVar15 + 0x3c);
        *(undefined8 *)(local_110 + 0x3e) = *(undefined8 *)(puVar15 + 0x3e);
        *(undefined8 *)(local_110 + 0x40) = *(undefined8 *)(puVar15 + 0x40);
        if (0 < (int)puVar15[0x30]) {
          plVar16 = (long *)(puVar15 + 0x12);
          local_118 = (undefined8 *)(local_110 + 0x14);
          local_f0 = 0.0;
          local_120 = plVar24;
          do {
            lVar19 = *plVar16;
            uVar26 = plVar16[1] - lVar19 >> 3;
            uVar18 = local_120[1] - *local_120 >> 3;
            if (uVar18 < uVar26) {
              uVar26 = uVar26 - uVar18;
              puVar22 = (undefined8 *)*local_118;
              if ((ulong)(local_118[1] - (long)puVar22 >> 3) < uVar26) {
                if (0x1fffffffffffffff - uVar18 < uVar26) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("vector::_M_default_append");
                }
                uVar21 = uVar26;
                if (uVar26 <= uVar18) {
                  uVar21 = uVar18;
                }
                uVar21 = uVar21 + uVar18;
                if ((uVar21 < 0x2000000000000000) && (uVar18 <= uVar21)) {
                  if (uVar21 != 0) {
                    uVar21 = uVar21 * 8;
                    goto LAB_00eb89ca;
                  }
                  lVar19 = 0;
                  __dest = (void *)0x0;
                }
                else {
                  uVar21 = 0xfffffffffffffff8;
LAB_00eb89ca:
                  __dest = ::operator_new(uVar21);
                  lVar19 = uVar21 + (long)__dest;
                  puVar22 = (undefined8 *)*local_118;
                }
                __src = (void *)local_118[-1];
                __n = (long)puVar22 - (long)__src;
                if ((long)__n >> 3 != 0) {
                  memmove(__dest,__src,__n);
                }
                uVar18 = uVar26;
                puVar22 = (undefined8 *)((long)__dest + __n);
                do {
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                  uVar18 = uVar18 - 1;
                } while (uVar18 != 0);
                if (__src != (void *)0x0) {
                  ::operator_delete(__src);
                }
                local_118[-1] = __dest;
                *local_118 = (undefined8 *)((long)__dest + __n) + uVar26;
                local_118[1] = lVar19;
                lVar19 = *plVar16;
                uVar26 = plVar16[1] - lVar19 >> 3;
              }
              else {
                uVar18 = uVar26;
                puVar20 = puVar22;
                do {
                  *puVar20 = 0;
                  puVar20 = puVar20 + 1;
                  uVar18 = uVar18 - 1;
                } while (uVar18 != 0);
                *local_118 = puVar22 + uVar26;
                lVar19 = *plVar16;
                uVar26 = plVar16[1] - lVar19 >> 3;
              }
            }
            else if (uVar26 < uVar18) {
              local_120[1] = (plVar16[1] - lVar19) + *local_120;
              lVar19 = *plVar16;
              uVar26 = plVar16[1] - lVar19 >> 3;
            }
            if (uVar26 != 0) {
              uVar18 = 0;
              do {
                prVar12 = *(rglMesh **)(lVar19 + uVar18 * 8);
                lVar13 = *local_120;
                lVar19 = uVar18 * 8;
                this_00 = ::operator_new(0x3d0);
                *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00eb7f31 to 00eb7f35 has its CatchHandler @ 00eb8ca9 */
                rglString::rglString((rglString *)(this_00 + 8));
                *(undefined4 *)(this_00 + 0xa0) = 0;
                *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
                *(undefined4 *)(this_00 + 0xa8) = 0;
                *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00eb7f62 to 00eb7f66 has its CatchHandler @ 00eb8c97 */
                rglString::rglString((rglString *)(this_00 + 0xb8));
                *(undefined8 *)(this_00 + 0x1b8) = 0;
                *(undefined8 *)(this_00 + 0x1c0) = 0;
                *(undefined8 *)(this_00 + 0x1c8) = 0;
                *(undefined8 *)(this_00 + 0x1d0) = 0;
                *(undefined8 *)(this_00 + 0x1d8) = 0;
                *(undefined8 *)(this_00 + 0x1e0) = 0;
                *(undefined8 *)(this_00 + 0x1e8) = 0;
                *(undefined8 *)(this_00 + 0x1f0) = 0;
                *(undefined8 *)(this_00 + 0x1f8) = 0;
                *(undefined8 *)(this_00 + 0x200) = 0;
                *(undefined8 *)(this_00 + 0x208) = 0;
                *(undefined8 *)(this_00 + 0x210) = 0;
                *(undefined8 *)(this_00 + 0x218) = 0;
                *(undefined8 *)(this_00 + 0x220) = 0;
                *(undefined8 *)(this_00 + 0x228) = 0;
                *(undefined8 *)(this_00 + 0x238) = 0;
                *(undefined8 *)(this_00 + 0x240) = 0;
                *(undefined8 *)(this_00 + 0x248) = 0;
                *(undefined4 *)(this_00 + 0x270) = 0;
                *(undefined8 *)(this_00 + 0x260) = 0;
                *(undefined8 *)(this_00 + 0x268) = 0;
                *(undefined4 *)(this_00 + 700) = 0xffffffff;
                *(undefined4 *)(this_00 + 0x2c0) = 0xffffffff;
                *(undefined4 *)(this_00 + 0x2c4) = 0;
                *(undefined4 *)(this_00 + 0x2c8) = 2;
                this_00[0x2cc] = (rglMesh)0x1;
                *(undefined4 *)(this_00 + 0x2d0) = 0;
                *(undefined4 *)(this_00 + 0x2d4) = 0;
                *(undefined4 *)(this_00 + 0x2dc) = 0xffffffff;
                *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
                *(undefined4 *)(this_00 + 0x2e4) = 0;
                *(undefined4 *)(this_00 + 0x2e8) = 2;
                this_00[0x2ec] = (rglMesh)0x1;
                *(undefined4 *)(this_00 + 0x2f0) = 0;
                *(undefined4 *)(this_00 + 0x2f4) = 0;
                *(undefined4 *)(this_00 + 0x3c4) = 0;
                *(undefined4 *)(this_00 + 0x394) = 0;
                *(undefined4 *)(this_00 + 0x398) = 0;
                *(undefined4 *)(this_00 + 0x39c) = 0;
                *(undefined4 *)(this_00 + 0x3a4) = 0;
                *(undefined4 *)(this_00 + 0x3a8) = 0;
                *(undefined4 *)(this_00 + 0x3ac) = 0;
                *(undefined4 *)(this_00 + 0x3b4) = 0;
                *(undefined4 *)(this_00 + 0x3b8) = 0;
                *(undefined4 *)(this_00 + 0x3bc) = 0;
                *(undefined8 *)(this_00 + 0xb0) = 0;
                this_00[0x230] = (rglMesh)0x1;
                this_00[0x231] = (rglMesh)0x1;
                *(undefined4 *)(this_00 + 0x170) = 0;
                *(undefined8 *)(this_00 + 0x150) = 0;
                *(undefined4 *)(this_00 + 0x158) = 0;
                *(undefined4 *)(this_00 + 0x15c) = 0;
                this_00[0x160] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x164) = 0xffffffff;
                *(undefined4 *)(this_00 + 0x168) = 0xffffffff;
                *(undefined4 *)(this_00 + 600) = 0xbf800000;
                *(undefined4 *)(this_00 + 0x25c) = 0xbf800000;
                *(undefined4 *)(this_00 + 0x278) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x27c) = 0;
                *(undefined4 *)(this_00 + 0x280) = 0;
                *(undefined4 *)(this_00 + 0x288) = 0;
                *(undefined4 *)(this_00 + 0x28c) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x290) = 0;
                *(undefined4 *)(this_00 + 0x298) = 0;
                *(undefined4 *)(this_00 + 0x29c) = 0;
                *(undefined4 *)(this_00 + 0x2a0) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x2a8) = 0;
                *(undefined4 *)(this_00 + 0x2ac) = 0;
                *(undefined4 *)(this_00 + 0x2b0) = 0;
                *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x340) = 0;
                *(undefined4 *)(this_00 + 0x344) = 0;
                *(undefined4 *)(this_00 + 0x34c) = 0;
                *(undefined4 *)(this_00 + 0x350) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x354) = 0;
                *(undefined4 *)(this_00 + 0x35c) = 0;
                *(undefined4 *)(this_00 + 0x360) = 0;
                *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x36c) = 0;
                *(undefined4 *)(this_00 + 0x370) = 0;
                *(undefined4 *)(this_00 + 0x374) = 0;
                *(undefined4 *)(this_00 + 0x2b8) = 0xffff;
                *(undefined4 *)(this_00 + 0x2fc) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x300) = 0;
                *(undefined4 *)(this_00 + 0x304) = 0;
                *(undefined4 *)(this_00 + 0x30c) = 0;
                *(undefined4 *)(this_00 + 0x310) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x314) = 0;
                *(undefined4 *)(this_00 + 0x31c) = 0;
                *(undefined4 *)(this_00 + 800) = 0;
                *(undefined4 *)(this_00 + 0x324) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x32c) = 0;
                *(undefined4 *)(this_00 + 0x330) = 0;
                *(undefined4 *)(this_00 + 0x334) = 0;
                this_00[0x174] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x178) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x17c) = 0;
                *(undefined4 *)(this_00 + 0x180) = 0;
                *(undefined4 *)(this_00 + 0x188) = 0;
                *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
                *(undefined4 *)(this_00 + 400) = 0;
                *(undefined4 *)(this_00 + 0x198) = 0;
                *(undefined4 *)(this_00 + 0x19c) = 0;
                *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
                *(undefined4 *)(this_00 + 0x1a8) = 0;
                *(undefined4 *)(this_00 + 0x1ac) = 0;
                *(undefined4 *)(this_00 + 0x1b0) = 0;
                prVar25 = *(rglMesh **)(prVar12 + 0xb0);
                *(undefined4 *)(this_00 + 0x16c) = 0;
                *(undefined4 *)(this_00 + 0x37c) = 0x80;
                *(undefined8 *)(this_00 + 0x388) = 0;
                *(undefined4 *)(this_00 + 0x390) = 0;
                this_00[0x3c8] = (rglMesh)0x0;
                *(undefined8 *)(this_00 + 0x250) = 0;
                this_00[0x3c9] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
                if (prVar25 == (rglMesh *)0x0) {
                  prVar25 = prVar12;
                }
                rglMesh::set_base_mesh(this_00,prVar25);
                lVar11 = *(long *)(prVar12 + 0x150);
                *(long *)(this_00 + 0x150) = lVar11;
                if (lVar11 != 0) {
                  *(int *)(lVar11 + 0x1a0) = *(int *)(lVar11 + 0x1a0) + 1;
                }
                uVar18 = uVar18 + 1;
                *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar12 + 0x158);
                *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar12 + 0x164);
                uVar1 = *(undefined4 *)(prVar12 + 0x168);
                this_00[0x230] = (rglMesh)0x0;
                this_00[0x231] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x168) = uVar1;
                rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar12 + 8));
                *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar12 + 0x390);
                *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(prVar12 + 0x394);
                *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(prVar12 + 0x39c);
                *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(prVar12 + 0x3a4);
                *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(prVar12 + 0x3ac);
                *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(prVar12 + 0x3b4);
                *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(prVar12 + 0x3bc);
                uVar1 = *(undefined4 *)(prVar12 + 0x3c4);
                this_00[0x3c8] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x3c4) = uVar1;
                *(undefined4 *)(this_00 + 0x170) = *(undefined4 *)(prVar12 + 0x170);
                this_00[0x174] = prVar12[0x174];
                *(undefined4 *)(this_00 + 0x2b8) = *(undefined4 *)(prVar12 + 0x2b8);
                *(undefined8 *)(this_00 + 0x278) = *(undefined8 *)(prVar12 + 0x278);
                *(undefined8 *)(this_00 + 0x280) = *(undefined8 *)(prVar12 + 0x280);
                *(undefined8 *)(this_00 + 0x288) = *(undefined8 *)(prVar12 + 0x288);
                *(undefined8 *)(this_00 + 0x290) = *(undefined8 *)(prVar12 + 0x290);
                *(undefined8 *)(this_00 + 0x298) = *(undefined8 *)(prVar12 + 0x298);
                *(undefined8 *)(this_00 + 0x2a0) = *(undefined8 *)(prVar12 + 0x2a0);
                *(undefined8 *)(this_00 + 0x2a8) = *(undefined8 *)(prVar12 + 0x2a8);
                *(undefined8 *)(this_00 + 0x2b0) = *(undefined8 *)(prVar12 + 0x2b0);
                *(rglMesh **)(lVar13 + lVar19) = this_00;
                lVar19 = *plVar16;
              } while (uVar18 < (ulong)(plVar16[1] - lVar19 >> 3));
            }
            local_f0 = (float)((int)local_f0 + 1);
            plVar16 = plVar16 + 3;
            local_118 = local_118 + 3;
            if ((int)puVar15[0x30] <= (int)local_f0) goto LAB_00eb84a0;
            local_120 = (long *)((long)local_120 + (0x60 - (long)plVar24) + (long)local_110);
          } while( true );
        }
        goto LAB_00eb84ab;
      }
    }
  }
LAB_00eb897d:
  local_110 = (undefined4 *)0x0;
  goto LAB_00eb894f;
LAB_00eb84a0:
  iVar23 = local_110[0x30];
LAB_00eb84ab:
  lVar19 = (long)iVar8 * 0xd28 + item_kinds;
  if (*(char *)(lVar19 + 0xcb0) == '\n') {
    uVar14 = (uint)*(undefined8 *)(lVar19 + 0xcb8) & 0xff000;
    if (uVar14 == 0x30000) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.5,&local_bc,
              &local_c0);
      local_118._0_4_ = local_c0 * 0.0;
      local_f0 = local_bc + local_118._0_4_;
      local_128 = local_c0 - local_bc * -0.0;
    }
    else {
      if (uVar14 != 0x20000) goto LAB_00eb84c4;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 3.2415926,
              &local_bc,&local_c0);
      local_118._0_4_ = local_c0 * 0.0;
      local_f0 = local_bc + local_118._0_4_;
      local_128 = local_c0 - local_bc * -0.0;
    }
    local_118._0_4_ = local_118._0_4_ - local_bc * -4.371139e-08;
    local_100 = local_c0 * -0.0 + local_bc;
    local_108 = local_bc * 0.0 - local_c0;
    local_f8 = local_c0 * -4.371139e-08 + local_bc * 0.0;
  }
  else {
LAB_00eb84c4:
    local_128 = 1.0;
    local_108 = -1.0;
    local_100 = -0.0;
    local_f0 = 0.0;
    local_118._0_4_ = 0.0;
    local_f8 = -4.371139e-08;
  }
  if (0 < iVar23) {
    plVar16 = plVar24 + (ulong)(iVar23 - 1) * 3 + 3;
    do {
      plVar17 = (long *)plVar24[1];
      plVar27 = (long *)*plVar24;
      if ((long)plVar17 - (long)plVar27 >> 3 != 0) {
        do {
          lVar19 = *plVar27;
          unaff_R15 = unaff_R15 & 0xffffffff00000000;
          local_d8 = local_d8 & 0xffffffff00000000;
          fVar2 = *(float *)(lVar19 + 0x2a8);
          local_d0 = local_d0 & 0xffffffff00000000;
          local_c8 = local_c8 & 0xffffffff00000000;
          fVar3 = *(float *)(lVar19 + 0x2ac);
          plVar27 = plVar27 + 1;
          fVar4 = *(float *)(lVar19 + 0x2b0);
          fVar5 = *(float *)(lVar19 + 0x2a0);
          fVar6 = *(float *)(lVar19 + 0x298);
          local_58 = fVar3 * local_118._0_4_ + fVar2 * local_f8 + fVar4 + 0.0;
          fStack_54 = local_128 * fVar3 + fVar2 * local_100 + fVar4 * 0.0 + 0.0;
          fVar7 = *(float *)(lVar19 + 0x29c);
          fVar28 = local_f0 * fVar7 + fVar6 * local_108 + fVar5 * -4.371139e-08;
          local_98 = fVar7 * local_118._0_4_ + fVar6 * local_f8 + fVar5;
          fVar30 = *(float *)(lVar19 + 0x288);
          local_94 = local_128 * fVar7 + fVar6 * local_100 + fVar5 * 0.0;
          local_a8 = *(float *)(lVar19 + 0x290);
          fVar5 = *(float *)(lVar19 + 0x28c);
          fVar29 = fVar30 * local_108 + local_f0 * fVar5 + local_a8 * -4.371139e-08;
          fVar6 = *(float *)(lVar19 + 0x27c);
          uStack_9c = (undefined4)(local_d0 >> 0x20);
          _local_a0 = CONCAT44(uStack_9c,fVar29);
          local_a4 = fVar30 * local_100 + local_128 * fVar5 + local_a8 * 0.0;
          fVar7 = *(float *)(lVar19 + 0x278);
          local_a8 = fVar30 * local_f8 + fVar5 * local_118._0_4_ + local_a8;
          fVar5 = *(float *)(lVar19 + 0x280);
          fVar30 = local_f0 * fVar6 + fVar7 * local_108 + fVar5 * -4.371139e-08;
          local_b8 = fVar7 * local_f8 + fVar6 * local_118._0_4_ + fVar5;
          uStack_ac = (undefined4)(local_c8 >> 0x20);
          _local_b0 = CONCAT44(uStack_ac,fVar30);
          local_b4 = fVar5 * 0.0 + fVar7 * local_100 + local_128 * fVar6;
          uStack_8c = (undefined4)(local_d8 >> 0x20);
          _local_90 = CONCAT44(uStack_8c,fVar28);
          local_80 = CONCAT44(uStack_ac,fVar30);
          local_70 = CONCAT44(uStack_9c,fVar29);
          local_60 = CONCAT44(uStack_8c,fVar28);
          local_50 = CONCAT44((int)(unaff_R15 >> 0x20),
                              local_f0 * fVar3 + fVar2 * local_108 + fVar4 * -4.371139e-08 + 0.0);
          *(ulong *)(lVar19 + 0x278) = CONCAT44(local_b4,local_b8);
          *(undefined8 *)(lVar19 + 0x280) = local_80;
          *(ulong *)(lVar19 + 0x288) = CONCAT44(local_a4,local_a8);
          *(undefined8 *)(lVar19 + 0x290) = local_70;
          *(ulong *)(lVar19 + 0x298) = CONCAT44(local_94,local_98);
          *(undefined8 *)(lVar19 + 0x2a0) = local_60;
          *(ulong *)(lVar19 + 0x2a8) = CONCAT44(fStack_54,local_58);
          *(undefined8 *)(lVar19 + 0x2b0) = local_50;
          local_88 = local_b8;
          fStack_84 = local_b4;
          local_78 = local_a8;
          fStack_74 = local_a4;
          local_68 = local_98;
          fStack_64 = local_94;
        } while (plVar17 != plVar27);
      }
      plVar24 = plVar24 + 3;
    } while (plVar24 != plVar16);
  }
LAB_00eb894f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_110;
}

