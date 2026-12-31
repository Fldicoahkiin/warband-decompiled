// rglWindow_manager::display()  Linux 0xdcfed0

/* rglWindow_manager::display() */

void __thiscall rglWindow_manager::display(rglWindow_manager *this)

{
  rglRender_context *prVar1;
  long *plVar2;
  rglRender_context *prVar3;
  undefined4 uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  rglCamera *this_00;
  rglMatrix_frame *prVar10;
  rglCamera *prVar11;
  rglWindow_manager *prVar12;
  undefined4 uVar13;
  rglWindow_manager *prVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  long in_FS_OFFSET;
  byte bVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_9c [5];
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  bVar19 = 0;
  uVar9 = 0;
  lVar16 = *(long *)(this + 0x2c8);
  *(undefined8 *)(this + 0x88) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x98) = 0;
  this[0x290] = (rglWindow_manager)0x0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  if (*(long *)(this + 0x2d0) - lVar16 >> 3 != 0) {
    do {
      lVar8 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      rglMesh::clear(*(rglMesh **)(lVar16 + lVar8));
      lVar16 = *(long *)(this + 0x2c8);
    } while (uVar9 < (ulong)(*(long *)(this + 0x2d0) - lVar16 >> 3));
  }
  *(undefined4 *)(this + 0x26c) = 0;
  fVar22 = SQRT((float)*(int *)(this + 0xc3c) / (float)*(int *)(this + 0xc38));
  if (NAN(fVar22)) {
    fVar22 = sqrtf((float)*(int *)(this + 0xc3c) / (float)*(int *)(this + 0xc38));
  }
  iVar18 = *(int *)(this + 0xc3c);
  *(float *)(this + 0xc44) = fVar22;
  fVar23 = (float)iVar18;
  fVar24 = (float)*(int *)(this + 0xc38);
  *(float *)(this + 0xc40) = 1.0 / fVar22;
  fVar22 = (fVar23 / fVar24) / 0.75;
  *(float *)(this + 0xfeb8) = fVar22;
  if (this[0xff3c] != (rglWindow_manager)0x0) {
    *(uint *)(this + 0x26c) = *(uint *)(this + 0x26c) | 0x200;
  }
  if (this[0xff3d] != (rglWindow_manager)0x0) {
    *(uint *)(this + 0x26c) = *(uint *)(this + 0x26c) | 0x100;
  }
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(int *)(this + 0xd8) = *(int *)(this + 0xc38);
  *(int *)(this + 0xdc) = iVar18;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0x3f800000;
  *(int *)(this + 0xe8) = iVar18;
  if ((this[0x4ea0] == (rglWindow_manager)0x0) ||
     ((fVar21 = 0.5, this[0x4ea1] == (rglWindow_manager)0x0 && (0.5 < fVar22)))) {
    this[0x9b0] = (rglWindow_manager)0x0;
    *(undefined4 *)(this + 0xac8) = 0;
    *(undefined4 *)(this + 0xacc) = 0x43fa8000;
    *(undefined4 *)(this + 0xab8) = 0xbf000000;
    *(undefined4 *)(this + 0xabc) = 0x3f000000;
    *(undefined4 *)(this + 0xac4) = 0xbec00000;
    *(undefined4 *)(this + 0xac0) = 0x3ec00000;
    rglCamera::compute_clip_planes((rglCamera *)(this + 0x9b0));
    this[0xad8] = (rglWindow_manager)0x1;
    *(undefined4 *)(this + 0xbf0) = 0x3cf5c28f;
    *(undefined4 *)(this + 0xbf4) = 0x42c80f5c;
    *(undefined4 *)(this + 0xbe0) = 0xbf000000;
    *(undefined4 *)(this + 0xbe4) = 0x3f000000;
    *(undefined4 *)(this + 0xbec) = 0xbec00000;
    *(undefined4 *)(this + 0xbe8) = 0x3ec00000;
    rglCamera::compute_clip_planes((rglCamera *)(this + 0xad8));
    goto LAB_00dd02c8;
  }
  *(undefined4 *)(this + 0x270) = 0xff000000;
  if (this[0xff3c] == (rglWindow_manager)0x0) {
    *(uint *)(this + 0x26c) = *(uint *)(this + 0x26c) | 0x300;
  }
  fVar22 = *(float *)(this + 0xc00);
  fVar25 = fVar24 / (fVar23 / fVar22);
  if (DAT_020b5082 == '\0') {
    if (1.0 <= fVar25) {
LAB_00dd0f9c:
      fVar23 = -0.375;
      fVar22 = 0.375;
      fVar21 = fVar25 * 0.5;
      fVar25 = fVar25 * -0.5;
    }
    else {
      fVar25 = -0.5;
      fVar23 = fVar23 / (fVar24 * fVar22);
      fVar22 = fVar23 * 0.375;
      fVar23 = fVar23 * -0.375;
    }
  }
  else {
    if (1.3333 <= fVar25) {
      fVar25 = fVar25 / 1.3333;
      goto LAB_00dd0f9c;
    }
    fVar25 = -0.5;
    fVar23 = (fVar23 / (fVar24 * fVar22)) * 1.3333;
    fVar22 = fVar23 * 0.375;
    fVar23 = fVar23 * -0.375;
  }
  *(float *)(this + 0xab8) = fVar25;
  this[0x9b0] = (rglWindow_manager)0x0;
  *(float *)(this + 0xabc) = fVar21;
  *(undefined4 *)(this + 0xac8) = 0;
  *(undefined4 *)(this + 0xacc) = 0x43fa8000;
  *(float *)(this + 0xac4) = fVar23;
  *(float *)(this + 0xac0) = fVar22;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x9b0));
  this[0xad8] = (rglWindow_manager)0x1;
  *(undefined4 *)(this + 0xbf0) = 0x3cf5c28f;
  *(undefined4 *)(this + 0xbf4) = 0x42c80f5c;
  *(float *)(this + 0xbe0) = fVar25;
  *(float *)(this + 0xbe4) = fVar21;
  *(float *)(this + 0xbec) = fVar23;
  *(float *)(this + 0xbe8) = fVar22;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0xad8));
LAB_00dd02c8:
  this_00 = (rglCamera *)(this + 0x9b0);
  *(undefined4 *)(this + 0xa78) = 0x3f800000;
  *(undefined4 *)(this + 0xa7c) = 0;
  *(undefined4 *)(this + 0xa80) = 0;
  *(undefined4 *)(this + 0xa88) = 0;
  uVar9 = 0;
  *(undefined4 *)(this + 0xa8c) = 0x3f800000;
  *(undefined4 *)(this + 0xa90) = 0;
  prVar1 = (rglRender_context *)(this + 0x370);
  *(undefined4 *)(this + 0xa98) = 0;
  *(undefined4 *)(this + 0xa9c) = 0;
  *(undefined4 *)(this + 0xaa0) = 0x3f800000;
  *(undefined4 *)(this + 0xaa8) = 0x3f000000;
  *(undefined4 *)(this + 0xaac) = 0x3ec00000;
  *(undefined4 *)(this + 0xab0) = 0x43c80000;
  rglCamera::compute_clip_planes(this_00);
  lVar16 = *(long *)(this + 0x5e8);
  lVar8 = *(long *)(this + 0x5f0);
  *(undefined4 *)(this + 0xba0) = 0x3f800000;
  *(undefined4 *)(this + 0xba4) = 0;
  *(undefined4 *)(this + 0xba8) = 0;
  *(undefined4 *)(this + 0xbb0) = 0;
  *(undefined4 *)(this + 0xbb4) = 0x3f800000;
  *(undefined4 *)(this + 3000) = 0;
  *(undefined4 *)(this + 0xbc0) = 0;
  *(undefined4 *)(this + 0xbc4) = 0;
  *(undefined4 *)(this + 0xbc8) = 0x3f800000;
  *(undefined4 *)(this + 0xbd0) = 0;
  *(undefined4 *)(this + 0xbd4) = 0;
  *(undefined4 *)(this + 0xbd8) = 0;
  prVar11 = this_00;
  prVar14 = this + 0x108;
  for (lVar7 = 0x25; lVar7 != 0; lVar7 = lVar7 + -1) {
    *(undefined8 *)prVar14 = *(undefined8 *)prVar11;
    prVar11 = prVar11 + (ulong)bVar19 * -0x10 + 8;
    prVar14 = prVar14 + (ulong)bVar19 * -0x10 + 8;
  }
  *(undefined8 *)(this + 0x3a8) = 0;
  *(undefined8 *)(this + 0x3b8) = 0;
  this[0x5b0] = (rglWindow_manager)0x0;
  *(undefined8 *)(this + 0x608) = 0;
  *(undefined4 *)(this + 0x3c0) = 0xffffffff;
  if (lVar8 - lVar16 >> 3 != 0) {
    do {
      lVar8 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      rglMesh::clear(*(rglMesh **)(lVar16 + lVar8));
      lVar16 = *(long *)(this + 0x5e8);
    } while (uVar9 < (ulong)(*(long *)(this + 0x5f0) - lVar16 >> 3));
  }
  uVar4 = *(undefined4 *)(this + 0xc3c);
  uVar13 = *(undefined4 *)(this + 0xc38);
  *(uint *)(this + 0x58c) = *(uint *)(this + 0x58c) | 0x1000;
  *(undefined4 *)(this + 0x3f0) = 0;
  *(undefined4 *)(this + 0x3f4) = 0;
  *(undefined4 *)(this + 0x400) = 0;
  *(undefined4 *)(this + 0x3f8) = uVar13;
  *(undefined4 *)(this + 0x3fc) = uVar4;
  uVar9 = 0;
  *(undefined4 *)(this + 0x404) = 0x3f800000;
  prVar10 = (rglMatrix_frame *)(this + 0x690);
  *(undefined4 *)(this + 0x408) = uVar4;
  lVar16 = *(long *)(this + 0x908);
  prVar14 = this + 0x428;
  for (lVar8 = 0x25; lVar8 != 0; lVar8 = lVar8 + -1) {
    *(undefined8 *)prVar14 = *(undefined8 *)this_00;
    this_00 = this_00 + (ulong)bVar19 * -0x10 + 8;
    prVar14 = prVar14 + (ulong)bVar19 * -0x10 + 8;
  }
  *(undefined8 *)(this + 0x6c8) = 0;
  *(undefined8 *)(this + 0x6d8) = 0;
  this[0x8d0] = (rglWindow_manager)0x0;
  *(undefined8 *)(this + 0x928) = 0;
  *(undefined4 *)(this + 0x6e0) = 0xffffffff;
  if (*(long *)(this + 0x910) - lVar16 >> 3 != 0) {
    do {
      lVar8 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      rglMesh::clear(*(rglMesh **)(lVar16 + lVar8));
      lVar16 = *(long *)(this + 0x908);
    } while (uVar9 < (ulong)(*(long *)(this + 0x910) - lVar16 >> 3));
    uVar13 = *(undefined4 *)(this + 0xc38);
    uVar4 = *(undefined4 *)(this + 0xc3c);
  }
  *(undefined4 *)(this + 0x71c) = uVar4;
  *(undefined4 *)(this + 0x728) = uVar4;
  lVar16 = *(long *)this;
  lVar8 = *(long *)(this + 8);
  *(uint *)(this + 0x8ac) = *(uint *)(this + 0x8ac) | 0x1200;
  *(undefined4 *)(this + 0x710) = 0;
  *(undefined4 *)(this + 0x714) = 0;
  *(undefined4 *)(this + 0x718) = uVar13;
  *(undefined4 *)(this + 0x720) = 0;
  *(undefined4 *)(this + 0x724) = 0x3f800000;
  local_9c[0] = 0.0;
  prVar14 = this + 0xad8;
  prVar12 = this + 0x748;
  for (lVar7 = 0x25; lVar7 != 0; lVar7 = lVar7 + -1) {
    *(undefined8 *)prVar12 = *(undefined8 *)prVar14;
    prVar14 = prVar14 + (ulong)bVar19 * -0x10 + 8;
    prVar12 = prVar12 + (ulong)bVar19 * -0x10 + 8;
  }
  if (lVar8 - lVar16 >> 3 == 0) {
    local_9c[0] = 1.0;
  }
  else {
    uVar9 = 0;
    do {
      plVar2 = *(long **)(lVar16 + uVar9 * 8);
      uVar9 = uVar9 + 1;
      local_9c[1] = 0.0;
      local_9c[2] = 0.0;
      local_88 = 1.0;
      local_84 = 0.75;
      (**(code **)(*plVar2 + 0x80))(plVar2,this + 0x50,local_9c,local_9c + 1,&local_88);
      lVar16 = *(long *)this;
    } while (uVar9 < (ulong)(*(long *)(this + 8) - lVar16 >> 3));
    local_9c[0] = local_9c[0] + 1.0;
  }
  local_88 = 1.0;
  iVar18 = 0;
  fVar22 = 0.1 - *(float *)(this + 0x4eb0);
  local_84 = 0.0;
  local_80 = 0.0;
  local_78 = 0.0;
  local_74 = 1.0;
  local_70 = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_60 = 1.0;
  local_54 = 0.0;
  local_58 = 0.0005;
  local_50 = local_9c[0];
  do {
    lVar16 = (long)((iVar18 + 0x20 + *(int *)(this + 0x4eb4)) % 0x20);
    if (*(float *)(this + lVar16 * 4 + 0xfdb8) < 10.0) {
      fVar23 = 6.0;
      if (*(int *)(this + 0xff44) < iVar18) {
        fVar24 = 10.0 - (float)(iVar18 - *(int *)(this + 0xff44));
        fVar23 = 0.6;
        if (1.0 <= fVar24) {
          fVar23 = fVar24 * 0.6;
        }
      }
      fVar24 = *(float *)(this + lVar16 * 4 + 0xfdb8) - fVar23;
      fVar22 = fVar22 + *(float *)(this + lVar16 * 4 + 0xfe38);
      uVar20 = *(uint *)(this + lVar16 * 4 + 0xfebc);
      if (fVar24 <= 0.0) {
        fVar24 = 0.0;
      }
      iVar17 = (int)((1.0 - fVar24 / fVar23) * 256.0);
      if (0xfe < iVar17) {
        iVar17 = 0xfe;
      }
      if (iVar17 < 0) {
        iVar17 = 0;
      }
      iVar15 = 0;
      lVar8 = lVar16 * 0x1a8;
      prVar14 = this + lVar8 + 0x4f00;
      if (0 < *(int *)(this + lVar8 + 0x4f78)) {
        do {
          plVar2 = *(long **)(prVar14 + 8);
          for (plVar6 = *(long **)prVar14; plVar6 < plVar2; plVar6 = plVar6 + 1) {
            while( true ) {
              lVar7 = *plVar6;
              *(uint *)(lVar7 + 0x164) = iVar17 << 0x18 | 0xffffff;
              if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
              plVar6 = plVar6 + 1;
              *(undefined1 *)(lVar7 + 0x3c9) = 0;
              if (plVar2 <= plVar6) goto LAB_00dd087d;
            }
          }
LAB_00dd087d:
          iVar15 = iVar15 + 1;
          prVar14 = prVar14 + 0x18;
        } while (iVar15 < *(int *)(this + lVar8 + 0x4f78));
      }
      *(uint *)(**(long **)(this + lVar16 * 0x1a8 + 0x4f00) + 0x164) =
           uVar20 & 0xffffff | iVar17 << 0x18;
      uVar5 = 0xffffffff;
      uVar20 = (iVar17 * -2 + 0x1feU) / 3;
      if (iVar17 != 0) {
        uVar5 = uVar20 << 0x10 | uVar20 | 0xff000000 | uVar20 << 8;
      }
      *(uint *)(this + lVar16 * 0x3d0 + 0x851c) = uVar5;
      local_54 = fVar22;
      rglMeta_mesh::render
                ((rglMeta_mesh *)(this + lVar16 * 0x1a8 + 0x4eb8),prVar1,
                 (rglMatrix_frame *)&local_88);
      rglMesh::render((rglRender_context *)(this + lVar16 * 0x3d0 + 0x83b8),
                      (rglMatrix_frame *)prVar1);
    }
    iVar18 = iVar18 + 1;
    if (iVar18 == 0x20) {
      if (*(int *)(this + 0x4d28) != 0) {
        local_9c[0] = local_9c[0] + 1.0;
        local_58 = *(float *)(this + 0x4e40);
        local_88 = 1.0;
        local_84 = 0.0;
        local_80 = 0.0;
        local_78 = 0.0;
        local_74 = 1.0;
        local_70 = 0.0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_60 = 1.0;
        local_54 = *(float *)(this + 0x4e44);
        if ((this[0x4ea0] != (rglWindow_manager)0x0) &&
           ((this[0x4ea1] != (rglWindow_manager)0x0 || (*(float *)(this + 0xfeb8) <= 0.5)))) {
          fVar22 = (float)*(int *)(this + 0xc38) /
                   ((float)*(int *)(this + 0xc3c) / *(float *)(this + 0xc00));
          uVar20 = -(uint)(fVar22 < 1.0);
          local_58 = (float)(uVar20 & 0x3f800000 | ~uVar20 & (uint)fVar22) * (local_58 - 0.5) + 0.5;
        }
        local_50 = local_9c[0];
        rglMesh::render((rglRender_context *)(this + 0x46a0),(rglMatrix_frame *)prVar1);
        rglMesh::render((rglRender_context *)(this + 0x4a70),(rglMatrix_frame *)prVar1);
      }
      if ((*(long *)(this + 0xc60) != 0) && ((cur_game == 0 || (*(int *)(cur_game + 0x197f4) == 0)))
         ) {
        local_9c[0] = local_9c[0] + 1.0;
        local_50 = -4.75;
        local_60 = *(float *)(this + 0x4e80);
        local_68 = local_60 * 0.0;
        local_88 = local_60 * 158.33334;
        local_84 = local_68 * 158.33334;
        local_58 = (*(float *)(this + 0x4e78) - 0.5) * local_88;
        local_54 = local_88 * (*(float *)(this + 0x4e7c) - 0.375);
        if (*(int *)(this + 0x4574) != 1) {
          *(undefined4 *)(this + 0x4574) = 1;
          this[0x4679] = (rglWindow_manager)0x0;
        }
        prVar14 = this + 0x4680;
        local_80 = local_84;
        local_78 = local_84;
        local_74 = local_88;
        local_70 = local_84;
        local_64 = local_68;
        rglMesh::render((rglRender_context *)(this + 0x42b0),prVar10);
        do {
          prVar3 = *(rglRender_context **)prVar14;
          prVar14 = prVar14 + 8;
          rglMesh::render(prVar3,prVar10);
        } while (this + 0x46a0 != prVar14);
        rglMesh::render(*(rglRender_context **)(this + 0xc60),prVar10);
      }
      if (*(long *)(this + 0xc78) != 0) {
        local_9c[0] = local_9c[0] + 1.0;
        local_88 = 83.333336;
        local_84 = 0.0;
        local_80 = 0.0;
        local_78 = 0.0;
        local_70 = 0.0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_60 = 1.0;
        local_50 = -2.5;
        local_58 = (*(float *)(this + 0x4e88) - 0.5) * 83.333336;
        local_54 = (*(float *)(this + 0x4e8c) - 0.375) * 83.333336;
        if ((this[0x4ea0] != (rglWindow_manager)0x0) &&
           ((this[0x4ea1] != (rglWindow_manager)0x0 || (*(float *)(this + 0xfeb8) <= 0.5)))) {
          fVar22 = (float)*(int *)(this + 0xc38) /
                   ((float)*(int *)(this + 0xc3c) / *(float *)(this + 0xc00));
          uVar20 = -(uint)(fVar22 < 1.0);
          local_58 = (local_58 - 0.5) * (float)(uVar20 & 0x3f800000 | ~uVar20 & (uint)fVar22) + 0.5;
        }
        local_74 = local_88;
        rglMesh::render((rglRender_context *)(this + 0xc80),prVar10);
        rglMesh::render(*(rglRender_context **)(this + 0xc78),prVar10);
      }
      if (*(rglMeta_mesh **)(this + 0xc50) != (rglMeta_mesh *)0x0) {
        local_9c[0] = local_9c[0] + 1.0;
        local_74 = *(float *)(this + 0xc58);
        if (local_74 < 0.0) {
          local_74 = 1.0;
          local_70 = 0.0;
          local_58 = *(float *)(this + 0x20);
          local_54 = *(float *)(this + 0x24);
          prVar10 = (rglMatrix_frame *)prVar1;
          local_50 = local_9c[0];
        }
        else {
          local_50 = -local_74;
          local_74 = local_74 / 0.03;
          local_70 = local_74 * 0.0;
          local_58 = (*(float *)(this + 0x20) - 0.5) * local_74;
          local_54 = local_74 * (*(float *)(this + 0x24) - 0.375);
        }
        local_60 = 1.0;
        local_64 = 0.0;
        local_68 = 0.0;
        if ((this[0x4ea0] != (rglWindow_manager)0x0) &&
           ((this[0x4ea1] != (rglWindow_manager)0x0 || (*(float *)(this + 0xfeb8) <= 0.5)))) {
          fVar22 = (float)*(int *)(this + 0xc38) /
                   ((float)*(int *)(this + 0xc3c) / *(float *)(this + 0xc00));
          uVar20 = -(uint)(fVar22 < 1.0);
          local_58 = (float)(uVar20 & 0x3f800000 | ~uVar20 & (uint)fVar22) * (local_58 - 0.5) + 0.5;
        }
        local_88 = local_74;
        local_84 = local_70;
        local_80 = local_70;
        local_78 = local_70;
        rglMeta_mesh::render
                  (*(rglMeta_mesh **)(this + 0xc50),(rglRender_context *)prVar10,
                   (rglMatrix_frame *)&local_88);
      }
      if (this[0x11358] != (rglWindow_manager)0x0) {
        local_9c[0] = local_9c[0] + 1.0;
        local_88 = 1.0;
        local_84 = 0.0;
        local_80 = 0.0;
        local_78 = 0.0;
        local_74 = 1.0;
        local_70 = 0.0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_60 = 1.0;
        local_58 = 0.0;
        local_54 = 0.0;
        local_50 = local_9c[0];
        rglMesh::render((rglRender_context *)(this + 0x11360),(rglMatrix_frame *)prVar1);
      }
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

