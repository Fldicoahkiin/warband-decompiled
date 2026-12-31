// rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&)  macOS 0x100a55960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a55960(ulong param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  long *plVar11;
  long *plVar12;
  undefined8 ****ppppuVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  char ****ppppcVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  undefined1 local_808 [48];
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
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  local_6c8 = param_2;
  if (param_2 == 0) {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab16ee(&local_520,&DAT_10145cb20);
    FUN_100ab192e(local_168,&local_520);
    if ((undefined8 *)CONCAT44(uStack_514,local_518) != &local_508) {
      _free((undefined8 *)CONCAT44(uStack_514,local_518));
    }
    FUN_100ab16ee(&local_520,"CommonRes/");
    FUN_100ab192e(local_168,&local_520);
    puVar16 = (undefined8 *)CONCAT44(uStack_514,local_518);
    if (puVar16 != &local_508) goto LAB_100a559f5;
  }
  else {
    FUN_100ab1816(local_168,&DAT_10384c030);
    FUN_100ab16ee(&local_520,"Resource/");
    FUN_100ab192e(local_168,&local_520);
    puVar16 = (undefined8 *)CONCAT44(uStack_514,local_518);
    if (puVar16 != &local_508) {
LAB_100a559f5:
      _free(puVar16);
    }
  }
  local_288 = 0x80;
  local_280[0] = 0;
  local_298[0] = 0;
  local_290 = local_280;
  FUN_100ab1816(local_298,local_168);
  local_680 = (long *)param_1;
  FUN_100ab192e(local_298,param_1);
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
    ppppuVar13 = local_1f8;
    if (local_1f8 == (undefined8 ****)0x0) {
      ppppuVar13 = &local_1f8;
    }
    iVar9 = _stat_INODE64(ppppuVar13,local_808);
    if (iVar9 != -1) {
      ppppuVar13 = local_328;
      if (local_328 == (undefined8 ****)0x0) {
        ppppuVar13 = &local_328;
      }
      iVar9 = _stat_INODE64(ppppuVar13,local_778);
      if ((iVar9 == -1) || (dVar21 = _difftime(local_7d8,local_748), 0.0 < dVar21)) {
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
        ppppuVar13 = &local_1f8;
        if (local_1f8 != (undefined8 ****)0x0) {
          ppppuVar13 = local_1f8;
        }
        cVar8 = FUN_100923420(&local_520,ppppuVar13);
        if (cVar8 == '\0') {
          bVar7 = false;
        }
        else {
          ppppcVar17 = local_468;
          if (local_468 == (char ****)0x0) {
            ppppcVar17 = (char ****)&local_468;
          }
          pcVar10 = _strchr((char *)ppppcVar17,0x2c);
          if (pcVar10 != (char *)0x0) {
            FUN_100a66fbe(
                         "make sure trf files exported without comma(,); use point(.) floating point seperator "
                         );
          }
          FUN_100a5735c(&local_520,local_330,&local_6c8);
          local_3d0 = 1;
          local_668 = local_658;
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
          ppppuVar13 = local_328;
          if (local_328 == (undefined8 ****)0x0) {
            ppppuVar13 = &local_328;
          }
          FUN_100931604(&local_678,ppppuVar13);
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
            uVar14 = 0;
            do {
              iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
              if (iVar9 == 2) {
                local_6b4 = local_6b4 + 1;
              }
              else {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                if (iVar9 == 4) {
                  local_6b0 = local_6b0 + 1;
                }
                else {
                  iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                  if (iVar9 == 3) {
                    local_6ac = local_6ac + 1;
                  }
                  else {
                    iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                    if (iVar9 == 1) {
                      local_6a8 = local_6a8 + 1;
                    }
                    else {
                      iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                      if (iVar9 == 6) {
                        local_6a4 = local_6a4 + 1;
                      }
                      else {
                        iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                        if (iVar9 == 7) {
                          local_6a0 = local_6a0 + 1;
                        }
                        else {
                          iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                          if (iVar9 == 8) {
                            local_69c = local_69c + 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
            if (local_6b4 != 0) {
              (*(code *)local_678[4])(&local_678,"texture");
              (*(code *)local_678[6])(&local_678,&local_6b4);
              if (DAT_10384bf90 != DAT_10384bf88) {
                uVar14 = 0;
                do {
                  iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                  if (iVar9 == 2) {
                    lVar15 = *(long *)(DAT_10384bf88 + uVar14 * 8);
                    (*(code *)local_678[3])(&local_678,lVar15 + 8);
                    (*(code *)local_678[6])(&local_678,lVar15 + 0xb8);
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
              }
            }
          }
          if (local_6b0 != 0) {
            (*(code *)local_678[4])(&local_678,"shader");
            (*(code *)local_678[6])(&local_678,&local_6b0);
            if (DAT_10384bf90 != DAT_10384bf88) {
              uVar14 = 0;
              do {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                if (iVar9 == 4) {
                  plVar12 = *(long **)(DAT_10384bf88 + uVar14 * 8);
                  (**(code **)(*plVar12 + 0x20))(plVar12,&local_678);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
            }
          }
          if (local_6ac != 0) {
            (*(code *)local_678[4])(&local_678,"material");
            (*(code *)local_678[6])(&local_678,&local_6ac);
            if (DAT_10384bf90 != DAT_10384bf88) {
              uVar14 = 0;
              do {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                if (iVar9 == 3) {
                  plVar12 = *(long **)(DAT_10384bf88 + uVar14 * 8);
                  (**(code **)(*plVar12 + 0x20))(plVar12,&local_678);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
            }
          }
          if (local_6a8 != 0) {
            (*(code *)local_678[4])(&local_678,"mesh");
            (*(code *)local_678[6])(&local_678,&local_6a8);
            if (DAT_10384bf90 != DAT_10384bf88) {
              piVar19 = (int *)0x0;
              do {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + (long)piVar19 * 8) + 0x10))();
                if (iVar9 == 1) {
                  local_680 = *(long **)(DAT_10384bf88 + (long)piVar19 * 8);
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
                    lVar15 = 8;
                    lVar18 = 0;
                    do {
                      lVar20 = *(long *)((long)local_680 + 0x1e8);
                      plVar12 = (long *)(*(code *)local_678[0xc])(&local_678,lVar20 + -8 + lVar15);
                      plVar12 = (long *)(**(code **)(*plVar12 + 0x60))(plVar12,lVar20 + -4 + lVar15)
                      ;
                      (**(code **)(*plVar12 + 0x60))(plVar12,lVar20 + lVar15);
                      lVar18 = lVar18 + 1;
                      lVar15 = lVar15 + 0x18;
                    } while (lVar18 < local_6c0);
                  }
                  local_6bc = (int)((ulong)(*(long *)((long)local_680 + 0x208) -
                                           *(long *)((long)local_680 + 0x200)) >> 5);
                  (*(code *)local_678[6])(&local_678,&local_6bc);
                  local_6e0 = piVar19;
                  if (0 < local_6bc) {
                    plVar12 = (long *)0x0;
                    do {
                      lVar15 = *(long *)((long)local_680 + 0x200);
                      lVar18 = (long)plVar12 * 0x20;
                      local_698 = plVar12;
                      (*(code *)local_678[6])(&local_678,lVar15 + lVar18);
                      local_d0 = CONCAT44(local_d0._4_4_,
                                          (int)((ulong)(*(long *)(lVar15 + 0x10 + lVar18) -
                                                       *(long *)(lVar15 + 8 + lVar18)) >> 3));
                      (*(code *)local_678[6])(&local_678,&local_d0);
                      if (0 < (int)local_d0) {
                        local_690 = (long *)(lVar15 + 8 + lVar18);
                        lVar18 = 4;
                        lVar15 = 0;
                        do {
                          lVar20 = *local_690;
                          (*(code *)local_678[6])(&local_678,lVar20 + -4 + lVar18);
                          (*(code *)local_678[0xc])(&local_678,lVar20 + lVar18);
                          lVar15 = lVar15 + 1;
                          lVar18 = lVar18 + 8;
                        } while (lVar15 < (int)local_d0);
                      }
                      plVar12 = (long *)((long)local_698 + 1);
                    } while ((long)plVar12 < (long)local_6bc);
                  }
                  piVar19 = (int *)((long)local_680 + 0x270);
                  (*(code *)local_678[6])(&local_678,piVar19);
                  if (0 < *piVar19) {
                    uVar14 = 0;
                    local_6d8 = piVar19;
                    do {
                      local_6d0 = uVar14;
                      (*(code *)local_678[6])
                                (&local_678,uVar14 * 4 + *(long *)((long)local_680 + 0x268));
                      uVar14 = local_6d0;
                      local_698 = *(long **)((long)local_680 + 0x260);
                      local_d0 = CONCAT44(local_d0._4_4_,
                                          (int)((ulong)(local_698[local_6d0 * 6 + 1] -
                                                       local_698[local_6d0 * 6]) >> 2) * -0x55555555
                                         );
                      (*(code *)local_678[6])(&local_678,&local_d0);
                      if (0 < (int)local_d0) {
                        local_690 = local_698 + uVar14 * 6;
                        lVar18 = 8;
                        lVar15 = 0;
                        do {
                          lVar20 = *local_690;
                          plVar12 = (long *)(*(code *)local_678[0xc])
                                                      (&local_678,lVar20 + -8 + lVar18);
                          plVar12 = (long *)(**(code **)(*plVar12 + 0x60))
                                                      (plVar12,lVar20 + -4 + lVar18);
                          (**(code **)(*plVar12 + 0x60))(plVar12,lVar20 + lVar18);
                          lVar15 = lVar15 + 1;
                          lVar18 = lVar18 + 0xc;
                        } while (lVar15 < (int)local_d0);
                      }
                      local_684 = (int)((ulong)(local_698[uVar14 * 6 + 4] -
                                               local_698[uVar14 * 6 + 3]) >> 2) * -0x55555555;
                      (*(code *)local_678[6])(&local_678,&local_684);
                      if (0 < local_684) {
                        plVar12 = local_698 + uVar14 * 6 + 3;
                        lVar18 = 8;
                        lVar15 = 0;
                        do {
                          lVar20 = *plVar12;
                          plVar11 = (long *)(*(code *)local_678[0xc])
                                                      (&local_678,lVar20 + -8 + lVar18);
                          plVar11 = (long *)(**(code **)(*plVar11 + 0x60))
                                                      (plVar11,lVar20 + -4 + lVar18);
                          (**(code **)(*plVar11 + 0x60))(plVar11,lVar20 + lVar18);
                          lVar15 = lVar15 + 1;
                          lVar18 = lVar18 + 0xc;
                        } while (lVar15 < local_684);
                      }
                      uVar14 = local_6d0 + 1;
                    } while ((long)uVar14 < (long)*local_6d8);
                  }
                  local_684 = (int)((ulong)(*(long *)((long)local_680 + 0x1c0) -
                                           *(long *)((long)local_680 + 0x1b8)) >> 3) * 0x38e38e39;
                  (*(code *)local_678[6])(&local_678,&local_684);
                  if (0 < local_684) {
                    plVar12 = (long *)0x0;
                    do {
                      local_d0 = CONCAT44(local_d0._4_4_,
                                          (uint)*(ushort *)
                                                 (*(long *)((long)local_680 + 0x1b8) + 0x38 +
                                                 (long)plVar12 * 0x48));
                      local_690 = plVar12;
                      (*(code *)local_678[6])(&local_678,&local_d0);
                      (*(code *)local_678[7])
                                (&local_678,
                                 *(long *)((long)local_680 + 0x1b8) + 0x3c + (long)plVar12 * 0x48);
                      lVar15 = *(long *)((long)local_680 + 0x1b8);
                      plVar11 = (long *)(*(code *)local_678[0xc])
                                                  (&local_678,lVar15 + (long)plVar12 * 0x48);
                      plVar11 = (long *)(**(code **)(*plVar11 + 0x60))
                                                  (plVar11,lVar15 + 4 + (long)plVar12 * 0x48);
                      (**(code **)(*plVar11 + 0x60))(plVar11,lVar15 + 8 + (long)plVar12 * 0x48);
                      if ((local_6c4 & 0x10000) != 0) {
                        lVar15 = *(long *)((long)local_680 + 0x1b8);
                        plVar11 = (long *)(*(code *)local_678[0xc])
                                                    (&local_678,lVar15 + 0xc + (long)plVar12 * 0x48)
                        ;
                        plVar11 = (long *)(**(code **)(*plVar11 + 0x60))
                                                    (plVar11,lVar15 + 0x10 + (long)plVar12 * 0x48);
                        (**(code **)(*plVar11 + 0x60))(plVar11,lVar15 + 0x14 + (long)plVar12 * 0x48)
                        ;
                        lVar15 = *(long *)((long)local_680 + 0x1b8);
                        fVar1 = *(float *)(lVar15 + 0x14 + (long)plVar12 * 0x48);
                        uVar5 = *(undefined8 *)(lVar15 + 8 + (long)plVar12 * 0x48);
                        fVar22 = (float)uVar5;
                        fVar23 = (float)((ulong)uVar5 >> 0x20);
                        fVar2 = *(float *)(lVar15 + (long)plVar12 * 0x48);
                        fVar3 = *(float *)(lVar15 + 4 + (long)plVar12 * 0x48);
                        fVar4 = *(float *)(lVar15 + 0x10 + (long)plVar12 * 0x48);
                        local_d0 = CONCAT71(local_d0._1_7_,
                                            *(float *)(lVar15 + 0x20 + (long)plVar12 * 0x48) *
                                            (fVar2 * fVar4 - fVar3 * fVar23) +
                                            (fVar23 * fVar22 - fVar1 * fVar2) *
                                            *(float *)(lVar15 + 0x1c + (long)plVar12 * 0x48) +
                                            *(float *)(lVar15 + 0x18 + (long)plVar12 * 0x48) *
                                            (fVar1 * fVar3 - fVar4 * fVar22) < 0.0);
                        (*(code *)local_678[0xb])(&local_678,&local_d0);
                      }
                      if ((local_6c4 & 0x20000) == 0) {
                        iVar9 = 2;
                        do {
                          lVar15 = *(long *)((long)local_680 + 0x1b8);
                          plVar11 = (long *)(*(code *)local_678[0xc])
                                                      (&local_678,
                                                       lVar15 + 0x30 + (long)plVar12 * 0x48);
                          (**(code **)(*plVar11 + 0x60))
                                    (plVar11,lVar15 + 0x34 + (long)plVar12 * 0x48);
                          iVar9 = iVar9 + -1;
                        } while (iVar9 != 0);
                      }
                      else {
                        lVar15 = *(long *)((long)local_680 + 0x1b8);
                        plVar11 = (long *)(*(code *)local_678[0xc])
                                                    (&local_678,lVar15 + 0x30 + (long)plVar12 * 0x48
                                                    );
                        (**(code **)(*plVar11 + 0x60))(plVar11,lVar15 + 0x34 + (long)plVar12 * 0x48)
                        ;
                      }
                      plVar12 = (long *)((long)local_690 + 1);
                    } while ((long)plVar12 < (long)local_684);
                  }
                  local_6b8 = (int)((ulong)(*(long *)((long)local_680 + 0x220) -
                                           *(long *)((long)local_680 + 0x218)) >> 1) * -0x55555555;
                  (*(code *)local_678[6])(&local_678,&local_6b8);
                  if (0 < local_6b8) {
                    lVar15 = 0;
                    do {
                      lVar18 = *(long *)((long)local_680 + 0x218);
                      lVar20 = 0;
                      do {
                        local_d0 = CONCAT44(local_d0._4_4_,
                                            (uint)*(ushort *)(lVar15 * 6 + lVar18 + lVar20 * 2));
                        (*(code *)local_678[6])(&local_678,&local_d0);
                        lVar20 = lVar20 + 1;
                      } while (lVar20 != 3);
                      lVar15 = lVar15 + 1;
                    } while (lVar15 < local_6b8);
                  }
                  piVar19 = local_6e0;
                }
                piVar19 = (int *)((long)piVar19 + 1);
              } while (piVar19 < (int *)(DAT_10384bf90 - DAT_10384bf88 >> 3));
            }
          }
          if (local_6a4 != 0) {
            (*(code *)local_678[4])(&local_678,"body");
            (*(code *)local_678[6])(&local_678,&local_6a4);
            if (DAT_10384bf90 != DAT_10384bf88) {
              uVar14 = 0;
              do {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                if (iVar9 == 6) {
                  lVar15 = *(long *)(DAT_10384bf88 + uVar14 * 8);
                  local_c8 = local_b8;
                  local_c0 = 0x80;
                  local_b8[0] = 0;
                  local_d0 = local_d0 & 0xffffffff00000000;
                  (*(code *)local_678[3])(&local_678,lVar15 + 8);
                  iVar9 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                  if (iVar9 == 3) {
                    (*(code *)local_678[4])(&local_678,"composite");
                  }
                  else {
                    iVar9 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                    if (iVar9 == 0) {
                      (*(code *)local_678[4])(&local_678,"sphere");
                    }
                    else {
                      iVar9 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                      if (iVar9 == 1) {
                        (*(code *)local_678[4])(&local_678,"capsule");
                      }
                      else {
                        iVar9 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                        if (iVar9 == 2) {
                          (*(code *)local_678[4])(&local_678,"face");
                        }
                        else {
                          iVar9 = (**(code **)(**(long **)(lVar15 + 0xb0) + 0x10))();
                          if (iVar9 != 4) {
                    /* WARNING: Subroutine does not return */
                            FUN_100a66ea3("unrecognized body part");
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
                uVar14 = uVar14 + 1;
              } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
            }
          }
          if (local_6a0 != 0) {
            (*(code *)local_678[4])(&local_678,"skeleton");
            (*(code *)local_678[6])(&local_678,&local_6a0);
            if (DAT_10384bf90 != DAT_10384bf88) {
              uVar14 = 0;
              do {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                local_680 = (long *)uVar14;
                if (iVar9 == 7) {
                  lVar15 = *(long *)(DAT_10384bf88 + uVar14 * 8);
                  (*(code *)local_678[3])(&local_678,lVar15 + 8);
                  plVar12 = (long *)(lVar15 + 0xac);
                  (*(code *)local_678[6])(&local_678,plVar12);
                  local_690 = plVar12;
                  if (0 < *(int *)plVar12) {
                    lVar18 = 0x90;
                    lVar20 = 0;
                    do {
                      lVar6 = *(long *)(lVar15 + 0xb8);
                      (*(code *)local_678[6])(&local_678,lVar6 + -0x8c + lVar18);
                      (*(code *)local_678[3])(&local_678,lVar6 + lVar18);
                      (*(code *)local_678[7])(&local_678,lVar6 + -0x88 + lVar18);
                      FUN_1009b8b8f(&local_678,lVar6 + -0x84 + lVar18);
                      lVar20 = lVar20 + 1;
                      lVar18 = lVar18 + 0x1c0;
                    } while (lVar20 < (int)*local_690);
                  }
                }
                uVar14 = (long)local_680 + 1;
              } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
            }
          }
          if (local_69c != 0) {
            (*(code *)local_678[4])(&local_678,"skeleton_anim");
            (*(code *)local_678[6])(&local_678,&local_69c);
            if (DAT_10384bf90 != DAT_10384bf88) {
              uVar14 = 0;
              do {
                iVar9 = (**(code **)(**(long **)(DAT_10384bf88 + uVar14 * 8) + 0x10))();
                if (iVar9 == 8) {
                  piVar19 = *(int **)(DAT_10384bf88 + uVar14 * 8);
                  (*(code *)local_678[3])(&local_678,piVar19 + 2);
                  local_d0 = (*(long *)(piVar19 + 0x2e) - *(long *)(piVar19 + 0x2c) >> 3) *
                             0x6db6db6db6db6db7;
                  (*(code *)local_678[8])(&local_678,&local_d0);
                  local_680 = *(long **)(piVar19 + 0x2c);
                  if ((long *)*(ulong *)(piVar19 + 0x2e) != local_680) {
                    local_690 = (long *)0x0;
                    local_6d8 = piVar19;
                    local_6d0 = uVar14;
                    do {
                      if ((*(byte *)((long)local_6d8 + 0xca) & 1) == 0) {
                        piVar19 = (int *)((long)local_680 + 0x30U + (long)local_690 * 0x38);
                      }
                      else {
                        piVar19 = (int *)((long)local_680 + 0x30U + (long)local_690 * 0x38);
                        (*(code *)local_678[6])(&local_678,piVar19);
                      }
                      if (*piVar19 != 0) {
                        FUN_100a59dab(&local_678,(long)local_680 + 0x18U + (long)local_690 * 0x38);
                      }
                      lVar15 = (long)local_690 * 0x38;
                      piVar19 = (int *)((long)local_680 + 0x10U + lVar15);
                      (*(code *)local_678[6])(&local_678,piVar19);
                      if (0 < *piVar19) {
                        local_698 = (long *)((long)local_680 + 8U + lVar15);
                        local_680 = (long *)((long)local_680 + lVar15);
                        lVar18 = 0;
                        lVar20 = 0;
                        lVar15 = 0;
                        local_6e0 = piVar19;
                        do {
                          (*(code *)local_678[6])(&local_678,*local_698 + lVar18);
                          lVar6 = *local_680;
                          plVar12 = (long *)(*(code *)local_678[0xc])(&local_678,lVar6 + 4 + lVar20)
                          ;
                          plVar12 = (long *)(**(code **)(*plVar12 + 0x60))
                                                      (plVar12,lVar6 + 8 + lVar20);
                          plVar12 = (long *)(**(code **)(*plVar12 + 0x60))
                                                      (plVar12,lVar6 + 0xc + lVar20);
                          (**(code **)(*plVar12 + 0x60))(plVar12,lVar6 + lVar20);
                          lVar15 = lVar15 + 1;
                          lVar20 = lVar20 + 0x10;
                          lVar18 = lVar18 + 4;
                        } while (lVar15 < *local_6e0);
                      }
                      local_690 = (long *)(ulong)((int)local_690 + 1);
                      local_680 = *(long **)(local_6d8 + 0x2c);
                      piVar19 = local_6d8;
                      uVar14 = local_6d0;
                    } while (local_690 <
                             (long *)((*(long *)(local_6d8 + 0x2e) - (long)local_680 >> 3) *
                                     0x6db6db6db6db6db7));
                  }
                  FUN_100a59dab(&local_678,piVar19 + 0x34);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < (ulong)(DAT_10384bf90 - DAT_10384bf88 >> 3));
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
          bVar7 = true;
        }
        local_520 = &PTR_FUN_1012c2740;
        if (local_468 != (char ****)local_458) {
          _free(local_468);
        }
        if (local_510 != local_500) {
          _free(local_510);
        }
        if (bVar7) goto LAB_100a561ed;
      }
    }
  }
  local_508 = 0x80;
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
  ppppuVar13 = &local_328;
  if (local_328 != (undefined8 ****)0x0) {
    ppppuVar13 = local_328;
  }
  local_510 = local_500;
  local_468 = (char ****)local_458;
  cVar8 = FUN_1009819ee(&local_520,ppppuVar13);
  if (cVar8 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open file: %s\n",ppppuVar13);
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

