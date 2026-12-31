// rglCombo_button::tick(float)  Linux 0xf55e30

/* rglCombo_button::tick(float) */

void rglCombo_button::tick(float param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined1 uVar7;
  uint uVar8;
  rglWidget_base *in_RDI;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 in_register_00001204 [12];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float local_48;
  float fStack_44;
  undefined4 local_40;
  long local_30;
  
  auVar14._4_12_ = in_register_00001204;
  auVar14._0_4_ = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)in_RDI + 0x20))(auVar14._0_8_);
  fVar9 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x18)] - *(long *)(in_RDI + 0x20)) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x28)] - *(long *)(in_RDI + 0x30)) / 100000.0;
  fVar11 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x38)] - *(long *)(in_RDI + 0x40)) / 100000.0;
  fVar12 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x48)] - *(long *)(in_RDI + 0x50)) / 100000.0;
  fVar13 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x58)] - *(long *)(in_RDI + 0x60)) / 100000.0;
  fVar17 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x68)] - *(long *)(in_RDI + 0x70)) / 100000.0;
  fVar19 = *(float *)(in_RDI + 0x88);
  if (fVar13 < fVar19) {
    uVar18 = 0x3f800000;
    fVar16 = (*(float *)(in_RDI + 0x9c) * fVar13 + *(float *)(in_RDI + 0xbc) * (fVar19 - fVar13)) *
             (1.0 / fVar19);
    fVar19 = (fVar13 * *(float *)(in_RDI + 0x98) + (fVar19 - fVar13) * *(float *)(in_RDI + 0xb8)) *
             (1.0 / fVar19);
    local_48 = fVar19 / *(float *)(in_RDI + 0x19c);
    fStack_44 = fVar16 / *(float *)(in_RDI + 0x1a0);
    local_40 = uVar18;
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_48,false,1.0);
    fStack_44 = fVar16 / *(float *)(in_RDI + 0x1a0);
    local_48 = fVar19 / *(float *)(in_RDI + 0x19c);
    local_40 = uVar18;
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e0),(rglVec3 *)&local_48,false,1.0);
    fStack_44 = fVar16 / *(float *)(in_RDI + 0x1a0);
    local_48 = fVar19 / *(float *)(in_RDI + 0x19c);
    local_40 = uVar18;
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1f0),(rglVec3 *)&local_48,false,1.0);
    fVar13 = fVar16 * 0.02;
    local_48 = fVar13;
    fStack_44 = fVar13;
    (**(code **)(*(long *)in_RDI + 0x100))();
    lVar6 = *(long *)in_RDI;
    fStack_44 = fVar16 * 0.013;
    if (*(code **)(lVar6 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)(in_RDI + 0x2dc) & 1) != 0) {
        *(uint *)(in_RDI + 0x2dc) = *(uint *)(in_RDI + 0x2dc) & 0xfffffffe;
      }
      *(ulong *)(in_RDI + 0x2c8) = CONCAT44(fStack_44,fVar13);
      local_48 = fVar13;
    }
    else {
      local_48 = fVar13;
      (**(code **)(lVar6 + 0x108))();
      lVar6 = *(long *)in_RDI;
    }
    bVar1 = true;
    (**(code **)(lVar6 + 0x48))();
    *(float *)(in_RDI + 0x19c) = fVar19;
    *(float *)(in_RDI + 0x1a0) = fVar16;
  }
  else {
    bVar1 = false;
    if (in_RDI[0xd4] != (rglWidget_base)0x0) {
      local_48 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
      in_RDI[0xd4] = (rglWidget_base)0x0;
      fStack_44 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
      uVar18 = 0x3f800000;
      local_40 = uVar18;
      rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_48,false,1.0);
      fStack_44 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
      local_48 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
      local_40 = uVar18;
      rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e0),(rglVec3 *)&local_48,false,1.0);
      fStack_44 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
      local_48 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
      local_40 = uVar18;
      rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1f0),(rglVec3 *)&local_48,false,1.0);
      local_48 = *(float *)(in_RDI + 0x9c) * 0.02;
      fStack_44 = local_48;
      (**(code **)(*(long *)in_RDI + 0x100))();
      lVar6 = *(long *)in_RDI;
      local_48 = *(float *)(in_RDI + 0x9c) * 0.02;
      fStack_44 = *(float *)(in_RDI + 0x9c) * 0.013;
      if (*(code **)(lVar6 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)(in_RDI + 0x2dc) & 1) != 0) {
          *(uint *)(in_RDI + 0x2dc) = *(uint *)(in_RDI + 0x2dc) & 0xfffffffe;
        }
        *(ulong *)(in_RDI + 0x2c8) = CONCAT44(fStack_44,local_48);
      }
      else {
        (**(code **)(lVar6 + 0x108))();
        lVar6 = *(long *)in_RDI;
      }
      bVar1 = true;
      (**(code **)(lVar6 + 0x48))();
      *(undefined8 *)(in_RDI + 0x19c) = *(undefined8 *)(in_RDI + 0x98);
    }
  }
  fVar19 = *(float *)(in_RDI + 0x78);
  if (fVar19 <= fVar9) {
    if (in_RDI[0xd0] != (rglWidget_base)0x0) {
      in_RDI[0xd0] = (rglWidget_base)0x0;
      uVar8 = *(uint *)(in_RDI + 0xa0) & 0xffffff;
      uVar4 = *(uint *)(in_RDI + 0x2e0) & 0xff000000;
      goto LAB_00f560d8;
    }
  }
  else {
    uVar4 = *(uint *)(in_RDI + 0xc0);
    fVar15 = 1.0 / fVar19;
    uVar8 = *(uint *)(in_RDI + 0xa0);
    fVar19 = fVar19 - fVar9;
    fVar16 = ((float)(uVar4 & 0xff) * fVar19 + (float)(uVar8 & 0xff) * fVar9) * fVar15;
    fVar13 = floorf(fVar16);
    iVar5 = (int)fVar13 + 1;
    if (fVar16 - fVar13 <= 0.5) {
      iVar5 = (int)fVar13;
    }
    fVar16 = ((float)(uVar4 >> 8 & 0xff) * fVar19 + (float)(uVar8 >> 8 & 0xff) * fVar9) * fVar15;
    fVar13 = floorf(fVar16);
    iVar2 = (int)fVar13;
    if (0.5 < fVar16 - fVar13) {
      iVar2 = (int)fVar13 + 1;
    }
    fVar15 = fVar15 * ((float)((uVar8 & 0xff0000) >> 0x10) * fVar9 +
                      fVar19 * (float)((uVar4 & 0xff0000) >> 0x10));
    fVar19 = floorf(fVar15);
    iVar3 = (int)fVar19;
    if (0.5 < fVar15 - fVar19) {
      iVar3 = (int)fVar19 + 1;
    }
    uVar4 = iVar3 * 0x10000 + iVar2 * 0x100 + iVar5;
    uVar8 = *(uint *)(in_RDI + 0x2e0) & 0xff000000;
LAB_00f560d8:
    if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x2e0) = uVar4 | uVar8;
    }
    else {
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
    bVar1 = true;
  }
  fVar19 = *(float *)(in_RDI + 0x7c);
  if (fVar19 <= fVar10) {
    if (in_RDI[0xd1] != (rglWidget_base)0x0) {
      uVar4 = *(uint *)(in_RDI + 0xa4);
      in_RDI[0xd1] = (rglWidget_base)0x0;
      *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) & 0xffffff | uVar4;
      *(uint *)(*(long *)(in_RDI + 0x1e0) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1e0) + 0x164) & 0xffffff | uVar4;
      uVar8 = uVar4 & 0xff000000;
      *(uint *)(*(long *)(in_RDI + 0x1f0) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1f0) + 0x164) & 0xffffff | uVar4;
      uVar4 = *(uint *)(in_RDI + 0x2e0);
      goto LAB_00f561ca;
    }
  }
  else {
    fVar9 = (1.0 / fVar19) *
            ((float)(byte)in_RDI[199] * (fVar19 - fVar10) + fVar10 * (float)(byte)in_RDI[0xa7]);
    fVar19 = floorf(fVar9);
    iVar5 = (int)fVar19 + 1;
    if (fVar9 - fVar19 <= 0.5) {
      iVar5 = (int)fVar19;
    }
    uVar7 = (undefined1)iVar5;
    *(undefined1 *)(*(long *)(in_RDI + 0x1e8) + 0x167) = uVar7;
    uVar8 = iVar5 << 0x18;
    *(undefined1 *)(*(long *)(in_RDI + 0x1e0) + 0x167) = uVar7;
    *(undefined1 *)(*(long *)(in_RDI + 0x1f0) + 0x167) = uVar7;
    uVar4 = *(uint *)(in_RDI + 0x2e0);
LAB_00f561ca:
    if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x2e0) = uVar8 | uVar4 & 0xffffff;
    }
    else {
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
    bVar1 = true;
  }
  fVar19 = *(float *)(in_RDI + 0x80);
  if (fVar19 <= fVar11) {
    if (in_RDI[0xd2] != (rglWidget_base)0x0) {
      in_RDI[0xd2] = (rglWidget_base)0x0;
      uVar8 = *(uint *)(in_RDI + 0xa8) & 0xffffff;
      uVar4 = *(uint *)(in_RDI + 0x2e4) & 0xff000000;
      goto LAB_00f56384;
    }
  }
  else {
    uVar4 = *(uint *)(in_RDI + 200);
    fVar13 = 1.0 / fVar19;
    uVar8 = *(uint *)(in_RDI + 0xa8);
    fVar19 = fVar19 - fVar11;
    fVar10 = ((float)(uVar4 & 0xff) * fVar19 + (float)(uVar8 & 0xff) * fVar11) * fVar13;
    fVar9 = floorf(fVar10);
    iVar5 = (int)fVar9 + 1;
    if (fVar10 - fVar9 <= 0.5) {
      iVar5 = (int)fVar9;
    }
    fVar10 = ((float)(uVar4 >> 8 & 0xff) * fVar19 + (float)(uVar8 >> 8 & 0xff) * fVar11) * fVar13;
    fVar9 = floorf(fVar10);
    iVar2 = (int)fVar9;
    if (0.5 < fVar10 - fVar9) {
      iVar2 = (int)fVar9 + 1;
    }
    fVar13 = fVar13 * ((float)((uVar8 & 0xff0000) >> 0x10) * fVar11 +
                      fVar19 * (float)((uVar4 & 0xff0000) >> 0x10));
    fVar19 = floorf(fVar13);
    iVar3 = (int)fVar19;
    if (0.5 < fVar13 - fVar19) {
      iVar3 = (int)fVar19 + 1;
    }
    uVar4 = iVar3 * 0x10000 + iVar2 * 0x100 + iVar5;
    uVar8 = *(uint *)(in_RDI + 0x2e4) & 0xff000000;
LAB_00f56384:
    if (*(code **)(*(long *)in_RDI + 0x188) == rglWidget_base::set_highlight_text_color) {
      *(uint *)(in_RDI + 0x2e4) = uVar4 | uVar8;
    }
    else {
      (**(code **)(*(long *)in_RDI + 0x188))();
    }
    bVar1 = true;
  }
  fVar19 = *(float *)(in_RDI + 0x84);
  if (fVar19 <= fVar12) {
    if (in_RDI[0xd3] == (rglWidget_base)0x0) goto LAB_00f5646e;
    in_RDI[0xd3] = (rglWidget_base)0x0;
    uVar8 = *(uint *)(in_RDI + 0xac) & 0xff000000;
    uVar4 = *(uint *)(in_RDI + 0x2e4) & 0xffffff;
  }
  else {
    fVar9 = (1.0 / fVar19) *
            ((float)(byte)in_RDI[0xcf] * (fVar19 - fVar12) + fVar12 * (float)(byte)in_RDI[0xaf]);
    fVar19 = floorf(fVar9);
    iVar5 = (int)fVar19;
    if (0.5 < fVar9 - fVar19) {
      iVar5 = (int)fVar19 + 1;
    }
    uVar4 = iVar5 << 0x18;
    uVar8 = *(uint *)(in_RDI + 0x2e4) & 0xffffff;
  }
  if (*(code **)(*(long *)in_RDI + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(uint *)(in_RDI + 0x2e4) = uVar4 | uVar8;
  }
  else {
    (**(code **)(*(long *)in_RDI + 0x188))();
  }
  bVar1 = true;
LAB_00f5646e:
  fVar19 = *(float *)(in_RDI + 0x8c);
  if (fVar17 < fVar19) {
    fStack_44 = (*(float *)(in_RDI + 0xb4) * (fVar19 - fVar17) + *(float *)(in_RDI + 0x94) * fVar17)
                * (1.0 / fVar19);
    local_48 = ((fVar19 - fVar17) * *(float *)(in_RDI + 0xb0) + *(float *)(in_RDI + 0x90) * fVar17)
               * (1.0 / fVar19);
    rglWidget_base::set_position(in_RDI,(rglVec2 *)&local_48);
  }
  else if (in_RDI[0xd5] != (rglWidget_base)0x0) {
    rglWidget_base::set_position(in_RDI,(rglVec2 *)(in_RDI + 0x90));
    in_RDI[0xd5] = (rglWidget_base)0x0;
  }
  if (bVar1) {
    (**(code **)(*(long *)in_RDI + 0x178))();
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

