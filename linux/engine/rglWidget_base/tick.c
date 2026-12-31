// rglWidget_base::tick(float)  Linux 0xdd8950

/* rglWidget_base::tick(float) */

void rglWidget_base::tick(float param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  long *in_RDI;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 in_register_00001204 [12];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  auVar8._4_12_ = in_register_00001204;
  auVar8._0_4_ = param_1;
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*in_RDI + 0x20))(auVar8._0_8_);
  fVar9 = (float)((&rgl_cur_msec)[(int)in_RDI[3]] - in_RDI[4]) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[(int)in_RDI[5]] - in_RDI[6]) / 100000.0;
  fVar5 = (float)((&rgl_cur_msec)[(int)in_RDI[7]] - in_RDI[8]) / 100000.0;
  fVar6 = (float)((&rgl_cur_msec)[(int)in_RDI[9]] - in_RDI[10]) / 100000.0;
  fVar7 = (float)((&rgl_cur_msec)[(int)in_RDI[0xb]] - in_RDI[0xc]) / 100000.0;
  fVar11 = (float)((&rgl_cur_msec)[(int)in_RDI[0xd]] - in_RDI[0xe]) / 100000.0;
  fVar12 = *(float *)(in_RDI + 0x11);
  if (fVar7 < fVar12) {
    bVar4 = true;
    *(float *)(in_RDI + 0x34) =
         (*(float *)((long)in_RDI + 0x9c) * fVar7 +
         *(float *)((long)in_RDI + 0xbc) * (fVar12 - fVar7)) * (1.0 / fVar12);
    *(float *)((long)in_RDI + 0x19c) =
         (fVar7 * *(float *)(in_RDI + 0x13) + (fVar12 - fVar7) * *(float *)(in_RDI + 0x17)) *
         (1.0 / fVar12);
    (**(code **)(*in_RDI + 0x100))();
  }
  else {
    bVar4 = false;
    if (*(char *)((long)in_RDI + 0xd4) != '\0') {
      *(undefined1 *)((long)in_RDI + 0xd4) = 0;
      bVar4 = true;
      *(long *)((long)in_RDI + 0x19c) = in_RDI[0x13];
      (**(code **)(*in_RDI + 0x100))();
    }
  }
  fVar12 = *(float *)(in_RDI + 0xf);
  if (fVar12 <= fVar9) {
    if ((char)in_RDI[0x1a] != '\0') {
      *(undefined1 *)(in_RDI + 0x1a) = 0;
      bVar4 = true;
      (**(code **)(*in_RDI + 0x180))();
    }
  }
  else {
    uVar1 = *(uint *)(in_RDI + 0x18);
    fVar7 = 1.0 / fVar12;
    uVar2 = *(uint *)(in_RDI + 0x14);
    fVar12 = fVar12 - fVar9;
    floorf(((float)(uVar1 & 0xff) * fVar12 + (float)(uVar2 & 0xff) * fVar9) * fVar7);
    floorf(((float)(uVar1 >> 8 & 0xff) * fVar12 + (float)(uVar2 >> 8 & 0xff) * fVar9) * fVar7);
    bVar4 = true;
    floorf((fVar9 * (float)((uVar2 & 0xff0000) >> 0x10) +
           fVar12 * (float)((uVar1 & 0xff0000) >> 0x10)) * fVar7);
    (**(code **)(*in_RDI + 0x180))();
  }
  fVar12 = *(float *)((long)in_RDI + 0x7c);
  if (fVar12 <= fVar10) {
    if (*(char *)((long)in_RDI + 0xd1) != '\0') {
      *(undefined1 *)((long)in_RDI + 0xd1) = 0;
      goto LAB_00dd8ca3;
    }
  }
  else {
    floorf((fVar10 * (float)*(byte *)((long)in_RDI + 0xa7) +
           (fVar12 - fVar10) * (float)*(byte *)((long)in_RDI + 199)) * (1.0 / fVar12));
LAB_00dd8ca3:
    bVar4 = true;
    (**(code **)(*in_RDI + 0x180))();
  }
  fVar12 = *(float *)(in_RDI + 0x10);
  if (fVar12 <= fVar5) {
    if (*(char *)((long)in_RDI + 0xd2) != '\0') {
      *(undefined1 *)((long)in_RDI + 0xd2) = 0;
      goto LAB_00dd8e51;
    }
  }
  else {
    uVar1 = *(uint *)(in_RDI + 0x19);
    fVar7 = 1.0 / fVar12;
    uVar2 = *(uint *)(in_RDI + 0x15);
    fVar12 = fVar12 - fVar5;
    floorf(((float)(uVar1 & 0xff) * fVar12 + (float)(uVar2 & 0xff) * fVar5) * fVar7);
    floorf(((float)(uVar1 >> 8 & 0xff) * fVar12 + (float)(uVar2 >> 8 & 0xff) * fVar5) * fVar7);
    floorf(fVar7 * ((float)((uVar2 & 0xff0000) >> 0x10) * fVar5 +
                   fVar12 * (float)((uVar1 & 0xff0000) >> 0x10)));
LAB_00dd8e51:
    bVar4 = true;
    (**(code **)(*in_RDI + 0x188))();
  }
  fVar12 = *(float *)((long)in_RDI + 0x84);
  if (fVar12 <= fVar6) {
    if (*(char *)((long)in_RDI + 0xd3) == '\0') goto LAB_00dd8f23;
    *(undefined1 *)((long)in_RDI + 0xd3) = 0;
  }
  else {
    floorf((1.0 / fVar12) *
           ((float)*(byte *)((long)in_RDI + 0xcf) * (fVar12 - fVar6) +
           fVar6 * (float)*(byte *)((long)in_RDI + 0xaf)));
  }
  bVar4 = true;
  (**(code **)(*in_RDI + 0x188))();
LAB_00dd8f23:
  fVar12 = *(float *)((long)in_RDI + 0x8c);
  if (fVar12 <= fVar11) {
    if (*(char *)((long)in_RDI + 0xd5) != '\0') {
      fVar12 = 0.0;
      if ((*(uint *)((long)in_RDI + 0x2dc) & 0x10) != 0) {
        fVar12 = *(float *)((long)in_RDI + 0x1b4) * 0.5;
      }
      fVar5 = 0.0;
      if ((*(uint *)((long)in_RDI + 0x2dc) & 0x1000) != 0) {
        fVar5 = *(float *)(in_RDI + 0x37) * 0.5;
      }
      *(float *)(in_RDI + 0x36) = *(float *)((long)in_RDI + 0x94) - fVar5;
      *(float *)((long)in_RDI + 0x1ac) = *(float *)(in_RDI + 0x12) - fVar12;
      if ((long *)in_RDI[0x5d] == (long *)0x0) {
        *(undefined8 *)((long)in_RDI + 0x1a4) = *(undefined8 *)((long)in_RDI + 0x1ac);
      }
      else {
        (**(code **)(*(long *)in_RDI[0x5d] + 0xe0))();
      }
      (**(code **)(*in_RDI + 0xe8))();
      *(undefined1 *)((long)in_RDI + 0xd5) = 0;
    }
  }
  else {
    fVar5 = 0.0;
    if ((*(uint *)((long)in_RDI + 0x2dc) & 0x10) != 0) {
      fVar5 = *(float *)((long)in_RDI + 0x1b4) * 0.5;
    }
    fVar6 = 0.0;
    if ((*(uint *)((long)in_RDI + 0x2dc) & 0x1000) != 0) {
      fVar6 = *(float *)(in_RDI + 0x37) * 0.5;
    }
    *(float *)(in_RDI + 0x36) =
         ((*(float *)((long)in_RDI + 0x94) - fVar6) * fVar11 +
         *(float *)((long)in_RDI + 0xb4) * (fVar12 - fVar11)) * (1.0 / fVar12);
    *(float *)((long)in_RDI + 0x1ac) =
         ((fVar12 - fVar11) * *(float *)(in_RDI + 0x16) +
         (*(float *)(in_RDI + 0x12) - fVar5) * fVar11) * (1.0 / fVar12);
    if ((long *)in_RDI[0x5d] == (long *)0x0) {
      *(undefined8 *)((long)in_RDI + 0x1a4) = *(undefined8 *)((long)in_RDI + 0x1ac);
    }
    else {
      (**(code **)(*(long *)in_RDI[0x5d] + 0xe0))();
    }
    (**(code **)(*in_RDI + 0xe8))();
  }
  if (bVar4) {
    (**(code **)(*in_RDI + 0x178))();
  }
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

