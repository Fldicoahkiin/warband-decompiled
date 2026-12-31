// FUN_0107d900  Linux 0x107d900

void FUN_0107d900(long param_1,float *param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  long in_FS_OFFSET;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_38;
  ulong local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  fVar11 = *(float *)(param_1 + 0x44);
  fVar12 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x4c);
  iVar1 = *(int *)(*(long *)(param_1 + 0x370) + 0x10);
  fVar13 = *(float *)(param_1 + 0x5c) + fVar8;
  fVar15 = *(float *)(param_1 + 0x58) + fVar12;
  fVar17 = *(float *)(param_1 + 0x54) + fVar11;
  fVar19 = fVar13 - *(float *)(param_1 + 0x9128);
  fVar9 = fVar15 - *(float *)(param_1 + 0x9124);
  fVar10 = fVar17 - *(float *)(param_1 + 0x9120);
  if (-1 < iVar1) {
    lVar2 = *cur_mission;
    for (plVar4 = *(long **)(lVar2 + 0xe0); plVar4 < *(long **)(lVar2 + 0xe8); plVar4 = plVar4 + 1)
    {
      plVar5 = (long *)*plVar4;
      if (iVar1 == (int)plVar5[2]) goto LAB_0107dae0;
    }
    plVar4 = *(long **)(lVar2 + 0xf8);
    plVar5 = (long *)0x0;
    if (plVar4 < *(long **)(lVar2 + 0x100)) {
      do {
        if (iVar1 == (int)((long *)*plVar4)[2]) {
          plVar5 = (long *)*plVar4;
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 < *(long **)(lVar2 + 0x100));
      if (plVar5 != (long *)0x0) {
LAB_0107dae0:
        if (*(code **)(*plVar5 + 0x90) == rglEntity::frame_changed) {
          if (((*(char *)((long)plVar5 + 0x171) == '\0') &&
              (*(char *)((long)plVar5 + 0x172) == '\0')) && ((char)plVar5[0x2b] == '\0'))
          goto LAB_0107d9f0;
        }
        else {
          cVar3 = (**(code **)(*plVar5 + 0x90))(plVar5);
          if (cVar3 == '\0') {
            fVar13 = *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x5c);
            fVar15 = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58);
            fVar6 = *param_2;
            fVar17 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x54);
            goto LAB_0107d9fe;
          }
          fVar11 = *(float *)(param_1 + 0x44);
          fVar12 = *(float *)(param_1 + 0x48);
          fVar8 = *(float *)(param_1 + 0x4c);
        }
        fVar6 = *param_2;
        if (fVar6 <= 0.0) {
          fVar13 = fVar8 + *(float *)(param_1 + 0x5c);
          fVar15 = fVar12 + *(float *)(param_1 + 0x58);
          fVar17 = fVar11 + *(float *)(param_1 + 0x54);
          goto LAB_0107d9fe;
        }
        if (*(float *)((long)plVar5 + 0x17c) == 1.0) {
          fVar13 = *(float *)((long)plVar5 + 0x184);
          if ((*(float *)(plVar5 + 0x30) != 1.0) || (fVar13 != 1.0)) goto LAB_0107db70;
          fVar12 = fVar12 - *(float *)((long)plVar5 + 0x5c);
          fVar11 = fVar11 - *(float *)(plVar5 + 0xb);
          fVar8 = fVar8 - *(float *)(plVar5 + 0xc);
          fVar18 = *(float *)(plVar5 + 10) * fVar8 +
                   *(float *)(plVar5 + 9) * fVar11 + *(float *)((long)plVar5 + 0x4c) * fVar12;
          local_38 = CONCAT44(*(float *)(plVar5 + 7) * fVar11 +
                              *(float *)((long)plVar5 + 0x3c) * fVar12 +
                              *(float *)(plVar5 + 8) * fVar8,
                              fVar8 * *(float *)(plVar5 + 6) +
                              fVar12 * *(float *)((long)plVar5 + 0x2c) +
                              fVar11 * *(float *)(plVar5 + 5));
          local_30 = (ulong)(uint)fVar18;
          uVar7 = rglMatrix_frame::transform_to_parent
                            ((rglMatrix_frame *)(plVar5 + 0xd),(rglVec3 *)&local_38);
          fVar11 = *(float *)(param_1 + 0x44);
          fVar12 = *(float *)(param_1 + 0x48);
          fVar8 = *(float *)(param_1 + 0x4c);
          fVar6 = *param_2;
        }
        else {
          fVar13 = *(float *)((long)plVar5 + 0x184);
LAB_0107db70:
          fVar13 = 1.0 / fVar13;
          fVar20 = fVar11 - *(float *)(plVar5 + 0xb);
          fVar18 = fVar8 - *(float *)(plVar5 + 0xc);
          fVar21 = 1.0 / *(float *)(plVar5 + 0x30);
          fVar16 = 1.0 / *(float *)((long)plVar5 + 0x17c);
          fVar15 = fVar12 - *(float *)((long)plVar5 + 0x5c);
          fVar17 = *(float *)((long)plVar5 + 0x4c) * fVar13 * fVar15 +
                   *(float *)(plVar5 + 9) * fVar13 * fVar20 +
                   *(float *)(plVar5 + 10) * fVar13 * fVar18;
          fVar14 = *(float *)(plVar5 + 8) * fVar21 * fVar18 +
                   *(float *)(plVar5 + 7) * fVar21 * fVar20 +
                   *(float *)((long)plVar5 + 0x3c) * fVar21 * fVar15;
          fVar15 = *(float *)(plVar5 + 6) * fVar16 * fVar18 +
                   *(float *)(plVar5 + 5) * fVar16 * fVar20 +
                   *(float *)((long)plVar5 + 0x2c) * fVar16 * fVar15;
          fVar18 = *(float *)(plVar5 + 0x10) * fVar21 * fVar14 +
                   *(float *)(plVar5 + 0xe) * fVar16 * fVar15 +
                   *(float *)(plVar5 + 0x12) * fVar13 * fVar17 + *(float *)(plVar5 + 0x14);
          uVar7 = CONCAT44(*(float *)((long)plVar5 + 0x8c) * fVar13 * fVar17 +
                           *(float *)((long)plVar5 + 0x6c) * fVar16 * fVar15 +
                           *(float *)((long)plVar5 + 0x7c) * fVar21 * fVar14 +
                           *(float *)((long)plVar5 + 0x9c),
                           fVar14 * fVar21 * *(float *)(plVar5 + 0xf) +
                           fVar15 * fVar16 * *(float *)(plVar5 + 0xd) +
                           fVar13 * *(float *)(plVar5 + 0x11) * fVar17 + *(float *)(plVar5 + 0x13));
        }
        fVar15 = fVar12 + *(float *)(param_1 + 0x58);
        fVar13 = fVar8 + *(float *)(param_1 + 0x5c);
        fVar17 = fVar11 + *(float *)(param_1 + 0x54);
        fVar10 = fVar10 - ((float)uVar7 - fVar11);
        fVar9 = fVar9 - ((float)((ulong)uVar7 >> 0x20) - fVar12);
        fVar19 = fVar19 - (fVar18 - fVar8);
        goto LAB_0107d9fe;
      }
    }
  }
LAB_0107d9f0:
  fVar6 = *param_2;
LAB_0107d9fe:
  fVar8 = 1.0 / fVar6;
  if (ABS(fVar10 * fVar8 + fVar9 * fVar8 + fVar19 * fVar8) < 500.0) {
    fVar6 = fVar6 * 10.0;
    if (fVar6 < 1.0) {
      fVar11 = 1.0 - fVar6;
    }
    else {
      fVar11 = 0.0;
      fVar6 = 1.0;
    }
    *(float *)(param_1 + 0x9138) = fVar19 * fVar8 * fVar6 + *(float *)(param_1 + 0x9138) * fVar11;
    *(float *)(param_1 + 0x9134) = fVar9 * fVar8 * fVar6 + *(float *)(param_1 + 0x9134) * fVar11;
    *(float *)(param_1 + 0x9130) = fVar6 * fVar10 * fVar8 + fVar11 * *(float *)(param_1 + 0x9130);
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(param_1 + 0x9120) = fVar17;
  *(float *)(param_1 + 0x9124) = fVar15;
  *(float *)(param_1 + 0x9128) = fVar13;
  if (local_20 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

