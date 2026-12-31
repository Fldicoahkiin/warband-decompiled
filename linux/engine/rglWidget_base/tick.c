// rglWidget_base::tick(float)  Linux 0xdd8950

/* rglWidget_base::tick(float) */

void __thiscall rglWidget_base::tick(rglWidget_base *this,float param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 in_register_00001204 [12];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_3c;
  float local_38;
  float local_34;
  long local_30;
  
  auVar11._4_12_ = in_register_00001204;
  auVar11._0_4_ = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x20))(auVar11._0_8_);
  fVar12 = (float)((&rgl_cur_msec)[*(int *)(this + 0x18)] - *(long *)(this + 0x20)) / 100000.0;
  fVar13 = (float)((&rgl_cur_msec)[*(int *)(this + 0x28)] - *(long *)(this + 0x30)) / 100000.0;
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(this + 0x38)] - *(long *)(this + 0x40)) / 100000.0;
  fVar9 = (float)((&rgl_cur_msec)[*(int *)(this + 0x48)] - *(long *)(this + 0x50)) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[*(int *)(this + 0x58)] - *(long *)(this + 0x60)) / 100000.0;
  fVar16 = (float)((&rgl_cur_msec)[*(int *)(this + 0x68)] - *(long *)(this + 0x70)) / 100000.0;
  fVar17 = *(float *)(this + 0x88);
  if (fVar10 < fVar17) {
    bVar3 = true;
    local_34 = (*(float *)(this + 0x9c) * fVar10 + *(float *)(this + 0xbc) * (fVar17 - fVar10)) *
               (1.0 / fVar17);
    local_38 = (fVar10 * *(float *)(this + 0x98) + (fVar17 - fVar10) * *(float *)(this + 0xb8)) *
               (1.0 / fVar17);
    *(float *)(this + 0x1a0) = local_34;
    local_34 = local_34 * 0.02;
    *(float *)(this + 0x19c) = local_38;
    local_38 = local_38 * 0.02;
    (**(code **)(*(long *)this + 0x100))(this,&local_38);
  }
  else {
    bVar3 = false;
    if (this[0xd4] != (rglWidget_base)0x0) {
      this[0xd4] = (rglWidget_base)0x0;
      bVar3 = true;
      *(undefined8 *)(this + 0x19c) = *(undefined8 *)(this + 0x98);
      local_34 = *(float *)(this + 0x1a0) * 0.02;
      local_38 = *(float *)(this + 0x19c) * 0.02;
      (**(code **)(*(long *)this + 0x100))(this,&local_38);
    }
  }
  fVar17 = *(float *)(this + 0x78);
  if (fVar17 <= fVar12) {
    if (this[0xd0] != (rglWidget_base)0x0) {
      this[0xd0] = (rglWidget_base)0x0;
      bVar3 = true;
      local_3c = *(uint *)(this + 0x2e0) & 0xff000000 | *(uint *)(this + 0xa0) & 0xffffff;
      (**(code **)(*(long *)this + 0x180))(this,&local_3c);
    }
  }
  else {
    uVar7 = *(uint *)(this + 0xc0);
    fVar14 = 1.0 / fVar17;
    uVar1 = *(uint *)(this + 0xa0);
    fVar17 = fVar17 - fVar12;
    fVar15 = ((float)(uVar7 & 0xff) * fVar17 + (float)(uVar1 & 0xff) * fVar12) * fVar14;
    fVar10 = floorf(fVar15);
    iVar6 = (int)fVar10 + 1;
    if (fVar15 - fVar10 <= 0.5) {
      iVar6 = (int)fVar10;
    }
    fVar15 = ((float)(uVar7 >> 8 & 0xff) * fVar17 + (float)(uVar1 >> 8 & 0xff) * fVar12) * fVar14;
    fVar10 = floorf(fVar15);
    iVar4 = (int)fVar10;
    if (0.5 < fVar15 - fVar10) {
      iVar4 = (int)fVar10 + 1;
    }
    bVar3 = true;
    fVar14 = (fVar12 * (float)((uVar1 & 0xff0000) >> 0x10) +
             fVar17 * (float)((uVar7 & 0xff0000) >> 0x10)) * fVar14;
    fVar17 = floorf(fVar14);
    iVar5 = (int)fVar17;
    if (0.5 < fVar14 - fVar17) {
      iVar5 = (int)fVar17 + 1;
    }
    local_3c = iVar5 * 0x10000 + iVar4 * 0x100 + iVar6 | *(uint *)(this + 0x2e0) & 0xff000000;
    (**(code **)(*(long *)this + 0x180))(this,&local_3c);
  }
  fVar17 = *(float *)(this + 0x7c);
  if (fVar17 <= fVar13) {
    if (this[0xd1] != (rglWidget_base)0x0) {
      this[0xd1] = (rglWidget_base)0x0;
      uVar7 = *(uint *)(this + 0xa4) & 0xff000000;
      local_3c = *(uint *)(this + 0x2e0) & 0xffffff;
      goto LAB_00dd8ca3;
    }
  }
  else {
    fVar10 = (fVar13 * (float)(byte)this[0xa7] + (fVar17 - fVar13) * (float)(byte)this[199]) *
             (1.0 / fVar17);
    fVar17 = floorf(fVar10);
    iVar6 = (int)fVar17;
    if (0.5 < fVar10 - fVar17) {
      iVar6 = (int)fVar17 + 1;
    }
    local_3c = iVar6 << 0x18;
    uVar7 = *(uint *)(this + 0x2e0) & 0xffffff;
LAB_00dd8ca3:
    local_3c = local_3c | uVar7;
    bVar3 = true;
    (**(code **)(*(long *)this + 0x180))(this,&local_3c);
  }
  fVar17 = *(float *)(this + 0x80);
  if (fVar17 <= fVar8) {
    if (this[0xd2] != (rglWidget_base)0x0) {
      this[0xd2] = (rglWidget_base)0x0;
      uVar7 = *(uint *)(this + 0xa8) & 0xffffff;
      local_3c = *(uint *)(this + 0x2e4) & 0xff000000;
      goto LAB_00dd8e51;
    }
  }
  else {
    uVar7 = *(uint *)(this + 200);
    fVar13 = 1.0 / fVar17;
    uVar1 = *(uint *)(this + 0xa8);
    fVar17 = fVar17 - fVar8;
    fVar12 = ((float)(uVar7 & 0xff) * fVar17 + (float)(uVar1 & 0xff) * fVar8) * fVar13;
    fVar10 = floorf(fVar12);
    iVar6 = (int)fVar10 + 1;
    if (fVar12 - fVar10 <= 0.5) {
      iVar6 = (int)fVar10;
    }
    fVar12 = ((float)(uVar7 >> 8 & 0xff) * fVar17 + (float)(uVar1 >> 8 & 0xff) * fVar8) * fVar13;
    fVar10 = floorf(fVar12);
    iVar4 = (int)fVar10;
    if (0.5 < fVar12 - fVar10) {
      iVar4 = (int)fVar10 + 1;
    }
    fVar13 = fVar13 * ((float)((uVar1 & 0xff0000) >> 0x10) * fVar8 +
                      fVar17 * (float)((uVar7 & 0xff0000) >> 0x10));
    fVar17 = floorf(fVar13);
    iVar5 = (int)fVar17;
    if (0.5 < fVar13 - fVar17) {
      iVar5 = (int)fVar17 + 1;
    }
    local_3c = iVar5 * 0x10000 + iVar4 * 0x100 + iVar6;
    uVar7 = *(uint *)(this + 0x2e4) & 0xff000000;
LAB_00dd8e51:
    local_3c = local_3c | uVar7;
    bVar3 = true;
    (**(code **)(*(long *)this + 0x188))(this,&local_3c);
  }
  fVar17 = *(float *)(this + 0x84);
  if (fVar17 <= fVar9) {
    if (this[0xd3] == (rglWidget_base)0x0) goto LAB_00dd8f23;
    this[0xd3] = (rglWidget_base)0x0;
    uVar7 = *(uint *)(this + 0xac) & 0xff000000;
    local_3c = *(uint *)(this + 0x2e4) & 0xffffff;
  }
  else {
    fVar8 = (1.0 / fVar17) *
            ((float)(byte)this[0xcf] * (fVar17 - fVar9) + fVar9 * (float)(byte)this[0xaf]);
    fVar17 = floorf(fVar8);
    iVar6 = (int)fVar17;
    if (0.5 < fVar8 - fVar17) {
      iVar6 = (int)fVar17 + 1;
    }
    local_3c = iVar6 << 0x18;
    uVar7 = *(uint *)(this + 0x2e4) & 0xffffff;
  }
  local_3c = local_3c | uVar7;
  bVar3 = true;
  (**(code **)(*(long *)this + 0x188))(this,&local_3c);
LAB_00dd8f23:
  fVar17 = *(float *)(this + 0x8c);
  if (fVar17 <= fVar16) {
    if (this[0xd5] != (rglWidget_base)0x0) {
      fVar17 = 0.0;
      if ((*(uint *)(this + 0x2dc) & 0x10) != 0) {
        fVar17 = *(float *)(this + 0x1b4) * 0.5;
      }
      fVar8 = 0.0;
      if ((*(uint *)(this + 0x2dc) & 0x1000) != 0) {
        fVar8 = *(float *)(this + 0x1b8) * 0.5;
      }
      plVar2 = *(long **)(this + 0x2e8);
      *(float *)(this + 0x1b0) = *(float *)(this + 0x94) - fVar8;
      *(float *)(this + 0x1ac) = *(float *)(this + 0x90) - fVar17;
      if (plVar2 == (long *)0x0) {
        *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
      }
      else {
        (**(code **)(*plVar2 + 0xe0))(plVar2,this);
      }
      (**(code **)(*(long *)this + 0xe8))(this);
      this[0xd5] = (rglWidget_base)0x0;
    }
  }
  else {
    fVar8 = 0.0;
    if ((*(uint *)(this + 0x2dc) & 0x10) != 0) {
      fVar8 = *(float *)(this + 0x1b4) * 0.5;
    }
    fVar9 = 0.0;
    if ((*(uint *)(this + 0x2dc) & 0x1000) != 0) {
      fVar9 = *(float *)(this + 0x1b8) * 0.5;
    }
    plVar2 = *(long **)(this + 0x2e8);
    *(float *)(this + 0x1b0) =
         ((*(float *)(this + 0x94) - fVar9) * fVar16 + *(float *)(this + 0xb4) * (fVar17 - fVar16))
         * (1.0 / fVar17);
    *(float *)(this + 0x1ac) =
         ((fVar17 - fVar16) * *(float *)(this + 0xb0) + (*(float *)(this + 0x90) - fVar8) * fVar16)
         * (1.0 / fVar17);
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,this);
    }
    (**(code **)(*(long *)this + 0xe8))(this);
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

