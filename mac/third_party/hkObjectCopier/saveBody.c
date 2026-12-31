// hkObjectCopier::saveBody(void const*, hkClass const&, hkOArchive&, hkClass const&, hkLocalArray<char>&)  macOS 0x1008568b0

void FUN_1008568b0(long *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                  long *param_6)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  void *pvVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint *extraout_RDX;
  uint *extraout_RDX_00;
  uint *extraout_RDX_01;
  uint *extraout_RDX_02;
  uint *extraout_RDX_03;
  uint *extraout_RDX_04;
  uint *extraout_RDX_05;
  uint *extraout_RDX_06;
  uint *extraout_RDX_07;
  uint *extraout_RDX_08;
  uint *extraout_RDX_09;
  uint *extraout_RDX_10;
  uint *extraout_RDX_11;
  uint *puVar23;
  uint *extraout_RDX_12;
  uint *extraout_RDX_13;
  uint *extraout_RDX_14;
  uint *extraout_RDX_15;
  uint *extraout_RDX_16;
  uint *extraout_RDX_17;
  uint *extraout_RDX_18;
  uint *puVar24;
  uint *extraout_RDX_19;
  uint *extraout_RDX_20;
  uint uVar25;
  int iVar26;
  long lVar27;
  undefined1 auVar28 [16];
  undefined1 local_300 [28];
  undefined4 local_2e4;
  uint local_2e0;
  uint local_2dc;
  long local_2d8;
  int local_2d0;
  int local_2cc;
  undefined8 local_2c8;
  undefined1 local_2c0 [24];
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined4 local_28c;
  long local_288;
  uint local_280;
  uint uStack_27c;
  undefined1 local_278 [24];
  undefined1 local_260 [24];
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  int local_230;
  uint local_22c;
  ulong local_228;
  int local_220;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar12 = (long *)FUN_10080a400(param_4);
  iVar6 = (**(code **)(*plVar12 + 0x50))(plVar12);
  local_288 = 0;
  local_280 = 0;
  uStack_27c = 0x80000000;
  iVar7 = FUN_10080e440(param_5);
  if (0 < iVar7) {
    iVar26 = 0;
    puVar23 = extraout_RDX;
    do {
      puVar13 = (undefined8 *)FUN_10080e460(param_5,iVar26,puVar23);
      uVar2 = *(ushort *)((long)puVar13 + 0x1e);
      plVar12 = (long *)FUN_10080a400(param_4);
      iVar8 = (**(code **)(*plVar12 + 0x50))(plVar12);
      iVar8 = (iVar6 - iVar8) + (uint)uVar2;
      uVar22 = *(uint *)((long)param_6 + 0xc) & 0x3fffffff;
      if ((int)uVar22 < iVar8) {
        iVar9 = uVar22 * 2;
        if (iVar9 < iVar8) {
          iVar9 = iVar8;
        }
        FUN_1007fb270(&DAT_103b87f60,param_6,iVar9,1);
      }
      lVar20 = *param_6;
      iVar9 = (int)param_6[1];
      if (0 < iVar8 - iVar9) {
        _memset((void *)(lVar20 + iVar9),0,(ulong)(uint)((iVar8 + -1) - iVar9) + 1);
        lVar20 = *param_6;
      }
      *(int *)(param_6 + 1) = iVar8;
      FUN_10080a3e0(param_4,lVar20,iVar8);
      if ((*(byte *)((long)puVar13 + 0x1d) & 4) == 0) {
LAB_100856bb0:
        puVar14 = puVar13;
        if (param_3 != param_5) {
          puVar14 = (undefined8 *)FUN_10080e550(param_3,*puVar13);
        }
        if ((puVar14 == (undefined8 *)0x0) ||
           (iVar8 = (**(code **)(*param_1 + 0x30))(param_1,puVar14,puVar13), iVar8 == 0))
        goto LAB_100856cc0;
        uVar18 = (ulong)*(ushort *)((long)puVar14 + 0x1e);
        bVar1 = *(byte *)(puVar13 + 3);
        if (bVar1 - 1 < 0x22) {
          puVar24 = (uint *)(param_2 + uVar18);
          puVar23 = &switchD_100856c1a::switchdataD_100857a70;
          switch((uint)bVar1) {
          default:
            iVar9 = FUN_1007fcc90(puVar14);
            iVar10 = 1;
            iVar8 = 1;
            if (iVar9 != 0) {
              iVar8 = FUN_1007fcc90(puVar14);
            }
            iVar9 = FUN_1007fcc90(puVar13);
            if (iVar9 != 0) {
              iVar10 = FUN_1007fcc90(puVar13);
            }
            if (iVar10 < iVar8) {
              iVar8 = iVar10;
            }
            iVar9 = FUN_1007fcbf0(puVar13);
            bVar1 = *(byte *)(puVar13 + 3);
            iVar9 = iVar9 / iVar10;
            if (bVar1 < 0x21) {
              if ((0x100000ffeU >> ((ulong)bVar1 & 0x3f) & 1) == 0) {
                if ((0x7f000UL >> ((ulong)bVar1 & 0x3f) & 1) == 0) goto LAB_100856d44;
                iVar8 = (int)((ulong)(long)iVar9 >> 2) * iVar8;
                iVar9 = 4;
              }
              FUN_100809f80(param_4,puVar24,iVar9,iVar8);
              puVar23 = extraout_RDX_01;
            }
            else {
LAB_100856d44:
              FUN_1007f0e10(local_260,&local_238,0x200);
              FUN_1008177c0(local_260,"Unknown class member found during write of plain data array."
                           );
              iVar8 = FUN_100812210(0x747e1e03,&local_238,
                                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                                    ,0x103);
              if (iVar8 != 0) {
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              FUN_1007f0eb0(local_260);
              puVar23 = extraout_RDX_04;
            }
            break;
          case 0x13:
            break;
          case 0x14:
          case 0x15:
          case 0x1d:
          case 0x21:
            iVar8 = FUN_1007fcc90(puVar13);
            if (iVar8 == 0) {
              local_2a0 = 0;
              iVar8 = 1;
            }
            else {
              iVar8 = FUN_1007fcc90(puVar13);
              local_2a0 = 0;
              puVar23 = extraout_RDX_05;
              if (iVar8 < 1) break;
            }
            do {
              FUN_10080a3e0(param_4,&local_2a0,(char)param_1[2]);
              iVar8 = iVar8 + -1;
              puVar23 = extraout_RDX_06;
            } while (iVar8 != 0);
            break;
          case 0x16:
          case 0x1a:
          case 0x1b:
            if (bVar1 == 0x1b) {
              local_2a8 = 0;
              FUN_100809f80(param_4,&local_2a8,(char)param_1[2],1);
              if (*(long *)puVar24 == 0) {
                FUN_1007f0e10(local_2c0,&local_238,0x200);
                uVar15 = FUN_1008177c0(local_2c0,"Can\'t copy homogeneous array. No hkClass for ");
                uVar16 = FUN_10080e230(param_3);
                uVar15 = FUN_1008177c0(uVar15,uVar16);
                uVar15 = FUN_1008177c0(uVar15,"::");
                uVar15 = FUN_1008177c0(uVar15,*puVar14);
                FUN_1008177c0(uVar15,".");
                FUN_1008121e0(0xabba5a55,&local_238,
                              "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                              ,0x1ce);
                FUN_1007f0eb0(local_2c0);
              }
            }
            local_2c8 = 0;
            FUN_100809f80(param_4,&local_2c8,(char)param_1[2],1);
            FUN_10080a280(param_4);
            puVar23 = extraout_RDX_19;
            if (*(char *)(puVar13 + 3) == '\x16') {
              FUN_10080a280(param_4);
              puVar23 = extraout_RDX_20;
            }
            break;
          case 0x17:
            goto switchD_100856c1a_caseD_17;
          case 0x18:
            if ((puVar14[2] != 0) && (puVar13[2] != 0)) {
              iVar8 = FUN_1007fcc90(puVar14);
              uVar21 = 1;
              uVar22 = 1;
              if (iVar8 != 0) {
                uVar22 = FUN_1007fcc90(puVar14);
              }
              iVar8 = FUN_1007fcc90(puVar13);
              if (iVar8 != 0) {
                uVar21 = FUN_1007fcc90(puVar13);
              }
              uVar25 = uVar21;
              if ((int)uVar22 <= (int)uVar21) {
                uVar25 = uVar22;
              }
              uVar15 = FUN_1007fcdd0(puVar14);
              uVar16 = FUN_1007fcdd0(puVar13);
              iVar8 = FUN_1007fcbf0(puVar14);
              iVar9 = iVar8 / (int)uVar22;
              puVar23 = (uint *)((long)iVar8 % (long)(int)uVar22 & 0xffffffff);
              if (0 < (int)uVar25) {
                uVar25 = ~uVar22;
                if ((int)~uVar22 <= (int)~uVar21) {
                  uVar25 = ~uVar21;
                }
                uVar25 = ~uVar25;
                do {
                  uVar11 = FUN_1007fcdf0((long)puVar14,puVar24);
                  local_28c = 0;
                  iVar8 = FUN_10080ce10(uVar15,uVar11,&local_298);
                  puVar23 = extraout_RDX_07;
                  if (iVar8 == 0) {
                    FUN_10080ce50(uVar16,local_298,&local_28c);
                    puVar23 = extraout_RDX_08;
                  }
                  if (iVar9 == 4) {
                    FUN_10080a280(param_4);
                    puVar23 = extraout_RDX_10;
                  }
                  else if (iVar9 == 2) {
                    FUN_100809ee0(param_4);
                    puVar23 = extraout_RDX_09;
                  }
                  else if (iVar9 == 1) {
                    FUN_100809ec0(param_4);
                    puVar23 = extraout_RDX_11;
                  }
                  puVar24 = (uint *)((long)puVar24 + (long)iVar9);
                  uVar25 = uVar25 - 1;
                } while (uVar25 != 0);
              }
            }
            break;
          case 0x19:
            lVar20 = FUN_1007fcdc0(puVar14);
            auVar28 = FUN_1007fcdc0(puVar13);
            puVar23 = auVar28._8_8_;
            if ((lVar20 != 0) && (auVar28._0_8_ != 0)) {
              iVar8 = FUN_1007fcc90(puVar14);
              uVar22 = 1;
              if (iVar8 != 0) {
                uVar22 = FUN_1007fcc90(puVar14);
              }
              iVar8 = FUN_1007fcc90(puVar13);
              uVar21 = 1;
              puVar23 = extraout_RDX_12;
              if (iVar8 != 0) {
                uVar21 = FUN_1007fcc90(puVar13);
                puVar23 = extraout_RDX_13;
              }
              uVar25 = uVar21;
              if ((int)uVar22 <= (int)uVar21) {
                uVar25 = uVar22;
              }
              if (0 < (int)uVar25) {
                uVar25 = ~uVar22;
                if ((int)~uVar22 <= (int)~uVar21) {
                  uVar25 = ~uVar21;
                }
                uVar22 = 0;
                do {
                  iVar8 = FUN_10080e760(lVar20);
                  FUN_1008568b0(param_1,(long)(int)(iVar8 * uVar22) + uVar18 + param_2,lVar20,
                                param_4,auVar28._0_8_,param_6);
                  uVar22 = uVar22 + 1;
                  puVar23 = extraout_RDX_14;
                } while (~uVar25 != uVar22);
              }
            }
            break;
          case 0x1c:
            local_248 = 0;
            uStack_240 = 0;
            iVar8 = FUN_1007fcc90(puVar14);
            uVar21 = 1;
            uVar22 = 1;
            if (iVar8 != 0) {
              uVar22 = FUN_1007fcc90(puVar14);
            }
            iVar8 = FUN_1007fcc90(puVar13);
            puVar23 = extraout_RDX_15;
            if (iVar8 != 0) {
              uVar21 = FUN_1007fcc90(puVar13);
              puVar23 = extraout_RDX_16;
            }
            uVar25 = uVar21;
            if ((int)uVar22 <= (int)uVar21) {
              uVar25 = uVar22;
            }
            if (0 < (int)uVar25) {
              uVar25 = ~uVar22;
              if ((int)~uVar22 <= (int)~uVar21) {
                uVar25 = ~uVar21;
              }
              uVar25 = ~uVar25;
              do {
                FUN_100809f80(param_4,&local_248,(char)param_1[2],2);
                uVar25 = uVar25 - 1;
                puVar23 = extraout_RDX_17;
              } while (uVar25 != 0);
            }
            break;
          case 0x1e:
            iVar9 = FUN_1007fcc90(puVar14);
            iVar8 = 1;
            iVar10 = 1;
            if (iVar9 != 0) {
              iVar10 = FUN_1007fcc90(puVar14);
            }
            iVar9 = FUN_1007fcc90(puVar13);
            if (iVar9 != 0) {
              iVar8 = FUN_1007fcc90(puVar13);
            }
            if (iVar10 <= iVar8) {
              iVar8 = iVar10;
            }
            FUN_100857bd0(param_4,(char)param_1[2],iVar8,puVar24);
            puVar23 = extraout_RDX_18;
            break;
          case 0x1f:
            if ((puVar14[2] != 0) && (puVar13[2] != 0)) {
              iVar8 = FUN_1007fcc90(puVar14);
              uVar21 = 1;
              uVar22 = 1;
              if (iVar8 != 0) {
                uVar22 = FUN_1007fcc90(puVar14);
              }
              iVar8 = FUN_1007fcc90(puVar13);
              if (iVar8 != 0) {
                uVar21 = FUN_1007fcc90(puVar13);
              }
              uVar25 = uVar21;
              if ((int)uVar22 <= (int)uVar21) {
                uVar25 = uVar22;
              }
              uVar15 = FUN_1007fcdd0(puVar14);
              uVar16 = FUN_1007fcdd0(puVar13);
              iVar8 = FUN_1007fcbf0(puVar14);
              iVar8 = iVar8 / (int)uVar22;
              puVar23 = puVar24;
              if (0 < (int)uVar25) {
                iVar9 = 0;
                if (iVar8 == 1) {
                  uVar25 = ~uVar21;
                  if ((int)~uVar21 <= (int)~uVar22) {
                    uVar25 = ~uVar22;
                  }
                  uVar22 = 0;
                  do {
                    uVar11 = FUN_1007fcdf0((long)puVar14,puVar24);
                    local_2d8 = 0;
                    local_2d0 = 0;
                    local_2cc = -0x80000000;
                    local_2dc = 0;
                    FUN_10080cd20(uVar15,uVar11,&local_2d8,&local_2dc);
                    lVar20 = 0;
                    if (0 < local_2d0) {
                      do {
                        iVar8 = FUN_10080ce50(uVar16,*(undefined8 *)(local_2d8 + lVar20 * 8),
                                              &local_2e0);
                        if (iVar8 != 0) {
                          local_2dc = local_2dc | local_2e0;
                        }
                        lVar20 = lVar20 + 1;
                      } while ((int)lVar20 < local_2d0);
                    }
                    if (local_2dc != 0) {
                      local_2e4 = 0;
                      FUN_10080cd20(uVar16,local_2dc,&local_2d8,&local_2e4);
                    }
                    FUN_100809ec0(param_4);
                    local_2d0 = 0;
                    if (-1 < local_2cc) {
                      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_2d8,local_2cc << 3);
                    }
                    puVar24 = (uint *)((long)puVar24 + 1);
                    local_2d8 = 0;
                    local_2cc = 0x80000000;
                    uVar22 = uVar22 + 1;
                    puVar23 = puVar24;
                  } while (uVar22 != ~uVar25);
                }
                else {
                  do {
                    uVar11 = FUN_1007fcdf0((long)puVar14,puVar24);
                    local_2d8 = 0;
                    local_2d0 = 0;
                    local_2cc = -0x80000000;
                    local_2dc = 0;
                    FUN_10080cd20(uVar15,uVar11,&local_2d8,&local_2dc);
                    lVar20 = 0;
                    if (0 < local_2d0) {
                      do {
                        iVar10 = FUN_10080ce50(uVar16,*(undefined8 *)(local_2d8 + lVar20 * 8),
                                               &local_2e0);
                        if (iVar10 != 0) {
                          local_2dc = local_2dc | local_2e0;
                        }
                        lVar20 = lVar20 + 1;
                      } while ((int)lVar20 < local_2d0);
                    }
                    if (local_2dc != 0) {
                      local_2e4 = 0;
                      FUN_10080cd20(uVar16,local_2dc,&local_2d8,&local_2e4);
                    }
                    if (iVar8 == 4) {
                      FUN_10080a280(param_4);
                    }
                    else if (iVar8 == 2) {
                      FUN_100809ee0(param_4);
                    }
                    local_2d0 = 0;
                    if (-1 < local_2cc) {
                      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_2d8,local_2cc << 3);
                    }
                    puVar24 = (uint *)((long)puVar24 + (long)iVar8);
                    local_2d8 = 0;
                    local_2cc = 0x80000000;
                    iVar9 = iVar9 + 1;
                    puVar23 = puVar24;
                  } while (iVar9 < (int)uVar25);
                }
              }
            }
            break;
          case 0x22:
            plVar12 = (long *)FUN_10080a400(param_4);
            iVar8 = (**(code **)(*plVar12 + 0x50))(plVar12);
            uVar2 = *(ushort *)(param_2 + 2 + uVar18);
            uVar3 = *(undefined2 *)(param_2 + uVar18);
            FUN_10080a1e0(param_4);
            FUN_10080a1e0(param_4);
            if (local_280 == (uStack_27c & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_288,0x28);
            }
            lVar20 = (long)(int)local_280;
            *(undefined8 **)(local_288 + lVar20 * 0x28) = puVar14;
            *(undefined8 **)(local_288 + 8 + lVar20 * 0x28) = puVar13;
            *(int *)(local_288 + 0x10 + lVar20 * 0x28) = iVar8 - iVar6;
            *(ulong *)(local_288 + 0x18 + lVar20 * 0x28) = uVar2 + uVar18 + param_2;
            *(undefined2 *)(local_288 + 0x20 + lVar20 * 0x28) = uVar3;
            *(undefined2 *)(local_288 + 0x26 + lVar20 * 0x28) = local_238._4_2_;
            *(undefined4 *)(local_288 + 0x22 + lVar20 * 0x28) = (undefined4)local_238;
            local_280 = local_280 + 1;
            puVar23 = (uint *)(local_238 & 0xffffffff);
          }
        }
        else {
switchD_100856c1a_caseD_17:
          FUN_1007f0e10(local_300,&local_238,0x200);
          FUN_1008177c0(local_300,"Unknown class member found during write of data.");
          iVar8 = FUN_100812210(0x641e3e03,&local_238,
                                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                                ,0x249);
          if (iVar8 != 0) {
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          FUN_1007f0eb0(local_300);
          puVar23 = extraout_RDX_03;
        }
      }
      else {
        if ((*(uint *)((long)param_1 + 0x14) & 2) != 0) {
          FUN_1008565e0(param_1,param_4,puVar13,param_6);
          puVar23 = extraout_RDX_00;
          goto switchD_100856c1a_caseD_13;
        }
        if ((*(uint *)((long)param_1 + 0x14) & 1) == 0) goto LAB_100856bb0;
LAB_100856cc0:
        uVar15 = FUN_10080a400(param_4);
        FUN_100857b00(param_5,puVar13,iVar26,uVar15);
        puVar23 = extraout_RDX_02;
      }
switchD_100856c1a_caseD_13:
      iVar26 = iVar26 + 1;
    } while (iVar26 < iVar7);
  }
  iVar7 = FUN_10080e760(param_5);
  plVar12 = (long *)FUN_10080a400(param_4);
  iVar26 = (**(code **)(*plVar12 + 0x50))(plVar12);
  iVar7 = (iVar6 - iVar26) + iVar7;
  uVar22 = *(uint *)((long)param_6 + 0xc) & 0x3fffffff;
  if ((int)uVar22 < iVar7) {
    iVar6 = uVar22 * 2;
    if (iVar6 < iVar7) {
      iVar6 = iVar7;
    }
    FUN_1007fb270(&DAT_103b87f60,param_6,iVar6,1);
  }
  lVar20 = *param_6;
  iVar6 = (int)param_6[1];
  if (0 < iVar7 - iVar6) {
    _memset((void *)(lVar20 + iVar6),0,(ulong)(uint)((iVar7 + -1) - iVar6) + 1);
    lVar20 = *param_6;
  }
  *(int *)(param_6 + 1) = iVar7;
  FUN_10080a3e0(param_4,lVar20,iVar7);
  lVar20 = CONCAT44(uStack_27c,local_280);
  if (0 < (int)local_280) {
    lVar27 = 0;
    do {
      uVar15 = *(undefined8 *)(local_288 + lVar27 * 0x28);
      lVar20 = *(long *)(local_288 + 8 + lVar27 * 0x28);
      lVar4 = *(long *)(local_288 + 0x18 + lVar27 * 0x28);
      uVar2 = *(ushort *)(local_288 + 0x20 + lVar27 * 0x28);
      uVar21 = (uint)uVar2;
      plVar12 = (long *)FUN_10080a400(param_4);
      uVar22 = (**(code **)(*plVar12 + 0x50))(plVar12);
      local_238 = 0;
      local_230 = 0;
      local_22c = 0x80000000;
      local_220 = 0x10;
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      if (*(int *)((long)pvVar17 + 0x10) < 0x80) {
LAB_1008576df:
        uVar18 = FUN_1008137f0(pvVar17);
      }
      else {
        uVar18 = *(ulong *)((long)pvVar17 + 0x18);
        if (*(ulong *)((long)pvVar17 + 0x20) < uVar18 + 0x80) goto LAB_1008576df;
        *(ulong *)((long)pvVar17 + 0x18) = uVar18 + 0x80;
      }
      local_22c = 0x80000010;
      local_238 = uVar18;
      local_228 = uVar18;
      if (0 < 0x10 - local_230) {
        _memset((void *)(uVar18 + (long)local_230),0,(ulong)(0xf - local_230) + 1);
      }
      local_230 = 0x10;
      if ((uVar22 & 0xf) != 0) {
        (**(code **)(*plVar12 + 0x30))(plVar12,local_238,0x10 - (uVar22 & 0xf));
      }
      iVar6 = local_220;
      uVar18 = local_228;
      if (local_228 == local_238) {
        local_230 = 0;
      }
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar22 = iVar6 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar22) ||
          ((long)(int)uVar22 + uVar18 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(ulong *)((long)pvVar17 + 0x28) == uVar18)) {
        FUN_100813ba0(pvVar17,uVar18,uVar22);
      }
      else {
        *(ulong *)((long)pvVar17 + 0x18) = uVar18;
      }
      local_230 = 0;
      if (-1 < (int)local_22c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_238,local_22c & 0x3fffffff);
      }
      uVar11 = *(undefined4 *)(local_288 + 0x10 + lVar27 * 0x28);
      plVar12 = (long *)FUN_10080a400(param_4);
      (**(code **)(*plVar12 + 0x50))(plVar12);
      plVar12 = (long *)FUN_10080a400(param_4);
      (**(code **)(*plVar12 + 0x48))(plVar12,uVar11,0);
      FUN_10080a1e0(param_4,uVar21);
      FUN_10080a1e0(param_4);
      plVar12 = (long *)FUN_10080a400(param_4);
      (**(code **)(*plVar12 + 0x48))(plVar12,0,2);
      if (uVar2 != 0) {
        bVar1 = *(byte *)(lVar20 + 0x19);
        uVar18 = (ulong)bVar1;
        if (bVar1 < 0x22) {
          if ((0x230100001U >> (uVar18 & 0x3f) & 1) == 0) {
            if (uVar18 == 0x19) {
              lVar19 = FUN_1007fcdc0(uVar15);
              lVar20 = FUN_1007fcdc0(lVar20);
              if ((lVar19 != 0) && (lVar20 != 0)) {
                iVar6 = 0;
                do {
                  iVar7 = FUN_10080e760(lVar19);
                  FUN_1008568b0(param_1,iVar7 * iVar6 + lVar4,lVar19,param_4,lVar20,param_6);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)(uint)uVar2);
              }
            }
            else {
              if (uVar18 != 0x1e) goto LAB_100857950;
              FUN_100857bd0(param_4,(char)param_1[2],uVar2,lVar4);
            }
          }
        }
        else {
LAB_100857950:
          iVar6 = FUN_1007fcd80(lVar20);
          if (bVar1 < 0x21) {
            if ((0x100000ffeU >> (uVar18 & 0x3f) & 1) == 0) {
              if ((0x7f000UL >> (uVar18 & 0x3f) & 1) == 0) goto LAB_1008579a4;
              uVar21 = (int)((ulong)(long)iVar6 >> 2) * (uint)uVar2;
              iVar6 = 4;
            }
            FUN_100809f80(param_4,lVar4,iVar6,uVar21);
          }
          else {
LAB_1008579a4:
            FUN_1007f0e10(local_278,&local_238,0x200);
            FUN_1008177c0(local_278,"Unknown class member found during write of plain data array.");
            iVar6 = FUN_100812210(0x747e1e03,&local_238,
                                  "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                                  ,0x103);
            if (iVar6 != 0) {
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            FUN_1007f0eb0(local_278);
          }
        }
      }
      lVar27 = lVar27 + 1;
      lVar20 = CONCAT44(uStack_27c,local_280);
    } while ((int)lVar27 < (int)local_280);
  }
  local_280 = 0;
  if (-1 < lVar20) {
    (**(code **)(DAT_103b87f50 + 0x28))
              (&DAT_103b87f50,local_288,((uint)((ulong)lVar20 >> 0x20) & 0x3fffffff) * 0x28);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

