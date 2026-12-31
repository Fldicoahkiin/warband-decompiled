// rglImage_button_widget::tick(float)  Linux 0xf56a80

/* rglImage_button_widget::tick(float) */

void rglImage_button_widget::tick(float param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  rglWidget_base *in_RDI;
  uint uVar5;
  long in_FS_OFFSET;
  float fVar6;
  undefined1 in_register_00001204 [12];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_48;
  float local_44;
  undefined4 local_40;
  long local_30;
  
  auVar7._4_12_ = in_register_00001204;
  auVar7._0_4_ = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)in_RDI + 0x20))(auVar7._0_8_);
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x18)] - *(long *)(in_RDI + 0x20)) / 100000.0;
  fVar9 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x28)] - *(long *)(in_RDI + 0x30)) / 100000.0;
  fVar6 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x58)] - *(long *)(in_RDI + 0x60)) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x68)] - *(long *)(in_RDI + 0x70)) / 100000.0;
  fVar13 = *(float *)(in_RDI + 0x88);
  if (fVar6 < fVar13) {
    local_40 = 0x3f800000;
    fVar11 = (*(float *)(in_RDI + 0x9c) * fVar6 + *(float *)(in_RDI + 0xbc) * (fVar13 - fVar6)) *
             (1.0 / fVar13);
    fVar13 = (fVar6 * *(float *)(in_RDI + 0x98) + (fVar13 - fVar6) * *(float *)(in_RDI + 0xb8)) *
             (1.0 / fVar13);
    local_44 = fVar11 / *(float *)(in_RDI + 0x1a0);
    local_48 = fVar13 / *(float *)(in_RDI + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_48,false,1.0);
    local_44 = fVar11 / *(float *)(in_RDI + 0x1a0);
    local_40 = 0x3f800000;
    local_48 = fVar13 / *(float *)(in_RDI + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e0),(rglVec3 *)&local_48,false,1.0);
    (**(code **)(*(long *)in_RDI + 0x48))();
    *(float *)(in_RDI + 0x19c) = fVar13;
    *(float *)(in_RDI + 0x1a0) = fVar11;
  }
  else if (in_RDI[0xd4] != (rglWidget_base)0x0) {
    local_48 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
    in_RDI[0xd4] = (rglWidget_base)0x0;
    local_44 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
    local_40 = 0x3f800000;
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_48,false,1.0);
    local_44 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
    local_48 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
    local_40 = 0x3f800000;
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e0),(rglVec3 *)&local_48,false,1.0);
    (**(code **)(*(long *)in_RDI + 0x48))();
    *(undefined8 *)(in_RDI + 0x19c) = *(undefined8 *)(in_RDI + 0x98);
  }
  fVar13 = *(float *)(in_RDI + 0x78);
  if (fVar13 <= fVar8) {
    if (in_RDI[0xd0] == (rglWidget_base)0x0) goto LAB_00f56d1c;
    in_RDI[0xd0] = (rglWidget_base)0x0;
    uVar5 = *(uint *)(in_RDI + 0x2e0) & 0xff000000 | *(uint *)(in_RDI + 0xa0) & 0xffffff;
    *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) = uVar5;
    *(uint *)(*(long *)(in_RDI + 0x1e0) + 0x164) = uVar5;
    if (*(code **)(*(long *)in_RDI + 0x180) != rglWidget_base::set_text_color) {
      (**(code **)(*(long *)in_RDI + 0x180))();
      goto LAB_00f56d1c;
    }
    fVar13 = *(float *)(in_RDI + 0x7c);
    *(uint *)(in_RDI + 0x2e0) = uVar5;
    if (fVar13 <= fVar9) goto LAB_00f56eb0;
LAB_00f56d2a:
    fVar6 = (fVar9 * (float)(byte)in_RDI[0xa7] + (fVar13 - fVar9) * (float)(byte)in_RDI[199]) *
            (1.0 / fVar13);
    fVar13 = floorf(fVar6);
    iVar4 = (int)fVar13;
    if (0.5 < fVar6 - fVar13) {
      iVar4 = (int)fVar13 + 1;
    }
    *(char *)(*(long *)(in_RDI + 0x1e8) + 0x167) = (char)iVar4;
    *(char *)(*(long *)(in_RDI + 0x1e0) + 0x167) = (char)iVar4;
    if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x2e0) = iVar4 << 0x18 | *(uint *)(in_RDI + 0x2e0) & 0xffffff;
    }
    else {
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
  }
  else {
    uVar5 = *(uint *)(in_RDI + 0xc0);
    fVar11 = 1.0 / fVar13;
    uVar1 = *(uint *)(in_RDI + 0xa0);
    fVar13 = fVar13 - fVar8;
    fVar12 = ((float)(uVar5 & 0xff) * fVar13 + (float)(uVar1 & 0xff) * fVar8) * fVar11;
    fVar6 = floorf(fVar12);
    iVar4 = (int)fVar6 + 1;
    if (fVar12 - fVar6 <= 0.5) {
      iVar4 = (int)fVar6;
    }
    fVar12 = ((float)(uVar5 >> 8 & 0xff) * fVar13 + (float)(uVar1 >> 8 & 0xff) * fVar8) * fVar11;
    fVar6 = floorf(fVar12);
    iVar2 = (int)fVar6;
    if (0.5 < fVar12 - fVar6) {
      iVar2 = (int)fVar6 + 1;
    }
    fVar11 = (fVar8 * (float)((uVar1 & 0xff0000) >> 0x10) +
             fVar13 * (float)((uVar5 & 0xff0000) >> 0x10)) * fVar11;
    fVar13 = floorf(fVar11);
    iVar3 = (int)fVar13;
    if (0.5 < fVar11 - fVar13) {
      iVar3 = (int)fVar13 + 1;
    }
    uVar5 = iVar2 * 0x100 + iVar4 + iVar3 * 0x10000 | *(uint *)(in_RDI + 0x2e0) & 0xff000000;
    *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) = uVar5;
    *(uint *)(*(long *)(in_RDI + 0x1e0) + 0x164) = uVar5;
    if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x2e0) = uVar5;
    }
    else {
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
LAB_00f56d1c:
    fVar13 = *(float *)(in_RDI + 0x7c);
    if (fVar9 < fVar13) goto LAB_00f56d2a;
LAB_00f56eb0:
    if (in_RDI[0xd1] != (rglWidget_base)0x0) {
      uVar5 = *(uint *)(in_RDI + 0xa4);
      in_RDI[0xd1] = (rglWidget_base)0x0;
      *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) & 0xffffff | uVar5;
      *(uint *)(*(long *)(in_RDI + 0x1e0) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1e0) + 0x164) & 0xffffff | uVar5;
      if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
        fVar13 = *(float *)(in_RDI + 0x8c);
        *(uint *)(in_RDI + 0x2e0) = uVar5 | *(uint *)(in_RDI + 0x2e0) & 0xffffff;
        goto joined_r0x00f56df6;
      }
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
  }
  fVar13 = *(float *)(in_RDI + 0x8c);
joined_r0x00f56df6:
  if (fVar10 < fVar13) {
    local_44 = (*(float *)(in_RDI + 0xb4) * (fVar13 - fVar10) + *(float *)(in_RDI + 0x94) * fVar10)
               * (1.0 / fVar13);
    local_48 = ((fVar13 - fVar10) * *(float *)(in_RDI + 0xb0) + *(float *)(in_RDI + 0x90) * fVar10)
               * (1.0 / fVar13);
    rglWidget_base::set_position(in_RDI,(rglVec2 *)&local_48);
  }
  else if (in_RDI[0xd5] != (rglWidget_base)0x0) {
    rglWidget_base::set_position(in_RDI,(rglVec2 *)(in_RDI + 0x90));
    in_RDI[0xd5] = (rglWidget_base)0x0;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

