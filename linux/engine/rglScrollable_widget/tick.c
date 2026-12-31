// rglScrollable_widget::tick(float)  Linux 0xdde1f0

/* rglScrollable_widget::tick(float) */

void rglScrollable_widget::tick(float param_1)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  rglScrollable_widget *in_RDI;
  long *plVar10;
  rglScrollable_widget *prVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_3c;
  float local_38;
  float local_34;
  long local_30;
  
  lVar8 = 0;
  prVar11 = in_RDI + 0x828;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)in_RDI + 0x20))();
  plVar10 = *(long **)(in_RDI + 0x830);
  *(undefined8 *)(in_RDI + 0x838) = *(undefined8 *)((long)plVar10 + 0x1bc);
  do {
    plVar2 = *(long **)(in_RDI + lVar8 * 8 + 0x818);
    if ((plVar2 != (long *)0x0) && (*(int *)prVar11 != 0)) {
      if (*(code **)(*plVar2 + 0xa0) == rglWidget_base::get_value_f) {
        fVar18 = *(float *)((long)plVar2 + 0x304);
      }
      else {
        fVar18 = (float)(**(code **)(*plVar2 + 0xa0))(plVar2);
        plVar10 = *(long **)(in_RDI + 0x830);
      }
      fVar12 = *(float *)((long)plVar10 + lVar8 * 4 + 0x1bc);
      *(float *)(prVar11 + 0x10) =
           fVar12 + ((*(float *)((long)plVar10 + lVar8 * 4 + 0x1b4) - fVar12) -
                    *(float *)(prVar11 + -0x674)) * fVar18;
    }
    lVar8 = lVar8 + 1;
    prVar11 = prVar11 + 4;
  } while (lVar8 != 2);
  if (*(code **)(*(long *)in_RDI + 0xe0) == update_child) {
    fVar18 = *(float *)(in_RDI + 0x1a8);
    fVar12 = *(float *)(in_RDI + 0x1a4) + *(float *)((long)plVar10 + 0x1ac);
    *(float *)(plVar10 + 0x35) = fVar18 + *(float *)(plVar10 + 0x36);
    *(float *)((long)plVar10 + 0x1a4) = fVar12;
    if (plVar10 == *(long **)(in_RDI + 0x830)) {
      *(float *)((long)plVar10 + 0x1a4) = fVar12 - *(float *)(in_RDI + 0x838);
      *(float *)(plVar10 + 0x35) =
           (fVar18 + *(float *)(plVar10 + 0x36)) - *(float *)(in_RDI + 0x83c);
    }
    (**(code **)(*plVar10 + 0xe8))();
  }
  else {
    (**(code **)(*(long *)in_RDI + 0xe0))();
  }
  fVar13 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x18)] - *(long *)(in_RDI + 0x20)) / 100000.0;
  fVar14 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x28)] - *(long *)(in_RDI + 0x30)) / 100000.0;
  fVar12 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x58)] - *(long *)(in_RDI + 0x60)) / 100000.0;
  fVar15 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x68)] - *(long *)(in_RDI + 0x70)) / 100000.0;
  fVar18 = *(float *)(in_RDI + 0x88);
  if (fVar12 < fVar18) {
    fVar16 = (*(float *)(in_RDI + 0x9c) * fVar12 + *(float *)(in_RDI + 0xbc) * (fVar18 - fVar12)) *
             (1.0 / fVar18);
    fVar18 = (fVar12 * *(float *)(in_RDI + 0x98) + (fVar18 - fVar12) * *(float *)(in_RDI + 0xb8)) *
             (1.0 / fVar18);
    local_38 = fVar18 * 0.02;
    local_34 = fVar16 * 0.02;
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0) + 0x100))
              ((long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0),&local_38);
    *(float *)(in_RDI + 0x19c) = fVar18;
    *(float *)(in_RDI + 0x1a0) = fVar16;
    do_updates_for_size_change(in_RDI);
  }
  else if (in_RDI[0xd4] != (rglScrollable_widget)0x0) {
    local_34 = *(float *)(in_RDI + 0x9c) * 0.02;
    in_RDI[0xd4] = (rglScrollable_widget)0x0;
    local_38 = *(float *)(in_RDI + 0x98) * 0.02;
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0) + 0x100))
              ((long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0),&local_38);
    *(undefined8 *)(in_RDI + 0x19c) = *(undefined8 *)(in_RDI + 0x98);
    do_updates_for_size_change(in_RDI);
  }
  fVar18 = *(float *)(in_RDI + 0x78);
  if (fVar18 <= fVar13) {
    if (in_RDI[0xd0] == (rglScrollable_widget)0x0) goto LAB_00dde53d;
    in_RDI[0xd0] = (rglScrollable_widget)0x0;
    plVar10 = (long *)**(long **)(*(long *)(in_RDI + 0x830) + 0x3b0);
    local_3c = *(uint *)(in_RDI + 0x2e0) & 0xff000000 | *(uint *)(in_RDI + 0xa0) & 0xffffff |
               *(uint *)(plVar10 + 0x5c) & 0xff000000;
    (**(code **)(*plVar10 + 0x180))(plVar10,&local_3c);
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0) + 0x178))();
    fVar18 = *(float *)(in_RDI + 0x7c);
    if (fVar14 < fVar18) goto LAB_00dde54b;
LAB_00dde738:
    if (in_RDI[0xd1] == (rglScrollable_widget)0x0) goto LAB_00dde652;
    in_RDI[0xd1] = (rglScrollable_widget)0x0;
    uVar7 = (uint)(byte)in_RDI[0xa7];
    plVar10 = (long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0);
    pcVar6 = *(code **)(*plVar10 + 0x180);
  }
  else {
    uVar7 = *(uint *)(in_RDI + 0xc0);
    fVar16 = 1.0 / fVar18;
    uVar1 = *(uint *)(in_RDI + 0xa0);
    fVar18 = fVar18 - fVar13;
    fVar17 = ((float)(uVar7 & 0xff) * fVar18 + (float)(uVar1 & 0xff) * fVar13) * fVar16;
    fVar12 = floorf(fVar17);
    iVar3 = (int)fVar12 + 1;
    if (fVar17 - fVar12 <= 0.5) {
      iVar3 = (int)fVar12;
    }
    fVar17 = ((float)(uVar7 >> 8 & 0xff) * fVar18 + (float)(uVar1 >> 8 & 0xff) * fVar13) * fVar16;
    fVar12 = floorf(fVar17);
    iVar4 = (int)fVar12;
    if (0.5 < fVar17 - fVar12) {
      iVar4 = (int)fVar12 + 1;
    }
    fVar16 = (fVar13 * (float)((uVar1 & 0xff0000) >> 0x10) +
             fVar18 * (float)((uVar7 & 0xff0000) >> 0x10)) * fVar16;
    fVar18 = floorf(fVar16);
    iVar5 = (int)fVar18;
    if (0.5 < fVar16 - fVar18) {
      iVar5 = (int)fVar18 + 1;
    }
    plVar10 = (long *)**(long **)(*(long *)(in_RDI + 0x830) + 0x3b0);
    local_3c = (*(uint *)(in_RDI + 0x2e0) | *(uint *)(plVar10 + 0x5c)) & 0xff000000 |
               iVar4 * 0x100 + iVar3 + iVar5 * 0x10000;
    (**(code **)(*plVar10 + 0x180))(plVar10,&local_3c);
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0) + 0x178))();
LAB_00dde53d:
    fVar18 = *(float *)(in_RDI + 0x7c);
    if (fVar18 <= fVar14) goto LAB_00dde738;
LAB_00dde54b:
    fVar12 = (fVar14 * (float)(byte)in_RDI[0xa7] + (fVar18 - fVar14) * (float)(byte)in_RDI[199]) *
             (1.0 / fVar18);
    fVar18 = floorf(fVar12);
    uVar7 = (int)fVar18 + 1;
    if (fVar12 - fVar18 <= 0.5) {
      uVar7 = (int)fVar18;
    }
    plVar10 = (long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0);
    pcVar6 = *(code **)(*plVar10 + 0x180);
  }
  uVar7 = uVar7 << 0x18;
  local_3c = *(uint *)(plVar10 + 0x5c) & 0xffffff | uVar7;
  (*pcVar6)(plVar10,&local_3c);
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(in_RDI + 0x830) + 0x3b0) + 0x178))();
  lVar8 = *(long *)(*(long *)(in_RDI + 0x820) + 0x1e8);
  *(uint *)(*(long *)(*(long *)(in_RDI + 0x820) + 0x1c8) + 0x164) =
       *(uint *)(*(long *)(in_RDI + 0x1c8) + 0x164) & 0xffffff | uVar7;
  *(uint *)(lVar8 + 0x164) = uVar7 | *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) & 0xffffff;
LAB_00dde652:
  fVar18 = *(float *)(in_RDI + 0x8c);
  if (fVar15 < fVar18) {
    *(float *)(in_RDI + 0x1b0) =
         (*(float *)(in_RDI + 0xb4) * (fVar18 - fVar15) + *(float *)(in_RDI + 0x94) * fVar15) *
         (1.0 / fVar18);
    *(float *)(in_RDI + 0x1ac) =
         ((fVar18 - fVar15) * *(float *)(in_RDI + 0xb0) + *(float *)(in_RDI + 0x90) * fVar15) *
         (1.0 / fVar18);
    if (*(long **)(in_RDI + 0x2e8) == (long *)0x0) {
      *(undefined8 *)(in_RDI + 0x1a4) = *(undefined8 *)(in_RDI + 0x1ac);
    }
    else {
      (**(code **)(**(long **)(in_RDI + 0x2e8) + 0xe0))();
    }
    (**(code **)(*(long *)in_RDI + 0xe8))();
    do_updates_for_size_change(in_RDI);
  }
  else if (in_RDI[0xd5] != (rglScrollable_widget)0x0) {
    *(undefined8 *)(in_RDI + 0x1ac) = *(undefined8 *)(in_RDI + 0x90);
    if (*(long **)(in_RDI + 0x2e8) == (long *)0x0) {
      *(undefined8 *)(in_RDI + 0x1a4) = *(undefined8 *)(in_RDI + 0x90);
    }
    else {
      (**(code **)(**(long **)(in_RDI + 0x2e8) + 0xe0))();
    }
    (**(code **)(*(long *)in_RDI + 0xe8))();
    do_updates_for_size_change(in_RDI);
    in_RDI[0xd5] = (rglScrollable_widget)0x0;
  }
  if (((byte)in_RDI[0x1c4] & 1) == 0) {
    (**(code **)(*(long *)in_RDI + 0x20))();
    puVar9 = *(undefined8 **)(in_RDI + 0x3b0);
    if (puVar9 != *(undefined8 **)(in_RDI + 0x3b8)) {
      do {
        plVar10 = (long *)*puVar9;
        puVar9 = puVar9 + 1;
        (**(code **)(*plVar10 + 0x40))();
      } while (*(undefined8 **)(in_RDI + 0x3b8) != puVar9);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

