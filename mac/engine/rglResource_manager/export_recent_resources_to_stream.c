// rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&)  macOS 0x100a55960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a55960(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,int param_9
                  ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 ****ppppuVar10;
  int *piVar11;
  long lVar12;
  undefined8 *puVar13;
  char ****ppppcVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  double dVar18;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 in_XMM2 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_888 [128];
  undefined1 in_stack_fffffffffffff7f8;
  time_t local_7d8;
  undefined1 local_778 [48];
  time_t local_748;
  undefined4 local_6e4;
  int *local_6e0;
  int *local_6d8;
  ulong local_6d0;
  int local_6c8;
  uint local_6c4;
  int local_6c0;
  int local_6bc;
  int local_6b8;
  int local_6b4;
  int local_6b0;
  int local_6ac;
  int local_6a8;
  int local_6a4;
  int local_6a0;
  int local_69c;
  long *local_698;
  long *local_690;
  int local_684;
  long *local_680;
  undefined **local_678;
  undefined4 local_670;
  undefined1 *local_668;
  undefined8 local_660;
  undefined1 local_658 [128];
  undefined4 local_5d8;
  undefined1 local_5d4;
  undefined4 local_5d0;
  undefined1 local_5cc;
  undefined4 local_5c8;
  undefined1 *local_5c0;
  undefined8 local_5b8;
  undefined1 local_5b0 [136];
  undefined2 local_528;
  undefined **local_520;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined1 *local_510;
  undefined8 local_508;
  undefined1 local_500 [128];
  undefined4 local_480;
  undefined1 local_47c;
  undefined4 local_478;
  undefined1 local_474;
  undefined4 local_470;
  char ****local_468;
  undefined8 local_460;
  undefined1 local_458 [128];
  undefined8 local_3d8;
  undefined1 local_3d0;
  undefined4 local_3c8 [2];
  undefined1 *local_3c0;
  undefined8 local_3b8;
  undefined1 local_3b0 [128];
  undefined4 local_330 [2];
  undefined8 ****local_328;
  undefined8 local_320;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined8 local_288;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  undefined8 ****local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  ulong local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  fVar29 = (float)((ulong)param_6 >> 0x20);
  fVar28 = (float)param_6;
  fVar27 = (float)((ulong)param_5 >> 0x20);
  fVar26 = (float)param_5;
  uVar25 = (undefined4)((ulong)param_4 >> 0x20);
  fVar24 = (float)param_4;
  fVar23 = (float)((ulong)param_3 >> 0x20);
  fVar22 = (float)param_3;
  fVar20 = (float)((ulong)param_2 >> 0x20);
  fVar19 = (float)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  local_6c8 = param_9;
  if (param_9 == 0) {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab16ee(&local_520,&DAT_10145cb20);
    FUN_100ab192e(local_168,&local_520);
    if ((undefined8 *)CONCAT44(uStack_514,local_518) != &local_508) {
      _free((undefined8 *)CONCAT44(uStack_514,local_518));
    }
    FUN_100ab16ee(&local_520,"CommonRes/");
    FUN_100ab192e(local_168,&local_520);
    puVar13 = (undefined8 *)CONCAT44(uStack_514,local_518);
    if (puVar13 != &local_508) goto LAB_100a559f5;
  }
  else {
    FUN_100ab1816(local_168,&DAT_10384c030);
    FUN_100ab16ee(&local_520,"Resource/");
    FUN_100ab192e(local_168,&local_520);
    puVar13 = (undefined8 *)CONCAT44(uStack_514,local_518);
    if (puVar13 != &local_508) {
LAB_100a559f5:
      _free(puVar13);
    }
  }
  local_288 = 0x80;
  local_280[0] = 0;
  local_298[0] = 0;
  local_290 = local_280;
  FUN_100ab1816(local_298,local_168);
  local_680 = (long *)param_8;
  FUN_100ab192e(local_298,param_8);
  FUN_100ab16ee(&local_520,".trf");
  local_1f8 = (undefined8 ****)local_1e8;
  local_1f0 = 0x80;
  local_1e8[0] = 0;
  local_200[0] = 0;
  FUN_100ab1816(local_200,local_298);
  FUN_100ab192e(local_200,&local_520);
  if ((undefined8 *)CONCAT44(uStack_514,local_518) != &local_508) {
    _free((undefined8 *)CONCAT44(uStack_514,local_518));
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
  local_3b8 = 0x80;
  local_3b0[0] = 0;
  local_3c8[0] = 0;
  local_3c0 = local_3b0;
  FUN_100ab1816(local_3c8,local_168);
  FUN_100ab192e(local_3c8,local_680);
  FUN_100ab16ee(&local_520,".brf");
  local_328 = (undefined8 ****)local_318;
  local_320 = 0x80;
  local_318[0] = 0;
  local_330[0] = 0;
  FUN_100ab1816(local_330,local_3c8);
  FUN_100ab192e(local_330,&local_520);
  if ((undefined8 *)CONCAT44(uStack_514,local_518) != &local_508) {
    _free((undefined8 *)CONCAT44(uStack_514,local_518));
  }
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (DAT_10384bf90 != DAT_10384bf88) {
    DAT_10384bf90 = DAT_10384bf88;
  }
  if (DAT_101465204 != 0) {
    ppppuVar10 = local_1f8;
    if (local_1f8 == (undefined8 ****)0x0) {
      ppppuVar10 = &local_1f8;
    }
    iVar4 = _stat_INODE64(ppppuVar10,auStack_888 + 0x80);
    if (iVar4 != -1) {
      ppppuVar10 = local_328;
      if (local_328 == (undefined8 ****)0x0) {
        ppppuVar10 = &local_328;
      }
      iVar4 = _stat_INODE64(ppppuVar10,local_778);
      if (iVar4 != -1) {
        dVar18 = _difftime(local_7d8,local_748);
        fVar19 = 0.0;
        fVar20 = 0.0;
        if (dVar18 <= 0.0) goto LAB_100a5610a;
      }
      local_510 = local_500;
      local_508 = 0x80;
      local_500[0] = 0;
      local_518 = 0;
      local_468 = (char ****)local_458;
      local_460 = 0x80;
      local_458[0] = 0;
      local_470 = 0;
      local_47c = 0;
      local_478 = 0;
      local_3d0 = 1;
      local_3d8 = 0;
      local_480 = 0;
      local_474 = 0;
      local_520 = &PTR_FUN_1012c2848;
      ppppuVar10 = &local_1f8;
      if (local_1f8 != (undefined8 ****)0x0) {
        ppppuVar10 = local_1f8;
      }
      cVar3 = FUN_100923420(&local_520,ppppuVar10);
      if (cVar3 == '\0') {
        bVar2 = false;
      }
      else {
        ppppcVar14 = local_468;
        if (local_468 == (char ****)0x0) {
          ppppcVar14 = (char ****)&local_468;
        }
        pcVar5 = _strchr((char *)ppppcVar14,0x2c);
        if (pcVar5 != (char *)0x0) {
          FUN_100a66fbe(
                       "make sure trf files exported without comma(,); use point(.) floating point seperator "
                       );
        }
        FUN_100a5735c(&local_520,local_330,&local_6c8);
        local_3d0 = 1;
        local_668 = local_658;
        piVar8 = (int *)0x80;
        local_660 = 0x80;
        local_658[0] = 0;
        local_670 = 0;
        local_5c0 = local_5b0;
        local_5b8 = 0x80;
        local_5b0[0] = 0;
        local_5c8 = 0;
        local_5d4 = 0;
        local_5d0 = 0;
        local_528 = 1;
        local_5d8 = 0;
        local_5cc = 1;
        local_678 = &PTR_FUN_1012c2b40;
        ppppuVar10 = local_328;
        if (local_328 == (undefined8 ****)0x0) {
          ppppuVar10 = &local_328;
        }
        FUN_100931604(&local_678,ppppuVar10);
        local_6e4 = 1;
        (*(code *)local_678[4])(&local_678,"rfver ");
        (*(code *)local_678[6])(&local_678,&local_6e4);
        local_6b4 = 0;
        local_6b0 = 0;
        local_6ac = 0;
        local_6a8 = 0;
        local_6a4 = 0;
        local_6a0 = 0;
        local_69c = 0;
        if (DAT_10384bf90 != DAT_10384bf88) {
          piVar11 = (int *)0x0;
          do {
            iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
            if (iVar4 == 2) {
              local_6b4 = local_6b4 + 1;
            }
            else {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
              if (iVar4 == 4) {
                local_6b0 = local_6b0 + 1;
              }
              else {
                iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
                if (iVar4 == 3) {
                  local_6ac = local_6ac + 1;
                }
                else {
                  iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
                  if (iVar4 == 1) {
                    local_6a8 = local_6a8 + 1;
                  }
                  else {
                    iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
                    if (iVar4 == 6) {
                      local_6a4 = local_6a4 + 1;
                    }
                    else {
                      iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))()
                      ;
                      if (iVar4 == 7) {
                        local_6a0 = local_6a0 + 1;
                      }
                      else {
                        iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))
                                          ();
                        if (iVar4 == 8) {
                          local_69c = local_69c + 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            piVar11 = (int *)((long)piVar11 + 1);
            piVar8 = (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3);
          } while (piVar11 < piVar8);
          if (local_6b4 != 0) {
            (*(code *)local_678[4])(&local_678,"texture");
            (*(code *)local_678[6])(&local_678,&local_6b4);
            if (DAT_10384bf90 != DAT_10384bf88) {
              piVar11 = (int *)0x0;
              do {
                iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
                if (iVar4 == 2) {
                  lVar12 = *(long *)(DAT_10384bf88 + (long)piVar11 * 8);
                  (*(code *)local_678[3])(&local_678,lVar12 + 8);
                  (*(code *)local_678[6])(&local_678,lVar12 + 0xb8);
                }
                piVar11 = (int *)((long)piVar11 + 1);
                piVar8 = (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3);
              } while (piVar11 < piVar8);
            }
          }
        }
        if (local_6b0 != 0) {
          (*(code *)local_678[4])(&local_678,"shader");
          (*(code *)local_678[6])(&local_678,&local_6b0);
          if (DAT_10384bf90 != DAT_10384bf88) {
            piVar11 = (int *)0x0;
            do {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
              if (iVar4 == 4) {
                plVar7 = *(long **)(DAT_10384bf88 + (long)piVar11 * 8);
                (**(code **)(*plVar7 + 0x20))(plVar7,&local_678);
              }
              piVar11 = (int *)((long)piVar11 + 1);
              piVar8 = (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3);
            } while (piVar11 < piVar8);
          }
        }
        if (local_6ac != 0) {
          (*(code *)local_678[4])(&local_678,"material");
          (*(code *)local_678[6])(&local_678,&local_6ac);
          if (DAT_10384bf90 != DAT_10384bf88) {
            piVar11 = (int *)0x0;
            do {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
              if (iVar4 == 3) {
                plVar7 = *(long **)(DAT_10384bf88 + (long)piVar11 * 8);
                (**(code **)(*plVar7 + 0x20))(plVar7,&local_678);
              }
              piVar11 = (int *)((long)piVar11 + 1);
              piVar8 = (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3);
            } while (piVar11 < piVar8);
          }
        }
        if (local_6a8 != 0) {
          (*(code *)local_678[4])(&local_678,"mesh");
          (*(code *)local_678[6])(&local_678,&local_6a8);
          if (DAT_10384bf90 != DAT_10384bf88) {
            piVar11 = (int *)0x0;
            do {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
              if (iVar4 == 1) {
                local_680 = *(long **)(DAT_10384bf88 + (long)piVar11 * 8);
                local_6c4 = *(uint *)((long)local_680 + 0x158) | 0x10000;
                if (DAT_102822d78 == '\0') {
                  local_6c4 = *(uint *)((long)local_680 + 0x158);
                }
                local_6c4 = local_6c4 | 0x20000;
                (*(code *)local_678[3])(&local_678,(long)local_680 + 8);
                (*(code *)local_678[6])(&local_678,&local_6c4);
                if (*(int *)((long)local_680 + 0xcc) < 2) {
                  (*(code *)local_678[3])(&local_678,*(long *)((long)local_680 + 0x150) + 8);
                }
                else {
                  (*(code *)local_678[3])(&local_678,(long)local_680 + 0xb8);
                }
                local_6c0 = (int)((ulong)(*(long *)((long)local_680 + 0x1f0) -
                                         *(long *)((long)local_680 + 0x1e8)) >> 3) * -0x55555555;
                (*(code *)local_678[6])(&local_678,&local_6c0);
                if (0 < local_6c0) {
                  lVar12 = 8;
                  lVar15 = 0;
                  do {
                    lVar16 = *(long *)((long)local_680 + 0x1e8);
                    plVar7 = (long *)(*(code *)local_678[0xc])(&local_678,lVar16 + -8 + lVar12);
                    plVar7 = (long *)(**(code **)(*plVar7 + 0x60))(plVar7,lVar16 + -4 + lVar12);
                    (**(code **)(*plVar7 + 0x60))(plVar7,lVar16 + lVar12);
                    lVar15 = lVar15 + 1;
                    lVar12 = lVar12 + 0x18;
                  } while (lVar15 < local_6c0);
                }
                local_6bc = (int)((ulong)(*(long *)((long)local_680 + 0x208) -
                                         *(long *)((long)local_680 + 0x200)) >> 5);
                (*(code *)local_678[6])(&local_678,&local_6bc);
                local_6e0 = piVar11;
                if (0 < local_6bc) {
                  plVar7 = (long *)0x0;
                  do {
                    lVar12 = *(long *)((long)local_680 + 0x200);
                    lVar15 = (long)plVar7 * 0x20;
                    local_698 = plVar7;
                    (*(code *)local_678[6])(&local_678,lVar12 + lVar15);
                    local_d0 = CONCAT44(local_d0._4_4_,
                                        (int)((ulong)(*(long *)(lVar12 + 0x10 + lVar15) -
                                                     *(long *)(lVar12 + 8 + lVar15)) >> 3));
                    (*(code *)local_678[6])(&local_678,&local_d0);
                    if (0 < (int)local_d0) {
                      local_690 = (long *)(lVar12 + 8 + lVar15);
                      lVar15 = 4;
                      lVar12 = 0;
                      do {
                        lVar16 = *local_690;
                        (*(code *)local_678[6])(&local_678,lVar16 + -4 + lVar15);
                        (*(code *)local_678[0xc])(&local_678,lVar16 + lVar15);
                        lVar12 = lVar12 + 1;
                        lVar15 = lVar15 + 8;
                      } while (lVar12 < (int)local_d0);
                    }
                    plVar7 = (long *)((long)local_698 + 1);
                  } while ((long)plVar7 < (long)local_6bc);
                }
                piVar8 = (int *)((long)local_680 + 0x270);
                (*(code *)local_678[6])(&local_678,piVar8);
                if (0 < *piVar8) {
                  uVar17 = 0;
                  local_6d8 = piVar8;
                  do {
                    local_6d0 = uVar17;
                    (*(code *)local_678[6])
                              (&local_678,uVar17 * 4 + *(long *)((long)local_680 + 0x268));
                    uVar17 = local_6d0;
                    local_698 = *(long **)((long)local_680 + 0x260);
                    local_d0 = CONCAT44(local_d0._4_4_,
                                        (int)((ulong)(local_698[local_6d0 * 6 + 1] -
                                                     local_698[local_6d0 * 6]) >> 2) * -0x55555555);
                    (*(code *)local_678[6])(&local_678,&local_d0);
                    if (0 < (int)local_d0) {
                      local_690 = local_698 + uVar17 * 6;
                      lVar15 = 8;
                      lVar12 = 0;
                      do {
                        lVar16 = *local_690;
                        plVar7 = (long *)(*(code *)local_678[0xc])(&local_678,lVar16 + -8 + lVar15);
                        plVar7 = (long *)(**(code **)(*plVar7 + 0x60))(plVar7,lVar16 + -4 + lVar15);
                        (**(code **)(*plVar7 + 0x60))(plVar7,lVar16 + lVar15);
                        lVar12 = lVar12 + 1;
                        lVar15 = lVar15 + 0xc;
                      } while (lVar12 < (int)local_d0);
                    }
                    local_684 = (int)((ulong)(local_698[uVar17 * 6 + 4] - local_698[uVar17 * 6 + 3])
                                     >> 2) * -0x55555555;
                    (*(code *)local_678[6])(&local_678,&local_684);
                    if (0 < local_684) {
                      plVar7 = local_698 + uVar17 * 6 + 3;
                      lVar15 = 8;
                      lVar12 = 0;
                      do {
                        lVar16 = *plVar7;
                        plVar6 = (long *)(*(code *)local_678[0xc])(&local_678,lVar16 + -8 + lVar15);
                        plVar6 = (long *)(**(code **)(*plVar6 + 0x60))(plVar6,lVar16 + -4 + lVar15);
                        (**(code **)(*plVar6 + 0x60))(plVar6,lVar16 + lVar15);
                        lVar12 = lVar12 + 1;
                        lVar15 = lVar15 + 0xc;
                      } while (lVar12 < local_684);
                    }
                    uVar17 = local_6d0 + 1;
                  } while ((long)uVar17 < (long)*local_6d8);
                }
                local_684 = (int)((ulong)(*(long *)((long)local_680 + 0x1c0) -
                                         *(long *)((long)local_680 + 0x1b8)) >> 3) * 0x38e38e39;
                (*(code *)local_678[6])(&local_678,&local_684);
                if (0 < local_684) {
                  plVar7 = (long *)0x0;
                  do {
                    local_d0 = CONCAT44(local_d0._4_4_,
                                        (uint)*(ushort *)
                                               (*(long *)((long)local_680 + 0x1b8) + 0x38 +
                                               (long)plVar7 * 0x48));
                    local_690 = plVar7;
                    (*(code *)local_678[6])(&local_678,&local_d0);
                    (*(code *)local_678[7])
                              (&local_678,
                               *(long *)((long)local_680 + 0x1b8) + 0x3c + (long)plVar7 * 0x48);
                    lVar12 = *(long *)((long)local_680 + 0x1b8);
                    plVar6 = (long *)(*(code *)local_678[0xc])
                                               (&local_678,lVar12 + (long)plVar7 * 0x48);
                    plVar6 = (long *)(**(code **)(*plVar6 + 0x60))
                                               (plVar6,lVar12 + 4 + (long)plVar7 * 0x48);
                    (**(code **)(*plVar6 + 0x60))(plVar6,lVar12 + 8 + (long)plVar7 * 0x48);
                    if ((local_6c4 & 0x10000) != 0) {
                      lVar12 = *(long *)((long)local_680 + 0x1b8);
                      plVar6 = (long *)(*(code *)local_678[0xc])
                                                 (&local_678,lVar12 + 0xc + (long)plVar7 * 0x48);
                      plVar6 = (long *)(**(code **)(*plVar6 + 0x60))
                                                 (plVar6,lVar12 + 0x10 + (long)plVar7 * 0x48);
                      (**(code **)(*plVar6 + 0x60))(plVar6,lVar12 + 0x14 + (long)plVar7 * 0x48);
                      lVar12 = *(long *)((long)local_680 + 0x1b8);
                      fVar23 = *(float *)(lVar12 + 0x14 + (long)plVar7 * 0x48);
                      uVar9 = *(undefined8 *)(lVar12 + 8 + (long)plVar7 * 0x48);
                      fVar19 = (float)uVar9;
                      fVar21 = (float)((ulong)uVar9 >> 0x20);
                      fVar28 = *(float *)(lVar12 + (long)plVar7 * 0x48);
                      fVar24 = *(float *)(lVar12 + 4 + (long)plVar7 * 0x48);
                      uVar25 = 0;
                      fVar29 = *(float *)(lVar12 + 0x10 + (long)plVar7 * 0x48);
                      fVar26 = fVar29 * fVar19;
                      fVar27 = fVar24 * fVar21;
                      fVar20 = *(float *)(lVar12 + 0x20 + (long)plVar7 * 0x48);
                      in_XMM2 = ZEXT416((uint)fVar20);
                      fVar22 = *(float *)(lVar12 + 0x18 + (long)plVar7 * 0x48) *
                               (fVar23 * fVar24 - fVar26);
                      fVar20 = fVar20 * (fVar28 * fVar29 - fVar27);
                      fVar19 = fVar20 + (fVar21 * fVar19 - fVar23 * fVar28) *
                                        *(float *)(lVar12 + 0x1c + (long)plVar7 * 0x48) + fVar22;
                      local_d0 = CONCAT71(local_d0._1_7_,fVar19 < 0.0);
                      fVar23 = fVar20;
                      fVar28 = fVar24;
                      (*(code *)local_678[0xb])(&local_678,&local_d0);
                    }
                    if ((local_6c4 & 0x20000) == 0) {
                      iVar4 = 2;
                      do {
                        lVar12 = *(long *)((long)local_680 + 0x1b8);
                        plVar6 = (long *)(*(code *)local_678[0xc])
                                                   (&local_678,lVar12 + 0x30 + (long)plVar7 * 0x48);
                        (**(code **)(*plVar6 + 0x60))(plVar6,lVar12 + 0x34 + (long)plVar7 * 0x48);
                        iVar4 = iVar4 + -1;
                      } while (iVar4 != 0);
                    }
                    else {
                      lVar12 = *(long *)((long)local_680 + 0x1b8);
                      plVar6 = (long *)(*(code *)local_678[0xc])
                                                 (&local_678,lVar12 + 0x30 + (long)plVar7 * 0x48);
                      (**(code **)(*plVar6 + 0x60))(plVar6,lVar12 + 0x34 + (long)plVar7 * 0x48);
                    }
                    plVar7 = (long *)((long)local_690 + 1);
                  } while ((long)plVar7 < (long)local_684);
                }
                local_6b8 = (int)((ulong)(*(long *)((long)local_680 + 0x220) -
                                         *(long *)((long)local_680 + 0x218)) >> 1) * -0x55555555;
                (*(code *)local_678[6])(&local_678,&local_6b8);
                if (0 < local_6b8) {
                  lVar12 = 0;
                  do {
                    lVar15 = *(long *)((long)local_680 + 0x218);
                    lVar16 = 0;
                    do {
                      local_d0 = CONCAT44(local_d0._4_4_,
                                          (uint)*(ushort *)(lVar12 * 6 + lVar15 + lVar16 * 2));
                      (*(code *)local_678[6])(&local_678,&local_d0);
                      lVar16 = lVar16 + 1;
                    } while (lVar16 != 3);
                    lVar12 = lVar12 + 1;
                  } while (lVar12 < local_6b8);
                }
                piVar11 = local_6e0;
              }
              piVar11 = (int *)((long)piVar11 + 1);
              piVar8 = (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3);
            } while (piVar11 < piVar8);
          }
        }
        if (local_6a4 != 0) {
          (*(code *)local_678[4])(&local_678,"body");
          (*(code *)local_678[6])(&local_678,&local_6a4);
          if (DAT_10384bf90 != DAT_10384bf88) {
            piVar11 = (int *)0x0;
            do {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar11 * 8) + 0x10))();
              if (iVar4 == 6) {
                lVar15 = *(long *)(DAT_10384bf88 + (long)piVar11 * 8);
                local_c8 = local_b8;
                local_c0 = 0x80;
                local_b8[0] = 0;
                local_d0 = local_d0 & 0xffffffff00000000;
                lVar12 = lVar15 + 8;
                (*(code *)local_678[3])(&local_678);
                iVar4 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                if (iVar4 == 3) {
                  (*(code *)local_678[4])(&local_678,"composite");
                }
                else {
                  iVar4 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                  if (iVar4 == 0) {
                    (*(code *)local_678[4])(&local_678,"sphere");
                  }
                  else {
                    iVar4 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                    if (iVar4 == 1) {
                      (*(code *)local_678[4])(&local_678,"capsule");
                    }
                    else {
                      iVar4 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                      if (iVar4 == 2) {
                        (*(code *)local_678[4])(&local_678,"face");
                      }
                      else {
                        iVar4 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                        if (iVar4 != 4) {
                    /* WARNING: Subroutine does not return */
                          FUN_100a66ea3(extraout_XMM0_Qa_00,CONCAT44(fVar20,fVar19),in_XMM2._0_8_,
                                        CONCAT44(fVar23,fVar22),CONCAT44(uVar25,fVar24),
                                        CONCAT44(fVar27,fVar26),CONCAT44(fVar29,fVar28),param_7,
                                        "unrecognized body part",lVar12,extraout_RDX_00,piVar8,
                                        param_12,param_13,in_stack_fffffffffffff7f8);
                        }
                        (*(code *)local_678[4])(&local_678,"manifold");
                      }
                    }
                  }
                }
                (**(code **)(**(long **)(lVar15 + 0xb0) + 0x28))
                          (*(long **)(lVar15 + 0xb0),&local_678);
                if (local_c8 != local_b8) {
                  _free(local_c8);
                }
              }
              piVar11 = (int *)((long)piVar11 + 1);
              piVar8 = (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3);
            } while (piVar11 < piVar8);
          }
        }
        if (local_6a0 != 0) {
          (*(code *)local_678[4])(&local_678,"skeleton");
          (*(code *)local_678[6])(&local_678,&local_6a0);
          if (DAT_10384bf90 != DAT_10384bf88) {
            uVar17 = 0;
            do {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + uVar17 * 8) + 0x10))();
              local_680 = (long *)uVar17;
              if (iVar4 == 7) {
                lVar12 = *(long *)(DAT_10384bf88 + uVar17 * 8);
                (*(code *)local_678[3])(&local_678,lVar12 + 8);
                plVar7 = (long *)(lVar12 + 0xac);
                (*(code *)local_678[6])(&local_678,plVar7);
                local_690 = plVar7;
                if (0 < *(int *)plVar7) {
                  lVar15 = 0x90;
                  lVar16 = 0;
                  do {
                    lVar1 = *(long *)(lVar12 + 0xb8);
                    (*(code *)local_678[6])(&local_678,lVar1 + -0x8c + lVar15);
                    (*(code *)local_678[3])(&local_678,lVar1 + lVar15);
                    (*(code *)local_678[7])(&local_678,lVar1 + -0x88 + lVar15);
                    FUN_1009b8b8f(&local_678,lVar1 + -0x84 + lVar15);
                    lVar16 = lVar16 + 1;
                    lVar15 = lVar15 + 0x1c0;
                  } while (lVar16 < (int)*local_690);
                }
              }
              uVar17 = (long)local_680 + 1;
            } while (uVar17 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
          }
        }
        if (local_69c != 0) {
          (*(code *)local_678[4])(&local_678,"skeleton_anim");
          (*(code *)local_678[6])(&local_678,&local_69c);
          if (DAT_10384bf90 != DAT_10384bf88) {
            uVar17 = 0;
            do {
              iVar4 = (**(code **)(**(long **)(DAT_10384bf88 + uVar17 * 8) + 0x10))();
              if (iVar4 == 8) {
                piVar8 = *(int **)(DAT_10384bf88 + uVar17 * 8);
                (*(code *)local_678[3])(&local_678,piVar8 + 2);
                local_d0 = (*(long *)(piVar8 + 0x2e) - *(long *)(piVar8 + 0x2c) >> 3) *
                           0x6db6db6db6db6db7;
                (*(code *)local_678[8])(&local_678,&local_d0);
                local_680 = *(long **)(piVar8 + 0x2c);
                if ((long *)*(ulong *)(piVar8 + 0x2e) != local_680) {
                  local_690 = (long *)0x0;
                  local_6d8 = piVar8;
                  local_6d0 = uVar17;
                  do {
                    if ((*(byte *)((long)local_6d8 + 0xca) & 1) == 0) {
                      piVar8 = (int *)((long)local_680 + 0x30U + (long)local_690 * 0x38);
                    }
                    else {
                      piVar8 = (int *)((long)local_680 + 0x30U + (long)local_690 * 0x38);
                      (*(code *)local_678[6])(&local_678,piVar8);
                    }
                    if (*piVar8 != 0) {
                      FUN_100a59dab(&local_678,(long)local_680 + 0x18U + (long)local_690 * 0x38);
                    }
                    lVar12 = (long)local_690 * 0x38;
                    piVar8 = (int *)((long)local_680 + 0x10U + lVar12);
                    (*(code *)local_678[6])(&local_678,piVar8);
                    if (0 < *piVar8) {
                      local_698 = (long *)((long)local_680 + 8U + lVar12);
                      local_680 = (long *)((long)local_680 + lVar12);
                      lVar15 = 0;
                      lVar16 = 0;
                      lVar12 = 0;
                      local_6e0 = piVar8;
                      do {
                        (*(code *)local_678[6])(&local_678,*local_698 + lVar15);
                        lVar1 = *local_680;
                        plVar7 = (long *)(*(code *)local_678[0xc])(&local_678,lVar1 + 4 + lVar16);
                        plVar7 = (long *)(**(code **)(*plVar7 + 0x60))(plVar7,lVar1 + 8 + lVar16);
                        plVar7 = (long *)(**(code **)(*plVar7 + 0x60))(plVar7,lVar1 + 0xc + lVar16);
                        (**(code **)(*plVar7 + 0x60))(plVar7,lVar1 + lVar16);
                        lVar12 = lVar12 + 1;
                        lVar16 = lVar16 + 0x10;
                        lVar15 = lVar15 + 4;
                      } while (lVar12 < *local_6e0);
                    }
                    local_690 = (long *)(ulong)((int)local_690 + 1);
                    local_680 = *(long **)(local_6d8 + 0x2c);
                    piVar8 = local_6d8;
                    uVar17 = local_6d0;
                  } while (local_690 <
                           (long *)((*(long *)(local_6d8 + 0x2e) - (long)local_680 >> 3) *
                                   0x6db6db6db6db6db7));
                }
                FUN_100a59dab(&local_678,piVar8 + 0x34);
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
          }
        }
        (*(code *)local_678[4])(&local_678,"end");
        FUN_100931666(&local_678);
        local_678 = &PTR_FUN_1012c2740;
        if (local_5c0 != local_5b0) {
          _free(local_5c0);
        }
        if (local_668 != local_658) {
          _free(local_668);
        }
        bVar2 = true;
      }
      local_520 = &PTR_FUN_1012c2740;
      if (local_468 != (char ****)local_458) {
        _free(local_468);
      }
      if (local_510 != local_500) {
        _free(local_510);
      }
      if (bVar2) goto LAB_100a561ed;
    }
  }
LAB_100a5610a:
  local_508 = 0x80;
  uVar9 = 0;
  local_500[0] = 0;
  local_518 = 0;
  local_460 = 0x80;
  local_458[0] = 0;
  local_470 = 0;
  local_47c = 0;
  local_478 = 0;
  local_3d0 = 1;
  local_3d8 = 0;
  local_480 = 0;
  local_474 = 1;
  local_520 = &PTR_FUN_1012c4070;
  ppppuVar10 = &local_328;
  if (local_328 != (undefined8 ****)0x0) {
    ppppuVar10 = local_328;
  }
  local_510 = local_500;
  local_468 = (char ****)local_458;
  cVar3 = FUN_1009819ee(&local_520,ppppuVar10);
  if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa,CONCAT44(fVar20,fVar19),in_XMM2._0_8_,CONCAT44(fVar23,fVar22),
                  CONCAT44(uVar25,fVar24),CONCAT44(fVar27,fVar26),CONCAT44(fVar29,fVar28),param_7,
                  "Unable to open file: %s\n",ppppuVar10,extraout_RDX,uVar9,param_12,param_13,
                  in_stack_fffffffffffff7f8);
  }
  FUN_100a5735c(&local_520,local_330,&local_6c8);
  local_3d0 = 1;
  local_520 = &PTR_FUN_1012c2740;
  if (local_468 != (char ****)local_458) {
    _free(local_468);
  }
  if (local_510 != local_500) {
    _free(local_510);
  }
LAB_100a561ed:
  if (local_328 != (undefined8 ****)local_318) {
    _free(local_328);
  }
  if (local_1f8 != (undefined8 ****)local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

