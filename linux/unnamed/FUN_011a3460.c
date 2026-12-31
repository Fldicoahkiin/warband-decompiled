// FUN_011a3460  Linux 0x11a3460

void FUN_011a3460(undefined8 *param_1)

{
  int *piVar1;
  undefined6 uVar2;
  char cVar3;
  undefined4 uVar4;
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
  undefined8 uVar20;
  int iVar21;
  char *pcVar22;
  long in_FS_OFFSET;
  undefined1 auVar23 [16];
  long *plStack_2c8;
  long *plStack_298;
  int iStack_284;
  long *plStack_278;
  int iStack_244;
  undefined1 uStack_218;
  char cStack_217;
  undefined1 uStack_216;
  undefined8 auStack_208 [2];
  undefined8 auStack_1f8 [2];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  char cStack_51;
  undefined1 uStack_50;
  long lStack_40;
  
  lStack_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar9 = (long *)(**(code **)(*(long *)*param_1 + 0x18))();
  plVar9 = (long *)(**(code **)(*plVar9 + 0x10))(plVar9);
  auStack_1d8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vertexData");
  plVar10 = (long *)(**(code **)(*auStack_1d8._0_8_ + 0x58))(auStack_1d8._0_8_,auStack_1d8._8_8_);
  if (plVar10 != (long *)0x0) {
    *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
    *(uint *)(plVar10 + 1) =
         *(uint *)(plVar10 + 1) + 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
  }
  plVar11 = (long *)(**(code **)(*plVar10 + 0x38))(plVar10);
  auStack_208[0] = (**(code **)(*plVar9 + 0x58))(plVar9,"hkxVertexBufferVertexData");
  plVar12 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9,auStack_208,0);
  if (plVar12 != (long *)0x0) {
    *(int *)((long)plVar12 + 0xc) = *(int *)((long)plVar12 + 0xc) + 1;
    *(uint *)(plVar12 + 1) =
         *(uint *)(plVar12 + 1) + 1 & 0xffff | *(uint *)(plVar12 + 1) & 0xffff0000;
  }
  uVar4 = (**(code **)(*plVar10 + 0x30))(plVar10);
  auStack_1c8 = (**(code **)(*plVar12 + 0x20))(plVar12,"numVerts");
  (**(code **)(*auStack_1c8._0_8_ + 0xc0))(auStack_1c8._0_8_,auStack_1c8._8_8_,uVar4);
  auStack_1b8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"data");
  (**(code **)(*auStack_1b8._0_8_ + 0x90))(auStack_1b8._0_8_,auStack_1b8._8_8_,plVar12);
  auStack_1a8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vertexDesc");
  plVar13 = (long *)(**(code **)(*auStack_1a8._0_8_ + 0x70))(auStack_1a8._0_8_,auStack_1a8._8_8_);
  if (plVar13 != (long *)0x0) {
    *(int *)((long)plVar13 + 0xc) = *(int *)((long)plVar13 + 0xc) + 1;
    *(uint *)(plVar13 + 1) =
         *(uint *)(plVar13 + 1) + 1 & 0xffff | *(uint *)(plVar13 + 1) & 0xffff0000;
  }
  auStack_198 = (**(code **)(*plVar13 + 0x20))(plVar13,"decls");
  plVar14 = (long *)(**(code **)(*auStack_198._0_8_ + 0x58))(auStack_198._0_8_,auStack_198._8_8_);
  if (plVar14 != (long *)0x0) {
    *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
    *(uint *)(plVar14 + 1) =
         *(uint *)(plVar14 + 1) + 1 & 0xffff | *(uint *)(plVar14 + 1) & 0xffff0000;
  }
  auStack_1f8[0] = (**(code **)(*plVar9 + 0x58))(plVar9,"hkxVertexDescription");
  plVar9 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9,auStack_1f8,0);
  if (plVar9 != (long *)0x0) {
    *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
    *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) + 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
  }
  auStack_188 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"desc");
  (**(code **)(*auStack_188._0_8_ + 0x90))(auStack_188._0_8_,auStack_188._8_8_,plVar9);
  auStack_178 = (**(code **)(*plVar9 + 0x20))(plVar9,"decls");
  plVar15 = (long *)(**(code **)(*auStack_178._0_8_ + 0x58))(auStack_178._0_8_,auStack_178._8_8_);
  if (plVar15 != (long *)0x0) {
    *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
    *(uint *)(plVar15 + 1) =
         *(uint *)(plVar15 + 1) + 1 & 0xffff | *(uint *)(plVar15 + 1) & 0xffff0000;
  }
  uVar4 = (**(code **)(*plVar14 + 0x30))(plVar14);
  (**(code **)(*plVar15 + 0x28))(plVar15,uVar4);
  iVar5 = (**(code **)(*plVar10 + 0x30))(plVar10);
  iStack_284 = 0;
  iVar6 = iVar5 * 4;
  cVar3 = '\0';
  iStack_244 = 0;
  do {
    iVar7 = (**(code **)(*plVar14 + 0x30))(plVar14);
    if (iVar7 <= iStack_284) {
      *(uint *)(plVar15 + 1) =
           *(uint *)(plVar15 + 1) - 1 & 0xffff | *(uint *)(plVar15 + 1) & 0xffff0000;
      iVar5 = *(int *)((long)plVar15 + 0xc) + -1;
      *(int *)((long)plVar15 + 0xc) = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*plVar15 + 8))(plVar15);
      }
      *(uint *)(plVar9 + 1) =
           *(uint *)(plVar9 + 1) - 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
      iVar5 = *(int *)((long)plVar9 + 0xc) + -1;
      *(int *)((long)plVar9 + 0xc) = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
      *(uint *)(plVar14 + 1) =
           *(uint *)(plVar14 + 1) - 1 & 0xffff | *(uint *)(plVar14 + 1) & 0xffff0000;
      iVar5 = *(int *)((long)plVar14 + 0xc) + -1;
      *(int *)((long)plVar14 + 0xc) = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*plVar14 + 8))(plVar14);
      }
      *(uint *)(plVar13 + 1) =
           *(uint *)(plVar13 + 1) - 1 & 0xffff | *(uint *)(plVar13 + 1) & 0xffff0000;
      iVar5 = *(int *)((long)plVar13 + 0xc) + -1;
      *(int *)((long)plVar13 + 0xc) = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*plVar13 + 8))(plVar13);
      }
      *(uint *)(plVar12 + 1) =
           *(uint *)(plVar12 + 1) - 1 & 0xffff | *(uint *)(plVar12 + 1) & 0xffff0000;
      iVar5 = *(int *)((long)plVar12 + 0xc) + -1;
      *(int *)((long)plVar12 + 0xc) = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*plVar12 + 8))(plVar12);
      }
      *(uint *)(plVar10 + 1) =
           *(uint *)(plVar10 + 1) - 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
      iVar5 = *(int *)((long)plVar10 + 0xc) + -1;
      *(int *)((long)plVar10 + 0xc) = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
      if (lStack_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    plVar16 = (long *)(**(code **)(*plVar14 + 0xb0))(plVar14,iStack_284);
    if (plVar16 != (long *)0x0) {
      *(int *)((long)plVar16 + 0xc) = *(int *)((long)plVar16 + 0xc) + 1;
      *(uint *)(plVar16 + 1) =
           *(uint *)(plVar16 + 1) + 1 & 0xffff | *(uint *)(plVar16 + 1) & 0xffff0000;
    }
    plVar17 = (long *)(**(code **)(*plVar15 + 0xb0))(plVar15,iStack_284);
    if (plVar17 != (long *)0x0) {
      *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + 1;
      *(uint *)(plVar17 + 1) =
           *(uint *)(plVar17 + 1) + 1 & 0xffff | *(uint *)(plVar17 + 1) & 0xffff0000;
    }
    auVar23 = (**(code **)(*plVar16 + 0x20))(plVar16,"type");
    auStack_1e8 = auVar23;
    auStack_168 = auVar23;
    auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"type");
    auStack_158 = auVar23;
    (**(code **)(*auVar23._0_8_ + 0x88))(auVar23._0_8_,auVar23._8_8_,auStack_1e8);
    auVar23 = (**(code **)(*plVar16 + 0x20))(plVar16,"usage");
    auStack_1e8 = auVar23;
    auStack_148 = auVar23;
    auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"usage");
    auStack_138 = auVar23;
    (**(code **)(*auVar23._0_8_ + 0x88))(auVar23._0_8_,auVar23._8_8_,auStack_1e8);
    auVar23 = (**(code **)(*plVar16 + 0x20))(plVar16,"type");
    auStack_128 = auVar23;
    iVar7 = (**(code **)(*auVar23._0_8_ + 0x68))(auVar23._0_8_,auVar23._8_8_);
    uVar4 = *(undefined4 *)(&DAT_014e09a0 + (long)iVar7 * 4);
    auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteStride");
    auStack_118 = auVar23;
    (**(code **)(*auVar23._0_8_ + 0xc0))(auVar23._0_8_,auVar23._8_8_,uVar4);
    auVar23 = (**(code **)(*plVar16 + 0x20))(plVar16,"usage");
    auStack_108 = auVar23;
    iVar7 = (**(code **)(*auVar23._0_8_ + 0x68))(auVar23._0_8_,auVar23._8_8_);
    if (iVar7 == 8) {
LAB_011a3b10:
      if (iVar7 == 1) {
LAB_011a4a20:
        pcVar22 = "position";
      }
      else {
        pcVar22 = "normal";
        if (((iVar7 != 4) && (pcVar22 = "binormal", iVar7 != 0x10)) &&
           (pcVar22 = (char *)0x0, iVar7 == 8)) {
          pcVar22 = "tangent";
        }
      }
      plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,pcVar22);
      if (plVar18 != (long *)0x0) {
        *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
        *(uint *)(plVar18 + 1) =
             *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
      }
      auVar23 = (**(code **)(*plVar12 + 0x20))(plVar12,"vectorData");
      auStack_f8 = auVar23;
      plVar19 = (long *)(**(code **)(*auVar23._0_8_ + 0x58))(auVar23._0_8_,auVar23._8_8_);
      if (plVar19 != (long *)0x0) {
        *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
        *(uint *)(plVar19 + 1) =
             *(uint *)(plVar19 + 1) + 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
      }
      iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
      iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
      auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
      iVar21 = 0;
      auStack_e8 = auVar23;
      (**(code **)(*auVar23._0_8_ + 0xc0))(auVar23._0_8_,auVar23._8_8_,iVar8 << 4);
      iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
      (**(code **)(*plVar19 + 0x28))(plVar19,iVar5 + iVar8);
      if (0 < iVar5) {
        do {
          uVar20 = (**(code **)(*plVar18 + 0x60))(plVar18,iVar21);
          iVar8 = iVar7 + iVar21;
          iVar21 = iVar21 + 1;
          (**(code **)(*plVar19 + 0x68))(plVar19,iVar8,uVar20);
        } while (iVar21 < iVar5);
      }
LAB_011a3c9c:
      piVar1 = (int *)((long)plVar19 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar19 + 1) =
           *(uint *)(plVar19 + 1) - 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar19 + 8))(plVar19);
      }
      if (plVar18 != (long *)0x0) {
        piVar1 = (int *)((long)plVar18 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(plVar18 + 1) =
             *(uint *)(plVar18 + 1) - 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*plVar18 + 8))(plVar18);
        }
      }
    }
    else {
      if (iVar7 < 9) {
        if (iVar7 != 2) {
          if (iVar7 == 4) goto LAB_011a3b10;
          if (iVar7 != 1) goto LAB_011a3848;
          goto LAB_011a4a20;
        }
        uStack_50 = 0;
        uStack_58 = 100;
        uStack_57 = 0x69;
        uStack_56 = 0x66;
        cStack_51 = cVar3 + 'A';
        uStack_55 = 0x66;
        uStack_54 = 0x75;
        uStack_53 = 0x73;
        uStack_52 = 0x65;
        if (iStack_244 == 0) {
          iVar7 = (**(code **)(*plVar11 + 0x60))(plVar11,&uStack_58);
          if (iVar7 == -1) {
            cStack_51 = '\0';
          }
        }
        plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&uStack_58);
        if (plVar18 != (long *)0x0) {
          *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
          *(uint *)(plVar18 + 1) =
               *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
        }
        auVar23 = (**(code **)(*plVar12 + 0x20))(plVar12,"uint32Data");
        auStack_d8 = auVar23;
        plVar19 = (long *)(**(code **)(*auVar23._0_8_ + 0x58))(auVar23._0_8_,auVar23._8_8_);
        if (plVar19 != (long *)0x0) {
          *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
          *(uint *)(plVar19 + 1) =
               *(uint *)(plVar19 + 1) + 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
        }
        iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
        iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
        auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
        iVar21 = 0;
        auStack_c8 = auVar23;
        (**(code **)(*auVar23._0_8_ + 0xc0))(auVar23._0_8_,auVar23._8_8_,iVar8 * 4);
        iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
        (**(code **)(*plVar19 + 0x28))(plVar19,iVar5 + iVar8);
        if (0 < iVar5) {
          do {
            uVar4 = (**(code **)(*plVar18 + 0x90))(plVar18,iVar21);
            iVar8 = iVar7 + iVar21;
            iVar21 = iVar21 + 1;
            (**(code **)(*plVar19 + 0x98))(plVar19,iVar8,uVar4);
          } while (iVar21 < iVar5);
        }
        cVar3 = cVar3 + '\x01';
        goto LAB_011a3c9c;
      }
      if (iVar7 == 0x20) {
        uStack_216 = 0;
        uStack_218 = 0x75;
        uVar2 = auStack_1e8._2_6_;
        cStack_217 = (char)iStack_244 + '0';
        auStack_1e8._0_2_ = CONCAT11(cStack_217,0x76);
        auStack_1e8._0_8_ = CONCAT62(uVar2,auStack_1e8._0_2_) & 0xffffffffff00ffff;
        if (iStack_244 == 0) {
          iVar7 = (**(code **)(*plVar11 + 0x60))(plVar11,&uStack_218);
          if (iVar7 == -1) {
            cStack_217 = '\0';
            auStack_1e8[1] = 0;
          }
        }
        plStack_2c8 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&uStack_218);
        if (plStack_2c8 != (long *)0x0) {
          *(int *)((long)plStack_2c8 + 0xc) = *(int *)((long)plStack_2c8 + 0xc) + 1;
          *(uint *)(plStack_2c8 + 1) =
               *(uint *)(plStack_2c8 + 1) + 1 & 0xffff | *(uint *)(plStack_2c8 + 1) & 0xffff0000;
        }
        plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,auStack_1e8);
        if (plVar18 != (long *)0x0) {
          *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
          *(uint *)(plVar18 + 1) =
               *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
        }
        auVar23 = (**(code **)(*plVar12 + 0x20))(plVar12,"floatData");
        auStack_b8 = auVar23;
        plVar19 = (long *)(**(code **)(*auVar23._0_8_ + 0x58))(auVar23._0_8_,auVar23._8_8_);
        if (plVar19 != (long *)0x0) {
          *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
          *(uint *)(plVar19 + 1) =
               *(uint *)(plVar19 + 1) + 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
        }
        iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
        iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
        auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
        auStack_a8 = auVar23;
        (**(code **)(*auVar23._0_8_ + 0xc0))(auVar23._0_8_,auVar23._8_8_,iVar8 * 4);
        iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
        (**(code **)(*plVar19 + 0x28))(plVar19,iVar6 + iVar8);
        if (0 < iVar5) {
          iVar8 = 0;
          do {
            (**(code **)(*plStack_2c8 + 0x80))(plStack_2c8,iVar8);
            (**(code **)(*plVar19 + 0x88))(plVar19,iVar7);
            iVar21 = iVar8 + 1;
            (**(code **)(*plVar18 + 0x80))(plVar18,iVar8);
            iVar8 = iVar7 + 1;
            iVar7 = iVar7 + 2;
            (**(code **)(*plVar19 + 0x88))(plVar19,iVar8);
            iVar8 = iVar21;
          } while (iVar21 != iVar5);
        }
        iStack_244 = iStack_244 + 1;
        piVar1 = (int *)((long)plVar19 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(plVar19 + 1) =
             *(uint *)(plVar19 + 1) - 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*plVar19 + 8))(plVar19);
        }
        auVar23._8_8_ = auStack_1e8._8_8_;
        auVar23._0_8_ = auStack_1e8._0_8_;
        if (plVar18 != (long *)0x0) {
          piVar1 = (int *)((long)plVar18 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(plVar18 + 1) =
               *(uint *)(plVar18 + 1) - 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
          auStack_1e8 = auVar23;
          if (*piVar1 == 0) {
            (**(code **)(*plVar18 + 8))(plVar18);
          }
        }
LAB_011a4170:
        if (plStack_2c8 != (long *)0x0) {
          piVar1 = (int *)((long)plStack_2c8 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(plStack_2c8 + 1) =
               *(uint *)(plStack_2c8 + 1) - 1 & 0xffff | *(uint *)(plStack_2c8 + 1) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*plStack_2c8 + 8))(plStack_2c8);
          }
        }
      }
      else {
        if (0x20 < iVar7) {
          if (iVar7 == 0x40) {
            plStack_2c8 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&DAT_014c85fc);
            if (plStack_2c8 != (long *)0x0) {
              *(int *)((long)plStack_2c8 + 0xc) = *(int *)((long)plStack_2c8 + 0xc) + 1;
              *(uint *)(plStack_2c8 + 1) =
                   *(uint *)(plStack_2c8 + 1) + 1 & 0xffff | *(uint *)(plStack_2c8 + 1) & 0xffff0000
              ;
            }
            plStack_298 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&DAT_014c85ff);
            if (plStack_298 != (long *)0x0) {
              *(int *)((long)plStack_298 + 0xc) = *(int *)((long)plStack_298 + 0xc) + 1;
              *(uint *)(plStack_298 + 1) =
                   *(uint *)(plStack_298 + 1) + 1 & 0xffff | *(uint *)(plStack_298 + 1) & 0xffff0000
              ;
            }
            plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"w2");
            if (plVar18 != (long *)0x0) {
              *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
              *(uint *)(plVar18 + 1) =
                   *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
            }
            plStack_278 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&DAT_014c8602);
            if (plStack_278 != (long *)0x0) {
              *(int *)((long)plStack_278 + 0xc) = *(int *)((long)plStack_278 + 0xc) + 1;
              *(uint *)(plStack_278 + 1) =
                   *(uint *)(plStack_278 + 1) + 1 & 0xffff | *(uint *)(plStack_278 + 1) & 0xffff0000
              ;
            }
            auVar23 = (**(code **)(*plVar12 + 0x20))(plVar12,"uint8Data");
            auStack_98 = auVar23;
            plVar19 = (long *)(**(code **)(*auVar23._0_8_ + 0x58))(auVar23._0_8_,auVar23._8_8_);
            if (plVar19 != (long *)0x0) {
              *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
              *(uint *)(plVar19 + 1) =
                   *(uint *)(plVar19 + 1) + 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
            }
            iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
            uVar4 = (**(code **)(*plVar19 + 0x30))(plVar19);
            auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
            auStack_88 = auVar23;
            (**(code **)(*auVar23._0_8_ + 0xc0))(auVar23._0_8_,auVar23._8_8_,uVar4);
            iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
            (**(code **)(*plVar19 + 0x28))(plVar19,iVar6 + iVar8);
            if (0 < iVar5) {
              iVar8 = 0;
              do {
                uVar4 = (**(code **)(*plStack_2c8 + 0x90))(plStack_2c8,iVar8);
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar7,uVar4);
                uVar4 = (**(code **)(*plStack_298 + 0x90))(plStack_298,iVar8);
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 1,uVar4);
                uVar4 = (**(code **)(*plVar18 + 0x90))(plVar18,iVar8);
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 2,uVar4);
                iVar21 = iVar8 + 1;
                uVar4 = (**(code **)(*plStack_278 + 0x90))(plStack_278,iVar8);
                iVar8 = iVar7 + 3;
                iVar7 = iVar7 + 4;
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar8,uVar4);
                iVar8 = iVar21;
              } while (iVar21 != iVar5);
            }
          }
          else {
            if (iVar7 != 0x80) goto LAB_011a3848;
            plStack_2c8 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&DAT_014c8605);
            if (plStack_2c8 != (long *)0x0) {
              *(int *)((long)plStack_2c8 + 0xc) = *(int *)((long)plStack_2c8 + 0xc) + 1;
              *(uint *)(plStack_2c8 + 1) =
                   *(uint *)(plStack_2c8 + 1) + 1 & 0xffff | *(uint *)(plStack_2c8 + 1) & 0xffff0000
              ;
            }
            plStack_298 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&DAT_014c8608);
            if (plStack_298 != (long *)0x0) {
              *(int *)((long)plStack_298 + 0xc) = *(int *)((long)plStack_298 + 0xc) + 1;
              *(uint *)(plStack_298 + 1) =
                   *(uint *)(plStack_298 + 1) + 1 & 0xffff | *(uint *)(plStack_298 + 1) & 0xffff0000
              ;
            }
            plVar18 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,&DAT_014c860b);
            if (plVar18 != (long *)0x0) {
              *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
              *(uint *)(plVar18 + 1) =
                   *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
            }
            plStack_278 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,"i3");
            if (plStack_278 != (long *)0x0) {
              *(int *)((long)plStack_278 + 0xc) = *(int *)((long)plStack_278 + 0xc) + 1;
              *(uint *)(plStack_278 + 1) =
                   *(uint *)(plStack_278 + 1) + 1 & 0xffff | *(uint *)(plStack_278 + 1) & 0xffff0000
              ;
            }
            auVar23 = (**(code **)(*plVar12 + 0x20))(plVar12,"uint8Data");
            auStack_78 = auVar23;
            plVar19 = (long *)(**(code **)(*auVar23._0_8_ + 0x58))(auVar23._0_8_,auVar23._8_8_);
            if (plVar19 != (long *)0x0) {
              *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + 1;
              *(uint *)(plVar19 + 1) =
                   *(uint *)(plVar19 + 1) + 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
            }
            iVar7 = (**(code **)(*plVar19 + 0x30))(plVar19);
            uVar4 = (**(code **)(*plVar19 + 0x30))(plVar19);
            auVar23 = (**(code **)(*plVar17 + 0x20))(plVar17,"byteOffset");
            auStack_68 = auVar23;
            (**(code **)(*auVar23._0_8_ + 0xc0))(auVar23._0_8_,auVar23._8_8_,uVar4);
            iVar8 = (**(code **)(*plVar19 + 0x30))(plVar19);
            (**(code **)(*plVar19 + 0x28))(plVar19,iVar6 + iVar8);
            if (0 < iVar5) {
              iVar8 = 0;
              do {
                uVar4 = (**(code **)(*plStack_2c8 + 0x90))(plStack_2c8,iVar8);
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar7,uVar4);
                uVar4 = (**(code **)(*plStack_298 + 0x90))(plStack_298,iVar8);
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 1,uVar4);
                uVar4 = (**(code **)(*plVar18 + 0x90))(plVar18,iVar8);
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar7 + 2,uVar4);
                iVar21 = iVar8 + 1;
                uVar4 = (**(code **)(*plStack_278 + 0x90))(plStack_278,iVar8);
                iVar8 = iVar7 + 3;
                iVar7 = iVar7 + 4;
                (**(code **)(*plVar19 + 0x98))(plVar19,iVar8,uVar4);
                iVar8 = iVar21;
              } while (iVar21 != iVar5);
            }
          }
          piVar1 = (int *)((long)plVar19 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(plVar19 + 1) =
               *(uint *)(plVar19 + 1) - 1 & 0xffff | *(uint *)(plVar19 + 1) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*plVar19 + 8))(plVar19);
          }
          if (plStack_278 != (long *)0x0) {
            *(uint *)(plStack_278 + 1) =
                 *(uint *)(plStack_278 + 1) - 1 & 0xffff | *(uint *)(plStack_278 + 1) & 0xffff0000;
            iVar7 = *(int *)((long)plStack_278 + 0xc) + -1;
            *(int *)((long)plStack_278 + 0xc) = iVar7;
            if (iVar7 == 0) {
              (**(code **)(*plStack_278 + 8))(plStack_278);
            }
          }
          if (plVar18 != (long *)0x0) {
            piVar1 = (int *)((long)plVar18 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(plVar18 + 1) =
                 *(uint *)(plVar18 + 1) - 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*plVar18 + 8))(plVar18);
            }
          }
          if (plStack_298 != (long *)0x0) {
            *(uint *)(plStack_298 + 1) =
                 *(uint *)(plStack_298 + 1) - 1 & 0xffff | *(uint *)(plStack_298 + 1) & 0xffff0000;
            iVar7 = *(int *)((long)plStack_298 + 0xc) + -1;
            *(int *)((long)plStack_298 + 0xc) = iVar7;
            if (iVar7 == 0) {
              (**(code **)(*plStack_298 + 8))(plStack_298);
            }
          }
          goto LAB_011a4170;
        }
        if (iVar7 == 0x10) goto LAB_011a3b10;
      }
    }
LAB_011a3848:
    piVar1 = (int *)((long)plVar17 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar17 + 1) =
         *(uint *)(plVar17 + 1) - 1 & 0xffff | *(uint *)(plVar17 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar17 + 8))(plVar17);
    }
    piVar1 = (int *)((long)plVar16 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar16 + 1) =
         *(uint *)(plVar16 + 1) - 1 & 0xffff | *(uint *)(plVar16 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar16 + 8))(plVar16);
    }
    iStack_284 = iStack_284 + 1;
  } while( true );
}

