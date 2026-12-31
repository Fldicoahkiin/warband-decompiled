// rglText_box_simple::tick(float)  Linux 0xde5650

/* rglText_box_simple::tick(float) */

void __thiscall rglText_box_simple::tick(rglText_box_simple *this,float param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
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
  float fVar18;
  uint local_4c;
  float local_48;
  float fStack_44;
  undefined4 local_40;
  long local_30;
  
  auVar14._4_12_ = in_register_00001204;
  auVar14._0_4_ = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x20))(auVar14._0_8_);
  if (this[0x329] == (rglText_box_simple)0x0) {
LAB_00de568a:
    this[0x220] = (rglText_box_simple)0x0;
  }
  else {
    fVar18 = fmodf((float)((&rgl_cur_msec)[*(int *)(this + 0x318)] - *(long *)(this + 800)) /
                   100000.0,1.0);
    if (0.5 <= fVar18) goto LAB_00de568a;
    this[0x220] = (rglText_box_simple)0x1;
  }
  fVar9 = (float)((&rgl_cur_msec)[*(int *)(this + 0x18)] - *(long *)(this + 0x20)) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[*(int *)(this + 0x28)] - *(long *)(this + 0x30)) / 100000.0;
  fVar11 = (float)((&rgl_cur_msec)[*(int *)(this + 0x38)] - *(long *)(this + 0x40)) / 100000.0;
  fVar12 = (float)((&rgl_cur_msec)[*(int *)(this + 0x48)] - *(long *)(this + 0x50)) / 100000.0;
  fVar13 = (float)((&rgl_cur_msec)[*(int *)(this + 0x58)] - *(long *)(this + 0x60)) / 100000.0;
  fVar15 = (float)((&rgl_cur_msec)[*(int *)(this + 0x68)] - *(long *)(this + 0x70)) / 100000.0;
  fVar18 = *(float *)(this + 0x88);
  if (fVar13 < fVar18) {
    local_40 = 0x3f800000;
    fVar17 = (*(float *)(this + 0x9c) * fVar13 + *(float *)(this + 0xbc) * (fVar18 - fVar13)) *
             (1.0 / fVar18);
    fVar18 = (fVar13 * *(float *)(this + 0x98) + (fVar18 - fVar13) * *(float *)(this + 0xb8)) *
             (1.0 / fVar18);
    local_48 = fVar18 / *(float *)(this + 0x19c);
    fStack_44 = fVar17 / *(float *)(this + 0x1a0);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_48,false,1.0);
    fStack_44 = fVar17 / *(float *)(this + 0x1a0);
    local_40 = 0x3f800000;
    local_48 = fVar18 / *(float *)(this + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e0),(rglVec3 *)&local_48,false,1.0);
    local_48 = fVar17 * 0.02;
    fStack_44 = local_48;
    (**(code **)(*(long *)this + 0x100))(this,&local_48);
    lVar7 = *(long *)this;
    fStack_44 = fVar17 * 0.009;
    local_48 = 0.0;
    if (*(code **)(lVar7 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)(this + 0x2dc) & 1) != 0) {
        *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
      }
      *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_44 << 0x20;
    }
    else {
      (**(code **)(lVar7 + 0x108))(this,&local_48);
      lVar7 = *(long *)this;
    }
    bVar3 = true;
    (**(code **)(lVar7 + 0x48))(this);
    *(float *)(this + 0x19c) = fVar18;
    *(float *)(this + 0x1a0) = fVar17;
  }
  else {
    bVar3 = false;
    if (this[0xd4] != (rglText_box_simple)0x0) {
      local_48 = *(float *)(this + 0x98) / *(float *)(this + 0x19c);
      this[0xd4] = (rglText_box_simple)0x0;
      fStack_44 = *(float *)(this + 0x9c) / *(float *)(this + 0x1a0);
      local_40 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_48,false,1.0);
      fStack_44 = *(float *)(this + 0x9c) / *(float *)(this + 0x1a0);
      local_48 = *(float *)(this + 0x98) / *(float *)(this + 0x19c);
      local_40 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e0),(rglVec3 *)&local_48,false,1.0);
      local_48 = *(float *)(this + 0x9c) * 0.02;
      fStack_44 = local_48;
      (**(code **)(*(long *)this + 0x100))(this,&local_48);
      lVar7 = *(long *)this;
      fStack_44 = *(float *)(this + 0x9c) * 0.009;
      local_48 = 0.0;
      if (*(code **)(lVar7 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)(this + 0x2dc) & 1) != 0) {
          *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
        }
        *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_44 << 0x20;
      }
      else {
        (**(code **)(lVar7 + 0x108))(this,&local_48);
        lVar7 = *(long *)this;
      }
      bVar3 = true;
      (**(code **)(lVar7 + 0x48))(this);
      *(undefined8 *)(this + 0x19c) = *(undefined8 *)(this + 0x98);
    }
  }
  fVar18 = *(float *)(this + 0x78);
  if (fVar18 <= fVar9) {
    if (this[0xd0] != (rglText_box_simple)0x0) {
      this[0xd0] = (rglText_box_simple)0x0;
      uVar8 = *(uint *)(this + 0xa0) & 0xffffff;
      local_4c = *(uint *)(this + 0x2e0) & 0xff000000;
      goto LAB_00de590c;
    }
  }
  else {
    uVar8 = *(uint *)(this + 0xc0);
    fVar16 = 1.0 / fVar18;
    uVar1 = *(uint *)(this + 0xa0);
    fVar18 = fVar18 - fVar9;
    fVar17 = ((float)(uVar8 & 0xff) * fVar18 + (float)(uVar1 & 0xff) * fVar9) * fVar16;
    fVar13 = floorf(fVar17);
    iVar6 = (int)fVar13 + 1;
    if (fVar17 - fVar13 <= 0.5) {
      iVar6 = (int)fVar13;
    }
    fVar17 = ((float)(uVar8 >> 8 & 0xff) * fVar18 + (float)(uVar1 >> 8 & 0xff) * fVar9) * fVar16;
    fVar13 = floorf(fVar17);
    iVar4 = (int)fVar13;
    if (0.5 < fVar17 - fVar13) {
      iVar4 = (int)fVar13 + 1;
    }
    fVar16 = fVar16 * ((float)((uVar1 & 0xff0000) >> 0x10) * fVar9 +
                      fVar18 * (float)((uVar8 & 0xff0000) >> 0x10));
    fVar18 = floorf(fVar16);
    iVar5 = (int)fVar18;
    if (0.5 < fVar16 - fVar18) {
      iVar5 = (int)fVar18 + 1;
    }
    local_4c = iVar5 * 0x10000 + iVar4 * 0x100 + iVar6;
    uVar8 = *(uint *)(this + 0x2e0) & 0xff000000;
LAB_00de590c:
    local_4c = local_4c | uVar8;
    if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(this + 0x2e0) = local_4c;
    }
    else {
      (**(code **)(*(long *)this + 0x180))(this,&local_4c);
    }
    bVar3 = true;
  }
  fVar18 = *(float *)(this + 0x7c);
  if (fVar18 <= fVar10) {
    if (this[0xd1] != (rglText_box_simple)0x0) {
      uVar8 = *(uint *)(this + 0xa4);
      this[0xd1] = (rglText_box_simple)0x0;
      *(uint *)(*(long *)(this + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(this + 0x1e8) + 0x164) & 0xffffff | uVar8;
      *(uint *)(*(long *)(this + 0x1e0) + 0x164) =
           *(uint *)(*(long *)(this + 0x1e0) + 0x164) & 0xffffff | uVar8;
      local_4c = uVar8 & 0xff000000 | *(uint *)(this + 0x2e0) & 0xffffff;
      if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
        *(uint *)(this + 0x2e0) = local_4c;
      }
      else {
        (**(code **)(*(long *)this + 0x180))(this,&local_4c);
      }
      goto LAB_00de5a0d;
    }
  }
  else {
    fVar9 = (1.0 / fVar18) *
            ((float)(byte)this[199] * (fVar18 - fVar10) + fVar10 * (float)(byte)this[0xa7]);
    fVar18 = floorf(fVar9);
    iVar6 = (int)fVar18;
    if (0.5 < fVar9 - fVar18) {
      iVar6 = (int)fVar18 + 1;
    }
    *(char *)(*(long *)(this + 0x1e8) + 0x167) = (char)iVar6;
    *(char *)(*(long *)(this + 0x1e0) + 0x167) = (char)iVar6;
    local_4c = iVar6 << 0x18 | *(uint *)(this + 0x2e0) & 0xffffff;
    if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(this + 0x2e0) = local_4c;
    }
    else {
      (**(code **)(*(long *)this + 0x180))(this,&local_4c);
    }
LAB_00de5a0d:
    bVar3 = true;
  }
  fVar18 = *(float *)(this + 0x80);
  if (fVar18 <= fVar11) {
    if (this[0xd2] != (rglText_box_simple)0x0) {
      this[0xd2] = (rglText_box_simple)0x0;
      uVar8 = *(uint *)(this + 0xa8) & 0xffffff;
      local_4c = *(uint *)(this + 0x2e4) & 0xff000000;
      goto LAB_00de5ba4;
    }
  }
  else {
    uVar8 = *(uint *)(this + 200);
    fVar13 = 1.0 / fVar18;
    uVar1 = *(uint *)(this + 0xa8);
    fVar18 = fVar18 - fVar11;
    fVar10 = ((float)(uVar8 & 0xff) * fVar18 + (float)(uVar1 & 0xff) * fVar11) * fVar13;
    fVar9 = floorf(fVar10);
    iVar6 = (int)fVar9 + 1;
    if (fVar10 - fVar9 <= 0.5) {
      iVar6 = (int)fVar9;
    }
    fVar10 = ((float)(uVar8 >> 8 & 0xff) * fVar18 + (float)(uVar1 >> 8 & 0xff) * fVar11) * fVar13;
    fVar9 = floorf(fVar10);
    iVar4 = (int)fVar9;
    if (0.5 < fVar10 - fVar9) {
      iVar4 = (int)fVar9 + 1;
    }
    fVar13 = fVar13 * ((float)((uVar1 & 0xff0000) >> 0x10) * fVar11 +
                      fVar18 * (float)((uVar8 & 0xff0000) >> 0x10));
    fVar18 = floorf(fVar13);
    iVar5 = (int)fVar18;
    if (0.5 < fVar13 - fVar18) {
      iVar5 = (int)fVar18 + 1;
    }
    local_4c = iVar5 * 0x10000 + iVar4 * 0x100 + iVar6;
    uVar8 = *(uint *)(this + 0x2e4) & 0xff000000;
LAB_00de5ba4:
    local_4c = local_4c | uVar8;
    if (*(code **)(*(long *)this + 0x188) == rglWidget_base::set_highlight_text_color) {
      *(uint *)(this + 0x2e4) = local_4c;
    }
    else {
      (**(code **)(*(long *)this + 0x188))(this,&local_4c);
    }
    bVar3 = true;
  }
  fVar18 = *(float *)(this + 0x84);
  if (fVar18 <= fVar12) {
    if (this[0xd3] == (rglText_box_simple)0x0) goto LAB_00de5c8e;
    this[0xd3] = (rglText_box_simple)0x0;
    uVar8 = *(uint *)(this + 0xac) & 0xff000000;
    local_4c = *(uint *)(this + 0x2e4) & 0xffffff;
  }
  else {
    fVar9 = (1.0 / fVar18) *
            ((float)(byte)this[0xcf] * (fVar18 - fVar12) + fVar12 * (float)(byte)this[0xaf]);
    fVar18 = floorf(fVar9);
    iVar6 = (int)fVar18;
    if (0.5 < fVar9 - fVar18) {
      iVar6 = (int)fVar18 + 1;
    }
    local_4c = iVar6 << 0x18;
    uVar8 = *(uint *)(this + 0x2e4) & 0xffffff;
  }
  local_4c = local_4c | uVar8;
  if (*(code **)(*(long *)this + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(uint *)(this + 0x2e4) = local_4c;
  }
  else {
    (**(code **)(*(long *)this + 0x188))(this,&local_4c);
  }
  bVar3 = true;
LAB_00de5c8e:
  fVar18 = *(float *)(this + 0x8c);
  if (fVar18 <= fVar15) {
    if (this[0xd5] != (rglText_box_simple)0x0) {
      plVar2 = *(long **)(this + 0x2e8);
      *(undefined8 *)(this + 0x1ac) = *(undefined8 *)(this + 0x90);
      if (plVar2 == (long *)0x0) {
        *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x90);
      }
      else {
        (**(code **)(*plVar2 + 0xe0))(plVar2,this);
      }
      if (*(code **)(*(long *)this + 0xe8) != rglWidget_base::update_children) {
        (**(code **)(*(long *)this + 0xe8))(this);
      }
      this[0xd5] = (rglText_box_simple)0x0;
    }
  }
  else {
    plVar2 = *(long **)(this + 0x2e8);
    *(float *)(this + 0x1b0) =
         (*(float *)(this + 0xb4) * (fVar18 - fVar15) + *(float *)(this + 0x94) * fVar15) *
         (1.0 / fVar18);
    *(float *)(this + 0x1ac) =
         ((fVar18 - fVar15) * *(float *)(this + 0xb0) + *(float *)(this + 0x90) * fVar15) *
         (1.0 / fVar18);
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,this);
    }
    if (*(code **)(*(long *)this + 0xe8) != rglWidget_base::update_children) {
      (**(code **)(*(long *)this + 0xe8))(this);
    }
  }
  if (bVar3) {
    (**(code **)(*(long *)this + 0x178))(this);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

