// FUN_100125360  macOS 0x100125360

void FUN_100125360(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  undefined8 uVar24;
  int iVar25;
  char *pcVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 local_7e;
  char local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  char local_7a;
  undefined1 local_79;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_41;
  undefined2 local_3d;
  undefined1 local_3b;
  char local_3a;
  undefined1 local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar9 = (long *)(**(code **)(*(long *)*param_1 + 0x18))();
  plVar9 = (long *)(**(code **)(*plVar9 + 0x10))(plVar9);
  auVar27 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vertexData");
  plVar10 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
  if (plVar10 != (long *)0x0) {
    *(short *)(plVar10 + 1) = (short)plVar10[1] + 1;
    *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
  }
  plVar11 = (long *)(**(code **)(*plVar10 + 0x38))(plVar10);
  local_50 = (**(code **)(*plVar9 + 0x58))(plVar9,"hkxVertexBufferVertexData");
  plVar12 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9,&local_50,0);
  if (plVar12 != (long *)0x0) {
    *(short *)(plVar12 + 1) = (short)plVar12[1] + 1;
    *(int *)((long)plVar12 + 0xc) = *(int *)((long)plVar12 + 0xc) + 1;
  }
  auVar27 = (**(code **)(*plVar12 + 0x20))(plVar12,"numVerts");
  uVar3 = (**(code **)(*plVar10 + 0x30))(plVar10);
  (**(code **)(*auVar27._0_8_ + 0xc0))(auVar27._0_8_,auVar27._8_8_,uVar3);
  auVar27 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"data");
  (**(code **)(*auVar27._0_8_ + 0x90))(auVar27._0_8_,auVar27._8_8_,plVar12);
  auVar27 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vertexDesc");
  plVar13 = (long *)(**(code **)(*auVar27._0_8_ + 0x70))(auVar27._0_8_,auVar27._8_8_);
  if (plVar13 != (long *)0x0) {
    *(short *)(plVar13 + 1) = (short)plVar13[1] + 1;
    *(int *)((long)plVar13 + 0xc) = *(int *)((long)plVar13 + 0xc) + 1;
  }
  auVar27 = (**(code **)(*plVar13 + 0x20))(plVar13,"decls");
  plVar14 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
  if (plVar14 != (long *)0x0) {
    *(short *)(plVar14 + 1) = (short)plVar14[1] + 1;
    *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
  }
  local_58 = (**(code **)(*plVar9 + 0x58))(plVar9,"hkxVertexDescription");
  plVar9 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9,&local_58,0);
  if (plVar9 != (long *)0x0) {
    *(short *)(plVar9 + 1) = (short)plVar9[1] + 1;
    *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
  }
  auVar27 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"desc");
  (**(code **)(*auVar27._0_8_ + 0x90))(auVar27._0_8_,auVar27._8_8_,plVar9);
  auVar27 = (**(code **)(*plVar9 + 0x20))(plVar9,"decls");
  plVar15 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
  if (plVar15 != (long *)0x0) {
    *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
    *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
  }
  uVar3 = (**(code **)(*plVar14 + 0x30))(plVar14);
  (**(code **)(*plVar15 + 0x28))(plVar15,uVar3);
  iVar4 = (**(code **)(*plVar10 + 0x30))(plVar10);
  iVar5 = (**(code **)(*plVar14 + 0x30))(plVar14);
  if (iVar5 < 1) {
LAB_100126357:
    if (plVar15 != (long *)0x0) {
      *(short *)(plVar15 + 1) = (short)plVar15[1] + -1;
      piVar1 = (int *)((long)plVar15 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar15 + 8))(plVar15);
      }
    }
    if (plVar9 != (long *)0x0) {
      *(short *)(plVar9 + 1) = (short)plVar9[1] + -1;
      piVar1 = (int *)((long)plVar9 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar9 + 8))();
      }
    }
    if (plVar14 != (long *)0x0) {
      *(short *)(plVar14 + 1) = (short)plVar14[1] + -1;
      piVar1 = (int *)((long)plVar14 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    if (plVar13 != (long *)0x0) {
      *(short *)(plVar13 + 1) = (short)plVar13[1] + -1;
      piVar1 = (int *)((long)plVar13 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar13 + 8))();
      }
    }
    if (plVar12 != (long *)0x0) {
      *(short *)(plVar12 + 1) = (short)plVar12[1] + -1;
      piVar1 = (int *)((long)plVar12 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar12 + 8))();
      }
    }
    if (plVar10 != (long *)0x0) {
      *(short *)(plVar10 + 1) = (short)plVar10[1] + -1;
      piVar1 = (int *)((long)plVar10 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  iVar6 = iVar4 * 4;
  iVar5 = 0;
  cVar2 = '\0';
  iVar25 = 0;
LAB_1001255f0:
  plVar16 = (long *)(**(code **)(*plVar14 + 0xb0))(plVar14,iVar25);
  if (plVar16 != (long *)0x0) {
    *(short *)(plVar16 + 1) = (short)plVar16[1] + 1;
    *(int *)((long)plVar16 + 0xc) = *(int *)((long)plVar16 + 0xc) + 1;
  }
  plVar17 = (long *)(**(code **)(*plVar15 + 0xb0))(plVar15,iVar25);
  if (plVar17 != (long *)0x0) {
    *(short *)(plVar17 + 1) = (short)plVar17[1] + 1;
    *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + 1;
  }
  auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"type");
  auVar28 = (**(code **)(*plVar16 + 0x20))(plVar16,"type");
  local_68 = auVar28;
  (**(code **)(*auVar27._0_8_ + 0x88))(auVar27._0_8_,auVar27._8_8_,local_68);
  auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"usage");
  auVar28 = (**(code **)(*plVar16 + 0x20))(plVar16,"usage");
  local_78 = auVar28;
  (**(code **)(*auVar27._0_8_ + 0x88))(auVar27._0_8_,auVar27._8_8_,local_78);
  auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteStride");
  auVar28 = (**(code **)(*plVar16 + 0x20))(plVar16,"type");
  iVar7 = (**(code **)(*auVar28._0_8_ + 0x68))(auVar28._0_8_,auVar28._8_8_);
  (**(code **)(*auVar27._0_8_ + 0xc0))
            (auVar27._0_8_,auVar27._8_8_,*(undefined4 *)(&DAT_100afc620 + (long)iVar7 * 4));
  auVar27 = (**(code **)(*plVar16 + 0x20))(plVar16,"usage");
  iVar7 = (**(code **)(*auVar27._0_8_ + 0x68))(auVar27._0_8_,auVar27._8_8_);
  if (0x7f < iVar7) {
    if (iVar7 == 0x80) {
      plVar22 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"i0");
      if (plVar22 != (long *)0x0) {
        *(short *)(plVar22 + 1) = (short)plVar22[1] + 1;
        *(int *)((long)plVar22 + 0xc) = *(int *)((long)plVar22 + 0xc) + 1;
      }
      plVar23 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"i1");
      if (plVar23 != (long *)0x0) {
        *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
        *(int *)((long)plVar23 + 0xc) = *(int *)((long)plVar23 + 0xc) + 1;
      }
      plVar21 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"i2");
      if (plVar21 != (long *)0x0) {
        *(short *)(plVar21 + 1) = (short)plVar21[1] + 1;
        *(int *)((long)plVar21 + 0xc) = *(int *)((long)plVar21 + 0xc) + 1;
      }
      plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"i3");
      if (plVar18 != (long *)0x0) {
        *(short *)(plVar18 + 1) = (short)plVar18[1] + 1;
        *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
      }
      auVar27 = (**(code **)(*plVar12 + 0x20))(plVar12,"uint8Data");
      plVar19 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
      if (plVar19 != (long *)0x0) {
        *(short *)(plVar19 + 1) = (short)plVar19[1] + 1;
        *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
      }
      iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
      auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
      uVar3 = (**(code **)(*plVar19 + 0x30))(plVar19);
      (**(code **)(*auVar27._0_8_ + 0xc0))(auVar27._0_8_,auVar27._8_8_,uVar3);
      iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
      (**(code **)(*plVar19 + 0x28))(plVar19,iVar8 + iVar6);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          uVar3 = (**(code **)(*plVar22 + 0x90))(plVar22,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7,uVar3);
          uVar3 = (**(code **)(*plVar23 + 0x90))(plVar23,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 1,uVar3);
          uVar3 = (**(code **)(*plVar21 + 0x90))(plVar21,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 2,uVar3);
          uVar3 = (**(code **)(*plVar18 + 0x90))(plVar18,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 3,uVar3);
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 4;
        } while (iVar4 != iVar8);
      }
      if (plVar19 != (long *)0x0) {
        *(short *)(plVar19 + 1) = (short)plVar19[1] + -1;
        piVar1 = (int *)((long)plVar19 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar19 + 8))(plVar19);
        }
      }
      if (plVar18 != (long *)0x0) {
        *(short *)(plVar18 + 1) = (short)plVar18[1] + -1;
        piVar1 = (int *)((long)plVar18 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar18 + 8))();
        }
      }
      if (plVar21 != (long *)0x0) {
        *(short *)(plVar21 + 1) = (short)plVar21[1] + -1;
        piVar1 = (int *)((long)plVar21 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar21 + 8))();
        }
      }
      if (plVar23 != (long *)0x0) {
        *(short *)(plVar23 + 1) = (short)plVar23[1] + -1;
        piVar1 = (int *)((long)plVar23 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar23 + 8))();
        }
      }
      if (plVar22 != (long *)0x0) {
        *(short *)(plVar22 + 1) = (short)plVar22[1] + -1;
        piVar1 = (int *)((long)plVar22 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          lVar20 = *plVar22;
LAB_100125eff:
          (**(code **)(lVar20 + 8))(plVar22);
        }
      }
    }
    goto switchD_100125796_caseD_3;
  }
  if (0x3f < iVar7) {
    if (iVar7 == 0x40) {
      plVar22 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"w0");
      if (plVar22 != (long *)0x0) {
        *(short *)(plVar22 + 1) = (short)plVar22[1] + 1;
        *(int *)((long)plVar22 + 0xc) = *(int *)((long)plVar22 + 0xc) + 1;
      }
      plVar23 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"w1");
      if (plVar23 != (long *)0x0) {
        *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
        *(int *)((long)plVar23 + 0xc) = *(int *)((long)plVar23 + 0xc) + 1;
      }
      plVar21 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"w2");
      if (plVar21 != (long *)0x0) {
        *(short *)(plVar21 + 1) = (short)plVar21[1] + 1;
        *(int *)((long)plVar21 + 0xc) = *(int *)((long)plVar21 + 0xc) + 1;
      }
      plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"w3");
      if (plVar18 != (long *)0x0) {
        *(short *)(plVar18 + 1) = (short)plVar18[1] + 1;
        *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
      }
      auVar27 = (**(code **)(*plVar12 + 0x20))(plVar12,"uint8Data");
      plVar19 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
      if (plVar19 != (long *)0x0) {
        *(short *)(plVar19 + 1) = (short)plVar19[1] + 1;
        *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
      }
      iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
      auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
      uVar3 = (**(code **)(*plVar19 + 0x30))(plVar19);
      (**(code **)(*auVar27._0_8_ + 0xc0))(auVar27._0_8_,auVar27._8_8_,uVar3);
      iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
      (**(code **)(*plVar19 + 0x28))(plVar19,iVar8 + iVar6);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          uVar3 = (**(code **)(*plVar22 + 0x90))(plVar22,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7,uVar3);
          uVar3 = (**(code **)(*plVar23 + 0x90))(plVar23,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 1,uVar3);
          uVar3 = (**(code **)(*plVar21 + 0x90))(plVar21,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 2,uVar3);
          uVar3 = (**(code **)(*plVar18 + 0x90))(plVar18,iVar8);
          (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 3,uVar3);
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 4;
        } while (iVar4 != iVar8);
      }
      if (plVar19 != (long *)0x0) {
        *(short *)(plVar19 + 1) = (short)plVar19[1] + -1;
        piVar1 = (int *)((long)plVar19 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar19 + 8))(plVar19);
        }
      }
      if (plVar18 != (long *)0x0) {
        *(short *)(plVar18 + 1) = (short)plVar18[1] + -1;
        piVar1 = (int *)((long)plVar18 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar18 + 8))();
        }
      }
      if (plVar21 != (long *)0x0) {
        *(short *)(plVar21 + 1) = (short)plVar21[1] + -1;
        piVar1 = (int *)((long)plVar21 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar21 + 8))();
        }
      }
      if (plVar23 != (long *)0x0) {
        *(short *)(plVar23 + 1) = (short)plVar23[1] + -1;
        piVar1 = (int *)((long)plVar23 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar23 + 8))();
        }
      }
      if (plVar22 != (long *)0x0) {
        *(short *)(plVar22 + 1) = (short)plVar22[1] + -1;
        piVar1 = (int *)((long)plVar22 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          lVar20 = *plVar22;
          goto LAB_100125eff;
        }
      }
    }
    goto switchD_100125796_caseD_3;
  }
  if (iVar7 < 0x20) {
    if (0xf < iVar7) {
      if (iVar7 == 0x10) goto switchD_100125796_caseD_4;
      goto switchD_100125796_caseD_3;
    }
    pcVar26 = "position";
    switch(iVar7) {
    case 1:
      goto switchD_100125796_caseD_1;
    case 2:
      local_41 = 0x66666964;
      local_3d = 0x7375;
      local_3b = 0x65;
      local_3a = cVar2 + 'A';
      local_39 = 0;
      if (iVar5 == 0) {
        iVar7 = (**(code **)(*plVar11 + 0x60))(plVar11,&local_41);
        if (iVar7 == -1) {
          local_3a = '\0';
        }
      }
      plVar22 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&local_41);
      if (plVar22 != (long *)0x0) {
        *(short *)(plVar22 + 1) = (short)plVar22[1] + 1;
        *(int *)((long)plVar22 + 0xc) = *(int *)((long)plVar22 + 0xc) + 1;
      }
      auVar27 = (**(code **)(*plVar12 + 0x20))(plVar12,"uint32Data");
      plVar23 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
      if (plVar23 != (long *)0x0) {
        *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
        *(int *)((long)plVar23 + 0xc) = *(int *)((long)plVar23 + 0xc) + 1;
      }
      iVar7 = (**(code **)(*plVar23 + 0x30))(plVar23);
      auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
      iVar8 = (**(code **)(*plVar23 + 0x30))(plVar23);
      (**(code **)(*auVar27._0_8_ + 0xc0))(auVar27._0_8_,auVar27._8_8_,iVar8 * 4);
      iVar8 = (**(code **)(*plVar23 + 0x30))(plVar23);
      (**(code **)(*plVar23 + 0x28))(plVar23,iVar8 + iVar4);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          uVar3 = (**(code **)(*plVar22 + 0x90))(plVar22,iVar8);
          (**(code **)(*plVar23 + 0x98))(plVar23,iVar7 + iVar8,uVar3);
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      if (plVar23 != (long *)0x0) {
        *(short *)(plVar23 + 1) = (short)plVar23[1] + -1;
        piVar1 = (int *)((long)plVar23 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar23 + 8))(plVar23);
        }
      }
      cVar2 = cVar2 + '\x01';
      if (plVar22 == (long *)0x0) goto switchD_100125796_caseD_3;
      *(short *)(plVar22 + 1) = (short)plVar22[1] + -1;
      piVar1 = (int *)((long)plVar22 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 != 0) goto switchD_100125796_caseD_3;
      goto LAB_1001262db;
    default:
      goto switchD_100125796_caseD_3;
    case 4:
    case 8:
      goto switchD_100125796_caseD_4;
    }
  }
  if (iVar7 != 0x20) goto switchD_100125796_caseD_3;
  local_7b = 0x75;
  local_7d = (char)iVar5 + '0';
  local_79 = 0;
  local_7e = 0x76;
  local_7c = 0;
  local_7a = local_7d;
  if (iVar5 == 0) {
    iVar7 = (**(code **)(*plVar11 + 0x60))(plVar11,&local_7b);
    if (iVar7 == -1) {
      local_7a = '\0';
      local_7d = '\0';
    }
  }
  plVar22 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&local_7b);
  if (plVar22 != (long *)0x0) {
    *(short *)(plVar22 + 1) = (short)plVar22[1] + 1;
    *(int *)((long)plVar22 + 0xc) = *(int *)((long)plVar22 + 0xc) + 1;
  }
  plVar23 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&local_7e);
  if (plVar23 != (long *)0x0) {
    *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
    *(int *)((long)plVar23 + 0xc) = *(int *)((long)plVar23 + 0xc) + 1;
  }
  auVar27 = (**(code **)(*plVar12 + 0x20))(plVar12,"floatData");
  plVar21 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
  if (plVar21 != (long *)0x0) {
    *(short *)(plVar21 + 1) = (short)plVar21[1] + 1;
    *(int *)((long)plVar21 + 0xc) = *(int *)((long)plVar21 + 0xc) + 1;
  }
  iVar7 = (**(code **)(*plVar21 + 0x30))(plVar21);
  auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
  iVar8 = (**(code **)(*plVar21 + 0x30))(plVar21);
  (**(code **)(*auVar27._0_8_ + 0xc0))(auVar27._0_8_,auVar27._8_8_,iVar8 * 4);
  iVar8 = (**(code **)(*plVar21 + 0x30))(plVar21);
  (**(code **)(*plVar21 + 0x28))(plVar21,iVar8 + iVar6);
  if (0 < iVar4) {
    iVar8 = 0;
    do {
      (**(code **)(*plVar22 + 0x80))(plVar22,iVar8);
      (**(code **)(*plVar21 + 0x88))(plVar21,iVar7);
      (**(code **)(*plVar23 + 0x80))(plVar23,iVar8);
      (**(code **)(*plVar21 + 0x88))(plVar21,iVar7 + 1);
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 2;
    } while (iVar4 != iVar8);
  }
  if (plVar21 != (long *)0x0) {
    *(short *)(plVar21 + 1) = (short)plVar21[1] + -1;
    piVar1 = (int *)((long)plVar21 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
  }
  if (plVar23 != (long *)0x0) {
    *(short *)(plVar23 + 1) = (short)plVar23[1] + -1;
    piVar1 = (int *)((long)plVar23 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar23 + 8))(plVar23);
    }
  }
  iVar5 = iVar5 + 1;
  if (plVar22 == (long *)0x0) goto switchD_100125796_caseD_3;
  *(short *)(plVar22 + 1) = (short)plVar22[1] + -1;
  piVar1 = (int *)((long)plVar22 + 0xc);
  *piVar1 = *piVar1 + -1;
  iVar7 = *piVar1;
joined_r0x00010012614a:
  if (iVar7 == 0) {
LAB_1001262db:
    (**(code **)(*plVar22 + 8))(plVar22);
  }
switchD_100125796_caseD_3:
  if (plVar17 != (long *)0x0) {
    *(short *)(plVar17 + 1) = (short)plVar17[1] + -1;
    piVar1 = (int *)((long)plVar17 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar17 + 8))();
    }
  }
  if (plVar16 != (long *)0x0) {
    *(short *)(plVar16 + 1) = (short)plVar16[1] + -1;
    piVar1 = (int *)((long)plVar16 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar16 + 8))();
    }
  }
  iVar25 = iVar25 + 1;
  iVar7 = (**(code **)(*plVar14 + 0x30))(plVar14);
  if (iVar7 <= iVar25) goto LAB_100126357;
  goto LAB_1001255f0;
switchD_100125796_caseD_4:
  pcVar26 = "normal";
  if (((iVar7 != 4) && (pcVar26 = "binormal", iVar7 != 0x10)) && (pcVar26 = (char *)0x0, iVar7 == 8)
     ) {
    pcVar26 = "tangent";
  }
switchD_100125796_caseD_1:
  plVar22 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,pcVar26);
  if (plVar22 != (long *)0x0) {
    *(short *)(plVar22 + 1) = (short)plVar22[1] + 1;
    *(int *)((long)plVar22 + 0xc) = *(int *)((long)plVar22 + 0xc) + 1;
  }
  auVar27 = (**(code **)(*plVar12 + 0x20))(plVar12,"vectorData");
  plVar23 = (long *)(**(code **)(*auVar27._0_8_ + 0x58))(auVar27._0_8_,auVar27._8_8_);
  if (plVar23 != (long *)0x0) {
    *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
    *(int *)((long)plVar23 + 0xc) = *(int *)((long)plVar23 + 0xc) + 1;
  }
  iVar7 = (**(code **)(*plVar23 + 0x30))(plVar23);
  auVar27 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
  iVar8 = (**(code **)(*plVar23 + 0x30))(plVar23);
  (**(code **)(*auVar27._0_8_ + 0xc0))(auVar27._0_8_,auVar27._8_8_,iVar8 << 4);
  iVar8 = (**(code **)(*plVar23 + 0x30))(plVar23);
  (**(code **)(*plVar23 + 0x28))(plVar23,iVar8 + iVar4);
  if (0 < iVar4) {
    iVar8 = 0;
    do {
      uVar24 = (**(code **)(*plVar22 + 0x60))(plVar22,iVar8);
      (**(code **)(*plVar23 + 0x68))(plVar23,iVar7 + iVar8,uVar24);
      iVar8 = iVar8 + 1;
    } while (iVar4 != iVar8);
  }
  if (plVar23 != (long *)0x0) {
    *(short *)(plVar23 + 1) = (short)plVar23[1] + -1;
    piVar1 = (int *)((long)plVar23 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar23 + 8))(plVar23);
    }
  }
  if (plVar22 == (long *)0x0) goto switchD_100125796_caseD_3;
  *(short *)(plVar22 + 1) = (short)plVar22[1] + -1;
  piVar1 = (int *)((long)plVar22 + 0xc);
  *piVar1 = *piVar1 + -1;
  iVar7 = *piVar1;
  goto joined_r0x00010012614a;
}

