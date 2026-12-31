// rglText_box_simple::tick(float)  Linux 0xde5650

/* rglText_box_simple::tick(float) */

void rglText_box_simple::tick(float param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long *in_RDI;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 in_register_00001204 [12];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_48;
  float fStack_44;
  undefined4 local_40;
  long local_30;
  
  auVar13._4_12_ = in_register_00001204;
  auVar13._0_4_ = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*in_RDI + 0x20))(auVar13._0_8_);
  if (*(char *)((long)in_RDI + 0x329) == '\0') {
LAB_00de568a:
    *(undefined1 *)(in_RDI + 0x44) = 0;
  }
  else {
    fVar17 = fmodf((float)((&rgl_cur_msec)[(int)in_RDI[99]] - in_RDI[100]) / 100000.0,1.0);
    if (0.5 <= fVar17) goto LAB_00de568a;
    *(undefined1 *)(in_RDI + 0x44) = 1;
  }
  fVar8 = (float)((&rgl_cur_msec)[(int)in_RDI[3]] - in_RDI[4]) / 100000.0;
  fVar9 = (float)((&rgl_cur_msec)[(int)in_RDI[5]] - in_RDI[6]) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[(int)in_RDI[7]] - in_RDI[8]) / 100000.0;
  fVar11 = (float)((&rgl_cur_msec)[(int)in_RDI[9]] - in_RDI[10]) / 100000.0;
  fVar12 = (float)((&rgl_cur_msec)[(int)in_RDI[0xb]] - in_RDI[0xc]) / 100000.0;
  fVar14 = (float)((&rgl_cur_msec)[(int)in_RDI[0xd]] - in_RDI[0xe]) / 100000.0;
  fVar17 = *(float *)(in_RDI + 0x11);
  if (fVar12 < fVar17) {
    local_40 = 0x3f800000;
    fVar16 = (*(float *)((long)in_RDI + 0x9c) * fVar12 +
             *(float *)((long)in_RDI + 0xbc) * (fVar17 - fVar12)) * (1.0 / fVar17);
    fVar17 = (fVar12 * *(float *)(in_RDI + 0x13) + (fVar17 - fVar12) * *(float *)(in_RDI + 0x17)) *
             (1.0 / fVar17);
    local_48 = fVar17 / *(float *)((long)in_RDI + 0x19c);
    fStack_44 = fVar16 / *(float *)(in_RDI + 0x34);
    rglMesh::scale_vertices((rglMesh *)in_RDI[0x3d],(rglVec3 *)&local_48,false,1.0);
    fStack_44 = fVar16 / *(float *)(in_RDI + 0x34);
    local_40 = 0x3f800000;
    local_48 = fVar17 / *(float *)((long)in_RDI + 0x19c);
    rglMesh::scale_vertices((rglMesh *)in_RDI[0x3c],(rglVec3 *)&local_48,false,1.0);
    local_48 = fVar16 * 0.02;
    fStack_44 = local_48;
    (**(code **)(*in_RDI + 0x100))();
    lVar6 = *in_RDI;
    fStack_44 = fVar16 * 0.009;
    local_48 = 0.0;
    if (*(code **)(lVar6 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)((long)in_RDI + 0x2dc) & 1) != 0) {
        *(uint *)((long)in_RDI + 0x2dc) = *(uint *)((long)in_RDI + 0x2dc) & 0xfffffffe;
      }
      in_RDI[0x59] = (ulong)(uint)fStack_44 << 0x20;
    }
    else {
      (**(code **)(lVar6 + 0x108))();
      lVar6 = *in_RDI;
    }
    bVar1 = true;
    (**(code **)(lVar6 + 0x48))();
    *(float *)((long)in_RDI + 0x19c) = fVar17;
    *(float *)(in_RDI + 0x34) = fVar16;
  }
  else {
    bVar1 = false;
    if (*(char *)((long)in_RDI + 0xd4) != '\0') {
      local_48 = *(float *)(in_RDI + 0x13) / *(float *)((long)in_RDI + 0x19c);
      *(undefined1 *)((long)in_RDI + 0xd4) = 0;
      fStack_44 = *(float *)((long)in_RDI + 0x9c) / *(float *)(in_RDI + 0x34);
      local_40 = 0x3f800000;
      rglMesh::scale_vertices((rglMesh *)in_RDI[0x3d],(rglVec3 *)&local_48,false,1.0);
      fStack_44 = *(float *)((long)in_RDI + 0x9c) / *(float *)(in_RDI + 0x34);
      local_48 = *(float *)(in_RDI + 0x13) / *(float *)((long)in_RDI + 0x19c);
      local_40 = 0x3f800000;
      rglMesh::scale_vertices((rglMesh *)in_RDI[0x3c],(rglVec3 *)&local_48,false,1.0);
      local_48 = *(float *)((long)in_RDI + 0x9c) * 0.02;
      fStack_44 = local_48;
      (**(code **)(*in_RDI + 0x100))();
      lVar6 = *in_RDI;
      fStack_44 = *(float *)((long)in_RDI + 0x9c) * 0.009;
      local_48 = 0.0;
      if (*(code **)(lVar6 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)((long)in_RDI + 0x2dc) & 1) != 0) {
          *(uint *)((long)in_RDI + 0x2dc) = *(uint *)((long)in_RDI + 0x2dc) & 0xfffffffe;
        }
        in_RDI[0x59] = (ulong)(uint)fStack_44 << 0x20;
      }
      else {
        (**(code **)(lVar6 + 0x108))();
        lVar6 = *in_RDI;
      }
      bVar1 = true;
      (**(code **)(lVar6 + 0x48))();
      *(long *)((long)in_RDI + 0x19c) = in_RDI[0x13];
    }
  }
  fVar17 = *(float *)(in_RDI + 0xf);
  if (fVar17 <= fVar8) {
    if ((char)in_RDI[0x1a] != '\0') {
      *(undefined1 *)(in_RDI + 0x1a) = 0;
      uVar7 = *(uint *)(in_RDI + 0x14) & 0xffffff;
      uVar4 = *(uint *)(in_RDI + 0x5c) & 0xff000000;
      goto LAB_00de590c;
    }
  }
  else {
    uVar4 = *(uint *)(in_RDI + 0x18);
    fVar15 = 1.0 / fVar17;
    uVar7 = *(uint *)(in_RDI + 0x14);
    fVar17 = fVar17 - fVar8;
    fVar16 = ((float)(uVar4 & 0xff) * fVar17 + (float)(uVar7 & 0xff) * fVar8) * fVar15;
    fVar12 = floorf(fVar16);
    iVar5 = (int)fVar12 + 1;
    if (fVar16 - fVar12 <= 0.5) {
      iVar5 = (int)fVar12;
    }
    fVar16 = ((float)(uVar4 >> 8 & 0xff) * fVar17 + (float)(uVar7 >> 8 & 0xff) * fVar8) * fVar15;
    fVar12 = floorf(fVar16);
    iVar2 = (int)fVar12;
    if (0.5 < fVar16 - fVar12) {
      iVar2 = (int)fVar12 + 1;
    }
    fVar15 = fVar15 * ((float)((uVar7 & 0xff0000) >> 0x10) * fVar8 +
                      fVar17 * (float)((uVar4 & 0xff0000) >> 0x10));
    fVar17 = floorf(fVar15);
    iVar3 = (int)fVar17;
    if (0.5 < fVar15 - fVar17) {
      iVar3 = (int)fVar17 + 1;
    }
    uVar4 = iVar3 * 0x10000 + iVar2 * 0x100 + iVar5;
    uVar7 = *(uint *)(in_RDI + 0x5c) & 0xff000000;
LAB_00de590c:
    if (*(code **)(*in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x5c) = uVar4 | uVar7;
    }
    else {
      (**(code **)(*in_RDI + 0x180))();
    }
    bVar1 = true;
  }
  fVar17 = *(float *)((long)in_RDI + 0x7c);
  if (fVar17 <= fVar9) {
    if (*(char *)((long)in_RDI + 0xd1) != '\0') {
      uVar4 = *(uint *)((long)in_RDI + 0xa4);
      *(undefined1 *)((long)in_RDI + 0xd1) = 0;
      *(uint *)(in_RDI[0x3d] + 0x164) = *(uint *)(in_RDI[0x3d] + 0x164) & 0xffffff | uVar4;
      *(uint *)(in_RDI[0x3c] + 0x164) = *(uint *)(in_RDI[0x3c] + 0x164) & 0xffffff | uVar4;
      if (*(code **)(*in_RDI + 0x180) == rglWidget_base::set_text_color) {
        *(uint *)(in_RDI + 0x5c) = uVar4 & 0xff000000 | *(uint *)(in_RDI + 0x5c) & 0xffffff;
      }
      else {
        (**(code **)(*in_RDI + 0x180))();
      }
      goto LAB_00de5a0d;
    }
  }
  else {
    fVar8 = (1.0 / fVar17) *
            ((float)*(byte *)((long)in_RDI + 199) * (fVar17 - fVar9) +
            fVar9 * (float)*(byte *)((long)in_RDI + 0xa7));
    fVar17 = floorf(fVar8);
    iVar5 = (int)fVar17;
    if (0.5 < fVar8 - fVar17) {
      iVar5 = (int)fVar17 + 1;
    }
    *(char *)(in_RDI[0x3d] + 0x167) = (char)iVar5;
    *(char *)(in_RDI[0x3c] + 0x167) = (char)iVar5;
    if (*(code **)(*in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x5c) = iVar5 << 0x18 | *(uint *)(in_RDI + 0x5c) & 0xffffff;
    }
    else {
      (**(code **)(*in_RDI + 0x180))();
    }
LAB_00de5a0d:
    bVar1 = true;
  }
  fVar17 = *(float *)(in_RDI + 0x10);
  if (fVar17 <= fVar10) {
    if (*(char *)((long)in_RDI + 0xd2) != '\0') {
      *(undefined1 *)((long)in_RDI + 0xd2) = 0;
      uVar7 = *(uint *)(in_RDI + 0x15) & 0xffffff;
      uVar4 = *(uint *)((long)in_RDI + 0x2e4) & 0xff000000;
      goto LAB_00de5ba4;
    }
  }
  else {
    uVar4 = *(uint *)(in_RDI + 0x19);
    fVar12 = 1.0 / fVar17;
    uVar7 = *(uint *)(in_RDI + 0x15);
    fVar17 = fVar17 - fVar10;
    fVar9 = ((float)(uVar4 & 0xff) * fVar17 + (float)(uVar7 & 0xff) * fVar10) * fVar12;
    fVar8 = floorf(fVar9);
    iVar5 = (int)fVar8 + 1;
    if (fVar9 - fVar8 <= 0.5) {
      iVar5 = (int)fVar8;
    }
    fVar9 = ((float)(uVar4 >> 8 & 0xff) * fVar17 + (float)(uVar7 >> 8 & 0xff) * fVar10) * fVar12;
    fVar8 = floorf(fVar9);
    iVar2 = (int)fVar8;
    if (0.5 < fVar9 - fVar8) {
      iVar2 = (int)fVar8 + 1;
    }
    fVar12 = fVar12 * ((float)((uVar7 & 0xff0000) >> 0x10) * fVar10 +
                      fVar17 * (float)((uVar4 & 0xff0000) >> 0x10));
    fVar17 = floorf(fVar12);
    iVar3 = (int)fVar17;
    if (0.5 < fVar12 - fVar17) {
      iVar3 = (int)fVar17 + 1;
    }
    uVar4 = iVar3 * 0x10000 + iVar2 * 0x100 + iVar5;
    uVar7 = *(uint *)((long)in_RDI + 0x2e4) & 0xff000000;
LAB_00de5ba4:
    if (*(code **)(*in_RDI + 0x188) == rglWidget_base::set_highlight_text_color) {
      *(uint *)((long)in_RDI + 0x2e4) = uVar4 | uVar7;
    }
    else {
      (**(code **)(*in_RDI + 0x188))();
    }
    bVar1 = true;
  }
  fVar17 = *(float *)((long)in_RDI + 0x84);
  if (fVar17 <= fVar11) {
    if (*(char *)((long)in_RDI + 0xd3) == '\0') goto LAB_00de5c8e;
    *(undefined1 *)((long)in_RDI + 0xd3) = 0;
    uVar7 = *(uint *)((long)in_RDI + 0xac) & 0xff000000;
    uVar4 = *(uint *)((long)in_RDI + 0x2e4) & 0xffffff;
  }
  else {
    fVar8 = (1.0 / fVar17) *
            ((float)*(byte *)((long)in_RDI + 0xcf) * (fVar17 - fVar11) +
            fVar11 * (float)*(byte *)((long)in_RDI + 0xaf));
    fVar17 = floorf(fVar8);
    iVar5 = (int)fVar17;
    if (0.5 < fVar8 - fVar17) {
      iVar5 = (int)fVar17 + 1;
    }
    uVar4 = iVar5 << 0x18;
    uVar7 = *(uint *)((long)in_RDI + 0x2e4) & 0xffffff;
  }
  if (*(code **)(*in_RDI + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(uint *)((long)in_RDI + 0x2e4) = uVar4 | uVar7;
  }
  else {
    (**(code **)(*in_RDI + 0x188))();
  }
  bVar1 = true;
LAB_00de5c8e:
  fVar17 = *(float *)((long)in_RDI + 0x8c);
  if (fVar17 <= fVar14) {
    if (*(char *)((long)in_RDI + 0xd5) != '\0') {
      *(long *)((long)in_RDI + 0x1ac) = in_RDI[0x12];
      if ((long *)in_RDI[0x5d] == (long *)0x0) {
        *(long *)((long)in_RDI + 0x1a4) = in_RDI[0x12];
      }
      else {
        (**(code **)(*(long *)in_RDI[0x5d] + 0xe0))();
      }
      if (*(code **)(*in_RDI + 0xe8) != rglWidget_base::update_children) {
        (**(code **)(*in_RDI + 0xe8))();
      }
      *(undefined1 *)((long)in_RDI + 0xd5) = 0;
    }
  }
  else {
    *(float *)(in_RDI + 0x36) =
         (*(float *)((long)in_RDI + 0xb4) * (fVar17 - fVar14) +
         *(float *)((long)in_RDI + 0x94) * fVar14) * (1.0 / fVar17);
    *(float *)((long)in_RDI + 0x1ac) =
         ((fVar17 - fVar14) * *(float *)(in_RDI + 0x16) + *(float *)(in_RDI + 0x12) * fVar14) *
         (1.0 / fVar17);
    if ((long *)in_RDI[0x5d] == (long *)0x0) {
      *(undefined8 *)((long)in_RDI + 0x1a4) = *(undefined8 *)((long)in_RDI + 0x1ac);
    }
    else {
      (**(code **)(*(long *)in_RDI[0x5d] + 0xe0))();
    }
    if (*(code **)(*in_RDI + 0xe8) != rglWidget_base::update_children) {
      (**(code **)(*in_RDI + 0xe8))();
    }
  }
  if (bVar1) {
    (**(code **)(*in_RDI + 0x178))();
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

