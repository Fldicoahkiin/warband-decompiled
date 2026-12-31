// FUN_10084b700  macOS 0x10084b700

undefined8
FUN_10084b700(undefined8 param_1,int param_2,long *param_3,long param_4,long *param_5,
             undefined8 param_6,long *param_7,ulong param_8)

{
  ushort uVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  bool bVar7;
  long *plVar8;
  long ***ppplVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  long lVar15;
  char *pcVar16;
  ulong **ppuVar17;
  long lVar18;
  undefined8 *puVar19;
  long *plVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  undefined8 uVar26;
  long lVar27;
  int iVar28;
  uint uVar29;
  char *pcVar30;
  char *pcVar31;
  undefined8 *puVar32;
  uint uVar33;
  long lVar34;
  ulong local_7e8;
  uint local_76c;
  char *local_768;
  int local_760;
  uint local_75c;
  long *local_758;
  long *local_750;
  long local_748;
  undefined4 local_740;
  uint local_73c;
  long local_738;
  int local_730;
  long local_728;
  long *local_720;
  undefined4 local_714;
  long *local_710;
  long *local_708;
  long local_700;
  uint local_6f8;
  uint local_6f4;
  long local_6f0;
  uint local_6e8;
  undefined1 local_6e0 [24];
  undefined8 *local_6c8;
  long *local_6c0;
  long *local_6b8;
  long *local_6b0;
  long *local_6a8;
  long *local_6a0;
  long *local_698 [2];
  long *local_688 [3];
  long *local_670;
  char *local_668;
  int local_660;
  uint uStack_65c;
  char local_658 [128];
  undefined8 local_5d8;
  undefined4 local_5d0;
  uint local_5cc;
  char *local_548;
  undefined4 local_540;
  uint local_53c;
  char local_538 [128];
  undefined1 *local_4b8;
  undefined4 local_4b0;
  uint local_4ac;
  undefined1 local_4a8 [128];
  char *local_428;
  int local_420;
  uint uStack_41c;
  char local_418 [128];
  undefined1 *local_398;
  int local_390;
  uint local_38c;
  undefined1 local_388 [128];
  long ***local_308;
  uint local_300;
  uint local_2fc;
  ulong **local_2f8;
  uint local_2f0;
  undefined4 local_2ec;
  long local_2e8;
  int local_2e0;
  undefined4 local_2dc;
  long local_2d8;
  int local_2d0;
  undefined4 local_2cc;
  undefined8 local_2c8;
  char *local_278;
  int local_270;
  uint local_26c;
  char local_268 [128];
  char *local_1e8;
  int local_1e0;
  uint local_1dc;
  char local_1d8 [128];
  char *local_158;
  int local_150;
  uint local_14c;
  char local_148 [128];
  char *local_c8;
  int local_c0;
  uint local_bc;
  char local_b8 [128];
  long local_38;
  
  plVar20 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar11 = (**(code **)(*param_5 + 0x28))(param_5,&local_6c0,param_6);
  uVar26 = 1;
  if (iVar11 == 0) {
    do {
      plVar8 = local_6c0;
      if (*(int *)((long)local_6c0 + 0xc) == 2) {
        if ((local_6c0 != (long *)0x0) && (param_4 != 0)) {
          pcVar30 = (char *)(*(ulong *)(param_4 + 0x10) & 0xfffffffffffffffe);
          pcVar31 = (char *)(local_6c0[2] & 0xfffffffffffffffe);
          if ((pcVar31 == (char *)0x0) || (pcVar30 == (char *)0x0)) {
            iVar11 = -(uint)(pcVar30 != (char *)0x0);
            if (pcVar31 != (char *)0x0) goto LAB_10084ea38;
          }
          else {
            iVar11 = _strcmp(pcVar31,pcVar30);
          }
          if (iVar11 == 0) {
            uVar26 = 0;
LAB_10084ea88:
            if (local_6c0 != (long *)0x0) {
              (**(code **)(*local_6c0 + 8))();
            }
            break;
          }
        }
LAB_10084ea38:
        if (local_6c0 != (long *)0x0) {
          (**(code **)(*local_6c0 + 8))(local_6c0);
        }
      }
      else {
        if (*(int *)((long)local_6c0 + 0xc) != 1) goto LAB_10084ea38;
        if (local_6c0 != (long *)0x0) {
          uVar26 = FUN_100863710(local_6c0,"name",0);
          lVar18 = FUN_10080e550(param_1,uVar26);
          if (lVar18 != 0) {
            switch(*(char *)(lVar18 + 0x18)) {
            case '\x01':
            case '\x02':
            case '\x03':
            case '\x04':
            case '\x05':
            case '\x06':
            case '\a':
            case '\b':
            case '\t':
            case '\n':
            case '\v':
            case '\f':
            case '\r':
            case '\x0e':
            case '\x0f':
            case '\x10':
            case '\x11':
            case '\x12':
            case '\x1e':
            case ' ':
              local_c8 = local_b8;
              local_bc = 0x80000080;
              local_c0 = 1;
              local_b8[0] = '\0';
              local_308 = (long ***)0x0;
              (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
              ppplVar9 = local_308;
              if (*(int *)((long)local_308 + 0xc) == 3) {
                if (local_308 != (long ***)0x0) {
                  FUN_1008637b0(local_308,"(),");
                  FUN_10080f230(&local_c8,(ulong)ppplVar9[2] & 0xfffffffffffffffe);
                  if (local_308 != (long ***)0x0) {
                    (*(code *)(*local_308)[1])();
                  }
                }
              }
              else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
                (**(code **)(*param_5 + 0x30))(param_5,local_308);
              }
              FUN_10080b930(local_6e0,local_c8,local_c0 + -1);
              uVar1 = *(ushort *)(lVar18 + 0x1e);
              lVar27 = *(long *)*param_3;
              iVar11 = FUN_1007fcc90(lVar18);
              if (iVar11 == 0) {
                iVar11 = 1;
              }
              iVar25 = FUN_1007fcbf0(lVar18);
              if (0 < iVar11) {
                lVar27 = lVar27 + (int)((uint)uVar1 + param_2);
                iVar13 = 0;
                do {
                  FUN_10084ee90(*(undefined1 *)(lVar18 + 0x18),lVar27,local_6e0);
                  lVar27 = lVar27 + iVar25 / iVar11;
                  iVar13 = iVar13 + 1;
                } while (iVar13 < iVar11);
              }
              FUN_10080b9f0(local_6e0);
              local_c0 = 0;
              plVar20 = (long *)PTR____stack_chk_guard_100c10798;
              if (-1 < (int)local_bc) {
                uVar22 = local_bc & 0x3fffffff;
                pcVar30 = local_c8;
LAB_10084e997:
                (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,pcVar30,uVar22);
              }
              break;
            case '\x14':
            case '\x15':
              if ((*(char *)(lVar18 + 0x18) == '\x14') && (*(char *)(lVar18 + 0x19) == '\x02')) {
                local_1e8 = local_1d8;
                local_1dc = 0x80000080;
                local_1e0 = 1;
                local_1d8[0] = '\0';
                local_6b0 = (long *)0x0;
                (**(code **)(*param_5 + 0x28))(param_5,&local_6b0,param_6);
                plVar3 = local_6b0;
                if (*(int *)((long)local_6b0 + 0xc) == 3) {
                  if (local_6b0 == (long *)0x0) goto LAB_10084d120;
                  FUN_10080f230(&local_1e8);
                  uVar4 = plVar3[2];
                  if (local_6b0 != (long *)0x0) {
                    (**(code **)(*local_6b0 + 8))();
                  }
                  if (1 < uVar4) goto LAB_10084d120;
                }
                else {
                  if ((*(int *)((long)local_6b0 + 0xc) == 2) && (local_6b0 != (long *)0x0)) {
                    (**(code **)(*param_5 + 0x30))();
                  }
LAB_10084d120:
                  iVar11 = local_1e0;
                  uVar1 = *(ushort *)(lVar18 + 0x1e);
                  if ((local_1e0 != 2) || (*local_1e8 != '\0')) {
                    plVar20 = (long *)*param_3;
                    iVar25 = (int)plVar20[1];
                    uVar29 = iVar25 + 0xf + local_1e0 & 0xfffffff0;
                    uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                    iVar13 = iVar25;
                    if ((int)uVar22 < (int)uVar29) {
                      uVar22 = uVar22 * 2;
                      if ((int)uVar22 < (int)uVar29) {
                        uVar22 = uVar29;
                      }
                      FUN_1007fb270(&DAT_103b87f60,plVar20,uVar22,1);
                      iVar13 = (int)plVar20[1];
                    }
                    if (0 < (int)(uVar29 - iVar13)) {
                      _memset((void *)((long)iVar13 + *plVar20),0,(ulong)((uVar29 - 1) - iVar13) + 1
                             );
                    }
                    *(uint *)(plVar20 + 1) = uVar29;
                    *(int *)(*param_3 + 8) = iVar25;
                    FUN_10080c4b0((long)iVar25 + *(long *)*param_3,local_1e8);
                    uVar22 = *(uint *)(param_7 + 1);
                    if (uVar22 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                      FUN_1007fb310(&DAT_103b87f60,param_7,8);
                      uVar22 = *(uint *)(param_7 + 1);
                    }
                    *(ulong *)(*param_7 + (long)(int)uVar22 * 8) =
                         CONCAT44(iVar25,(uint)uVar1 + param_2);
                    *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                    *(uint *)(*param_3 + 8) = iVar11 + 0xf + *(int *)(*param_3 + 8) & 0xfffffff0;
                    plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                  }
                }
                local_1e0 = 0;
                if (-1 < (int)local_1dc) {
                  uVar22 = local_1dc & 0x3fffffff;
                  pcVar30 = local_1e8;
                  goto LAB_10084e997;
                }
              }
              else {
                local_278 = local_268;
                local_26c = 0x80000080;
                local_270 = 1;
                local_268[0] = '\0';
                local_308 = (long ***)0x0;
                (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
                if (*(int *)((long)local_308 + 0xc) == 3) {
                  if (local_308 != (long ***)0x0) {
                    FUN_1008637b0(local_308,"(),");
                    FUN_10080f230(&local_278);
                    if (local_308 != (long ***)0x0) {
                      (*(code *)(*local_308)[1])();
                    }
                  }
                }
                else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
                  (**(code **)(*param_5 + 0x30))();
                }
                iVar11 = FUN_1007fcc90(lVar18);
                if (iVar11 == 0) {
                  iVar11 = 1;
                }
                iVar25 = FUN_1007fcbf0(lVar18);
                if (0 < iVar11) {
                  iVar28 = 0;
                  iVar12 = (uint)*(ushort *)(lVar18 + 0x1e) + param_2;
                  lVar18 = 1;
                  iVar13 = 0;
                  do {
                    iVar6 = (int)lVar18;
                    if (local_270 + -1 <= iVar6 + -1) {
                      if (iVar13 != local_270 + -1) {
                        FUN_100863210(param_7,iVar28 * (iVar25 / iVar11) + iVar12,local_278 + iVar13
                                     );
                      }
                      break;
                    }
                    if (((int)local_278[lVar18 + -1] - 9U < 0x18) &&
                       ((0x800013U >> ((int)local_278[lVar18 + -1] - 9U & 0x1f) & 1) != 0)) {
                      if (iVar6 + -1 != iVar13) {
                        uVar4 = lVar18 + (ulong)(uint)-iVar13;
                        local_700 = 0;
                        local_6f8 = 0;
                        local_6f4 = 0x80000000;
                        uVar22 = (uint)uVar4;
                        lVar27 = 0;
                        local_6e8 = uVar22;
                        if (uVar22 != 0) {
                          pvVar14 = _pthread_getspecific(DAT_103b88b88);
                          uVar29 = (iVar6 - iVar13) + 0x7fU & 0xffffff80;
                          if ((int)uVar29 <= *(int *)((long)pvVar14 + 0x10)) {
                            lVar27 = *(long *)((long)pvVar14 + 0x18);
                            uVar21 = (int)uVar29 + lVar27;
                            if (uVar21 <= *(ulong *)((long)pvVar14 + 0x20)) {
                              *(ulong *)((long)pvVar14 + 0x18) = uVar21;
                              goto LAB_10084c526;
                            }
                          }
                          lVar27 = FUN_1008137f0(pvVar14);
                        }
LAB_10084c526:
                        uVar21 = lVar18 + -1 + (ulong)(uint)-iVar13;
                        local_6f4 = uVar22 | 0x80000000;
                        local_700 = lVar27;
                        local_6f0 = lVar27;
                        FUN_10080c4b0(lVar27,local_278 + iVar13,uVar21 & 0xffffffff);
                        if ((int)(local_6f4 & 0x3fffffff) < (int)uVar22) {
                          uVar29 = (local_6f4 & 0x3fffffff) * 2;
                          uVar24 = (ulong)uVar29;
                          if ((int)uVar29 < (int)uVar22) {
                            uVar24 = uVar4 & 0xffffffff;
                          }
                          FUN_1007fb270(&DAT_103b87f60,&local_700,uVar24,1);
                        }
                        *(undefined1 *)(local_700 + (int)uVar21) = 0;
                        local_6f8 = uVar22;
                        FUN_100863210(param_7,iVar28 * (iVar25 / iVar11) + iVar12,local_700);
                        uVar22 = local_6e8;
                        lVar27 = local_6f0;
                        if (local_6f0 == local_700) {
                          local_6f8 = 0;
                        }
                        iVar28 = iVar28 + 1;
                        pvVar14 = _pthread_getspecific(DAT_103b88b88);
                        plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                        uVar22 = uVar22 + 0x7f & 0xffffff80;
                        if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar22) ||
                            ((int)uVar22 + lVar27 != *(long *)((long)pvVar14 + 0x18))) ||
                           (*(long *)((long)pvVar14 + 0x28) == lVar27)) {
                          FUN_100813ba0(pvVar14,lVar27,uVar22);
                        }
                        else {
                          *(long *)((long)pvVar14 + 0x18) = lVar27;
                        }
                        local_6f8 = 0;
                        if (-1 < (int)local_6f4) {
                          (**(code **)(DAT_103b87f60 + 0x28))
                                    (&DAT_103b87f60,local_700,local_6f4 & 0x3fffffff);
                        }
                        local_700 = 0;
                        local_6f4 = 0x80000000;
                      }
                      iVar13 = iVar6;
                    }
                    lVar18 = lVar18 + 1;
                  } while (iVar28 < iVar11);
                }
                local_270 = 0;
                if (-1 < (int)local_26c) {
                  uVar22 = local_26c & 0x3fffffff;
                  pcVar30 = local_278;
                  goto LAB_10084e997;
                }
              }
              break;
            case '\x16':
            case '\x17':
            case '\x1a':
            case '\"':
              plVar3 = (long *)*param_3;
              lVar27 = plVar3[1];
              iVar11 = (int)lVar27;
              uVar22 = *(uint *)((long)plVar3 + 0xc) & 0x3fffffff;
              iVar25 = iVar11;
              if ((int)uVar22 < iVar11) {
                iVar25 = uVar22 * 2;
                if (iVar25 < iVar11) {
                  iVar25 = iVar11;
                }
                FUN_1007fb270(&DAT_103b87f60,plVar3,iVar25,1);
                iVar25 = (int)plVar3[1];
              }
              if (0 < iVar11 - iVar25) {
                _memset((void *)((long)iVar25 + *plVar3),0,(ulong)(uint)((iVar11 + -1) - iVar25) + 1
                       );
              }
              *(int *)(plVar3 + 1) = iVar11;
              *(int *)(*param_3 + 8) = iVar11;
              cVar10 = *(char *)(lVar18 + 0x19);
              local_7e8._0_4_ = 0xffffffff;
              if ((cVar10 != '\x18') && (cVar10 != '\x1f')) {
                if (cVar10 == '\x19') {
                  pcVar30 = (char *)FUN_100863710(plVar8,"numelements",0);
                  local_7e8._0_4_ = FUN_10080c3b0(pcVar30,0);
                  lVar15 = FUN_1007fcdc0(lVar18);
                  if (lVar15 == 0) {
                    local_6a8 = (long *)0x0;
                    iVar25 = (**(code **)(*param_5 + 0x28))(param_5,&local_6a8,param_6);
                    plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                    if ((iVar25 == 0) && (iVar25 = 1, local_6a8 != (long *)0x0)) {
                      do {
                        if (*(int *)((long)local_6a8 + 0xc) == 2) {
                          iVar25 = iVar25 + -1;
                          if (iVar25 == 0) {
                            (**(code **)(*param_5 + 0x30))(param_5,local_6a8);
                            break;
                          }
                        }
                        else if (*(int *)((long)local_6a8 + 0xc) == 1) {
                          iVar25 = iVar25 + 1;
                        }
                        if (local_6a8 != (long *)0x0) {
                          (**(code **)(*local_6a8 + 8))(local_6a8);
                        }
                        local_6a8 = (long *)0x0;
                        iVar13 = (**(code **)(*param_5 + 0x28))(param_5,&local_6a8,param_6);
                        if ((iVar13 != 0) || (local_6a8 == (long *)0x0)) break;
                      } while( true );
                    }
                    goto LAB_10084ca8b;
                  }
                  iVar12 = FUN_10080e760(lVar15);
                  plVar20 = (long *)*param_3;
                  iVar25 = (int)plVar20[1];
                  uVar29 = iVar12 * (uint)local_7e8 + 0xf + iVar25 & 0xfffffff0;
                  uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                  iVar13 = iVar25;
                  if ((int)uVar22 < (int)uVar29) {
                    uVar22 = uVar22 * 2;
                    if ((int)uVar22 < (int)uVar29) {
                      uVar22 = uVar29;
                    }
                    FUN_1007fb270(&DAT_103b87f60,plVar20,uVar22,1);
                    iVar13 = (int)plVar20[1];
                  }
                  if (0 < (int)(uVar29 - iVar13)) {
                    _memset((void *)((long)iVar13 + *plVar20),0,(ulong)((uVar29 - 1) - iVar13) + 1);
                  }
                  *(uint *)(plVar20 + 1) = uVar29;
                  *(int *)(*param_3 + 8) = iVar25;
                  *(uint *)(*param_3 + 8) =
                       iVar12 * (uint)local_7e8 + 0xf + *(int *)(*param_3 + 8) & 0xfffffff0;
                  iVar25 = iVar11;
                  uVar22 = (uint)local_7e8;
                  if (0 < (int)(uint)local_7e8) {
                    do {
                      local_708 = (long *)0x0;
                      (**(code **)(*param_5 + 0x28))(param_5,&local_708,param_6);
                      plVar20 = (long *)0x0;
                      if (*(int *)((long)local_708 + 0xc) == 1) {
                        plVar20 = local_708;
                      }
                      FUN_10084b700(lVar15,iVar25,param_3,plVar20,param_5,param_6,param_7,param_8);
                      if (local_708 != (long *)0x0) {
                        (**(code **)(*local_708 + 8))();
                      }
                      iVar25 = iVar25 + iVar12;
                      uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                  }
                }
                else {
                  iVar25 = FUN_1007fcd70();
                  if ((iVar25 == 0x1d) || (iVar25 = FUN_1007fcd70(lVar18), iVar25 == 0x21)) {
                    pcVar30 = (char *)FUN_100863710(plVar8,"numelements",0);
                    local_7e8._0_4_ = FUN_10080c3b0(pcVar30,0);
                    plVar20 = (long *)*param_3;
                    iVar25 = (int)plVar20[1];
                    uVar29 = iVar25 + 0xf + (uint)local_7e8 * 8 & 0xfffffff0;
                    uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                    iVar13 = iVar25;
                    if ((int)uVar22 < (int)uVar29) {
                      uVar22 = uVar22 * 2;
                      if ((int)uVar22 < (int)uVar29) {
                        uVar22 = uVar29;
                      }
                      FUN_1007fb270(&DAT_103b87f60,plVar20,uVar22,1);
                      iVar13 = (int)plVar20[1];
                    }
                    if (0 < (int)(uVar29 - iVar13)) {
                      _memset((void *)((long)iVar13 + *plVar20),0,(ulong)((uVar29 - 1) - iVar13) + 1
                             );
                    }
                    *(uint *)(plVar20 + 1) = uVar29;
                    *(int *)(*param_3 + 8) = iVar25;
                    *(uint *)(*param_3 + 8) =
                         (uint)local_7e8 * 8 + 0xf + *(int *)(*param_3 + 8) & 0xfffffff0;
                    iVar25 = iVar11;
                    uVar22 = (uint)local_7e8;
                    if (0 < (int)(uint)local_7e8) {
                      do {
                        local_710 = (long *)0x0;
                        (**(code **)(*param_5 + 0x28))(param_5,&local_710,param_6);
                        local_308 = (long ***)&local_2f8;
                        local_2fc = 0x80000080;
                        local_300 = 1;
                        local_2f8 = (ulong **)((ulong)local_2f8 & 0xffffffffffffff00);
                        local_6a0 = (long *)0x0;
                        (**(code **)(*param_5 + 0x28))(param_5,&local_6a0,param_6);
                        plVar20 = local_6a0;
                        if (*(int *)((long)local_6a0 + 0xc) == 3) {
                          if (local_6a0 == (long *)0x0) goto LAB_10084c88e;
                          FUN_10080f230(&local_308);
                          uVar4 = plVar20[2];
                          if (local_6a0 != (long *)0x0) {
                            (**(code **)(*local_6a0 + 8))();
                          }
                          if (1 < uVar4) goto LAB_10084c88e;
                        }
                        else {
                          if ((*(int *)((long)local_6a0 + 0xc) == 2) && (local_6a0 != (long *)0x0))
                          {
                            (**(code **)(*param_5 + 0x30))();
                          }
LAB_10084c88e:
                          uVar29 = local_300;
                          if ((local_300 != 2) || (*(char *)local_308 != '\0')) {
                            plVar20 = (long *)*param_3;
                            iVar13 = (int)plVar20[1];
                            uVar33 = iVar13 + 0xf + local_300 & 0xfffffff0;
                            uVar23 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                            iVar12 = iVar13;
                            if ((int)uVar23 < (int)uVar33) {
                              uVar23 = uVar23 * 2;
                              if ((int)uVar23 < (int)uVar33) {
                                uVar23 = uVar33;
                              }
                              FUN_1007fb270(&DAT_103b87f60,plVar20,uVar23,1);
                              iVar12 = (int)plVar20[1];
                            }
                            if (0 < (int)(uVar33 - iVar12)) {
                              _memset((void *)((long)iVar12 + *plVar20),0,
                                      (ulong)((uVar33 - 1) - iVar12) + 1);
                            }
                            *(uint *)(plVar20 + 1) = uVar33;
                            *(int *)(*param_3 + 8) = iVar13;
                            FUN_10080c4b0((long)iVar13 + *(long *)*param_3,local_308);
                            uVar23 = *(uint *)(param_7 + 1);
                            if (uVar23 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                              FUN_1007fb310(&DAT_103b87f60,param_7,8);
                              uVar23 = *(uint *)(param_7 + 1);
                            }
                            *(ulong *)(*param_7 + (long)(int)uVar23 * 8) = CONCAT44(iVar13,iVar25);
                            *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                            *(uint *)(*param_3 + 8) =
                                 uVar29 + 0xf + *(int *)(*param_3 + 8) & 0xfffffff0;
                          }
                        }
                        if (local_710 != (long *)0x0) {
                          (**(code **)(*local_710 + 8))();
                        }
                        (**(code **)(*param_5 + 0x28))(param_5,&local_710,param_6);
                        if (local_710 != (long *)0x0) {
                          (**(code **)(*local_710 + 8))();
                        }
                        local_300 = 0;
                        if (-1 < (int)local_2fc) {
                          (**(code **)(DAT_103b87f50 + 0x28))
                                    (&DAT_103b87f50,local_308,local_2fc & 0x3fffffff);
                        }
                        iVar25 = iVar25 + 8;
                        uVar22 = uVar22 - 1;
                      } while (uVar22 != 0);
                    }
                  }
                  else {
                    cVar10 = *(char *)(lVar18 + 0x19);
                    if (cVar10 == '\0') {
                      local_698[0] = (long *)0x0;
                      iVar25 = (**(code **)(*param_5 + 0x28))(param_5,local_698,param_6);
                      local_7e8._0_4_ = 0;
                      if (iVar25 == 0) {
                        iVar25 = 1;
                        do {
                          if (local_698[0] == (long *)0x0) {
                            local_7e8._0_4_ = 0;
                            goto LAB_10084ca8b;
                          }
                          if (*(int *)((long)local_698[0] + 0xc) == 2) {
                            iVar25 = iVar25 + -1;
                            if (iVar25 == 0) {
                              (**(code **)(*param_5 + 0x30))(param_5,local_698[0]);
                              break;
                            }
                          }
                          else if (*(int *)((long)local_698[0] + 0xc) == 1) {
                            iVar25 = iVar25 + 1;
                          }
                          if (local_698[0] != (long *)0x0) {
                            (**(code **)(*local_698[0] + 8))(local_698[0]);
                          }
                          local_698[0] = (long *)0x0;
                          iVar13 = (**(code **)(*param_5 + 0x28))(param_5,local_698,param_6);
                        } while (iVar13 == 0);
                        local_7e8._0_4_ = 0;
                      }
                      goto LAB_10084ca8b;
                    }
                    local_398 = local_388;
                    local_38c = 0x80000080;
                    local_390 = 1;
                    local_388[0] = 0;
                    local_308 = (long ***)0x0;
                    (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
                    ppplVar9 = local_308;
                    if (*(int *)((long)local_308 + 0xc) == 3) {
                      if (local_308 != (long ***)0x0) {
                        if (cVar10 != '\x19') {
                          FUN_1008637b0(local_308,"(),");
                        }
                        FUN_10080f230(&local_398,(ulong)ppplVar9[2] & 0xfffffffffffffffe);
                        if (local_308 != (long ***)0x0) {
                          (*(code *)(*local_308)[1])();
                        }
                      }
                    }
                    else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0))
                    {
                      (**(code **)(*param_5 + 0x30))(param_5,local_308);
                    }
                    uVar29 = FUN_1007fcd70(lVar18);
                    local_7e8._0_4_ = 0;
                    uVar22 = 0;
                    if (uVar29 < 0x21) {
                      if ((0x14007fffeU >> ((ulong)uVar29 & 0x3f) & 1) == 0) {
                        if ((0x10300000UL >> ((ulong)uVar29 & 0x3f) & 1) != 0) {
                          iVar25 = local_390 + -1;
                          lVar15 = 0;
                          local_7e8 = 0;
                          iVar12 = 0;
                          iVar13 = local_390;
                          if (0 < iVar25) {
                            do {
                              if (((int)(char)local_398[lVar15] - 9U < 0x18) &&
                                 ((0x800013U >> ((int)(char)local_398[lVar15] - 9U & 0x1f) & 1) != 0
                                 )) {
                                iVar25 = (int)lVar15;
                                if (iVar25 != iVar12) {
                                  uVar4 = lVar15 + (ulong)(uint)-iVar12;
                                  uVar22 = iVar25 + 1 + -iVar12;
                                  local_308 = (long ***)0x0;
                                  local_300 = 0;
                                  local_2fc = 0x80000000;
                                  iVar13 = (int)uVar4;
                                  ppuVar17 = (ulong **)0x0;
                                  local_2f0 = uVar22;
                                  if (iVar13 != -1) {
                                    pvVar14 = _pthread_getspecific(DAT_103b88b88);
                                    uVar23 = (iVar25 - iVar12) + 0x80U & 0xffffff80;
                                    if ((int)uVar23 <= *(int *)((long)pvVar14 + 0x10)) {
                                      ppuVar17 = *(ulong ***)((long)pvVar14 + 0x18);
                                      if ((ulong)((long)(int)uVar23 + (long)ppuVar17) <=
                                          *(ulong *)((long)pvVar14 + 0x20)) {
                                        *(long *)((long)pvVar14 + 0x18) =
                                             (long)(int)uVar23 + (long)ppuVar17;
                                        goto LAB_10084e16a;
                                      }
                                    }
                                    ppuVar17 = (ulong **)FUN_1008137f0(pvVar14,uVar23);
                                  }
LAB_10084e16a:
                                  local_2fc = uVar22 | 0x80000000;
                                  local_308 = (long ***)ppuVar17;
                                  local_2f8 = ppuVar17;
                                  FUN_10080c4b0(ppuVar17,local_398 + iVar12,uVar4 & 0xffffffff);
                                  if ((int)(local_2fc & 0x3fffffff) < (int)uVar22) {
                                    uVar23 = (local_2fc & 0x3fffffff) * 2;
                                    if ((int)uVar23 < (int)uVar22) {
                                      uVar23 = uVar22;
                                    }
                                    FUN_1007fb270(&DAT_103b87f60,&local_308,uVar23,1);
                                  }
                                  *(undefined1 *)((long)local_308 + (long)iVar13) = 0;
                                  plVar20 = (long *)*param_3;
                                  iVar12 = (int)plVar20[1];
                                  iVar13 = iVar12 + 8;
                                  uVar23 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                                  iVar28 = iVar12;
                                  local_300 = uVar22;
                                  if ((int)uVar23 < iVar13) {
                                    iVar28 = uVar23 * 2;
                                    if (iVar28 < iVar13) {
                                      iVar28 = iVar13;
                                    }
                                    FUN_1007fb270(&DAT_103b87f60,plVar20,iVar28,1);
                                    iVar28 = (int)plVar20[1];
                                  }
                                  if (0 < iVar13 - iVar28) {
                                    _memset((void *)((long)iVar28 + *plVar20),0,
                                            (ulong)(uint)((iVar12 + 7) - iVar28) + 1);
                                  }
                                  *(int *)(plVar20 + 1) = iVar13;
                                  *(int *)(*param_3 + 8) = iVar12;
                                  FUN_100863210(param_7,iVar12,local_308);
                                  uVar22 = local_2f0;
                                  ppuVar17 = local_2f8;
                                  *(int *)(*param_3 + 8) = *(int *)(*param_3 + 8) + 8;
                                  if ((long ***)local_2f8 == local_308) {
                                    local_300 = 0;
                                  }
                                  local_7e8 = (ulong)((int)local_7e8 + 1);
                                  pvVar14 = _pthread_getspecific(DAT_103b88b88);
                                  uVar22 = uVar22 + 0x7f & 0xffffff80;
                                  if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar22) ||
                                      ((long)(int)uVar22 + (long)ppuVar17 !=
                                       *(long *)((long)pvVar14 + 0x18))) ||
                                     (*(ulong ***)((long)pvVar14 + 0x28) == ppuVar17)) {
                                    FUN_100813ba0(pvVar14,ppuVar17,uVar22);
                                  }
                                  else {
                                    *(ulong ***)((long)pvVar14 + 0x18) = ppuVar17;
                                  }
                                  local_300 = 0;
                                  if (-1 < (int)local_2fc) {
                                    (**(code **)(DAT_103b87f60 + 0x28))
                                              (&DAT_103b87f60,local_308,local_2fc & 0x3fffffff);
                                  }
                                  local_308 = (long ***)0x0;
                                  local_2fc = 0x80000000;
                                  iVar13 = local_390;
                                }
                                iVar12 = iVar25 + 1;
                              }
                              lVar15 = lVar15 + 1;
                              iVar25 = iVar13 + -1;
                            } while ((int)lVar15 < iVar25);
                          }
                          if (iVar12 != iVar25) {
                            plVar20 = (long *)*param_3;
                            iVar13 = (int)plVar20[1];
                            iVar25 = iVar13 + 8;
                            uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                            iVar28 = iVar13;
                            if ((int)uVar22 < iVar25) {
                              iVar28 = uVar22 * 2;
                              if (iVar28 < iVar25) {
                                iVar28 = iVar25;
                              }
                              FUN_1007fb270(&DAT_103b87f60,plVar20,iVar28,1);
                              iVar28 = (int)plVar20[1];
                            }
                            if (0 < iVar25 - iVar28) {
                              _memset((void *)((long)iVar28 + *plVar20),0,
                                      (ulong)(uint)((iVar13 + 7) - iVar28) + 1);
                            }
                            *(int *)(plVar20 + 1) = iVar25;
                            *(int *)(*param_3 + 8) = iVar13;
                            FUN_100863210(param_7,iVar13,local_398 + iVar12);
                            *(int *)(*param_3 + 8) = *(int *)(*param_3 + 8) + 8;
                            local_7e8 = (ulong)((int)local_7e8 + 1);
                          }
                          if (uVar29 == 0x1c) {
                            uVar22 = (int)((int)(local_7e8 >> 0x1f) + (uint)local_7e8) >> 1;
                            goto LAB_10084e459;
                          }
                        }
                      }
                      else {
                        iVar12 = FUN_1007fcd80(lVar18);
                        FUN_10080b930(local_688,local_398,local_390 + -1);
                        plVar20 = (long *)*param_3;
                        iVar25 = (int)plVar20[1];
                        iVar28 = iVar25 + iVar12;
                        uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                        iVar13 = iVar25;
                        if ((int)uVar22 < iVar28) {
                          iVar13 = uVar22 * 2;
                          if (iVar13 < iVar28) {
                            iVar13 = iVar28;
                          }
                          FUN_1007fb270(&DAT_103b87f60,plVar20,iVar13,1);
                          iVar13 = (int)plVar20[1];
                        }
                        if (0 < iVar28 - iVar13) {
                          _memset((void *)((long)iVar13 + *plVar20),0,
                                  (ulong)(uint)((iVar28 + -1) - iVar13) + 1);
                        }
                        *(int *)(plVar20 + 1) = iVar28;
                        *(int *)(*param_3 + 8) = iVar25;
                        iVar25 = FUN_10084ee90(uVar29,(long)iVar25 + *(long *)*param_3,local_688);
                        local_7e8._0_4_ = 0;
                        for (; iVar25 == 0;
                            iVar25 = FUN_10084ee90(uVar29,(long)iVar25 + *(long *)*param_3,local_688
                                                  )) {
                          FUN_10080bce0(local_688);
                          *(int *)(*param_3 + 8) = *(int *)(*param_3 + 8) + iVar12;
                          plVar20 = (long *)*param_3;
                          iVar25 = (int)plVar20[1];
                          iVar28 = iVar25 + iVar12;
                          uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                          iVar13 = iVar25;
                          if ((int)uVar22 < iVar28) {
                            iVar13 = uVar22 * 2;
                            if (iVar13 < iVar28) {
                              iVar13 = iVar28;
                            }
                            FUN_1007fb270(&DAT_103b87f60,plVar20,iVar13,1);
                            iVar13 = (int)plVar20[1];
                          }
                          if (0 < iVar28 - iVar13) {
                            _memset((void *)((long)iVar13 + *plVar20),0,
                                    (ulong)(uint)((iVar28 + -1) - iVar13) + 1);
                          }
                          local_7e8._0_4_ = (uint)local_7e8 + 1;
                          *(int *)(plVar20 + 1) = iVar28;
                          *(int *)(*param_3 + 8) = iVar25;
                        }
                        FUN_10080b9f0(local_688);
                      }
                    }
                    else {
LAB_10084e459:
                      local_7e8._0_4_ = uVar22;
                    }
                    plVar20 = (long *)*param_3;
                    iVar25 = (int)plVar20[1];
                    uVar29 = iVar25 + 0xfU & 0xfffffff0;
                    uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                    iVar13 = iVar25;
                    if ((int)uVar22 < (int)uVar29) {
                      uVar22 = uVar22 * 2;
                      if ((int)uVar22 < (int)uVar29) {
                        uVar22 = uVar29;
                      }
                      FUN_1007fb270(&DAT_103b87f60,plVar20,uVar22,1);
                      iVar13 = (int)plVar20[1];
                    }
                    if (0 < (int)(uVar29 - iVar13)) {
                      _memset((void *)((long)iVar13 + *plVar20),0,(ulong)((uVar29 - 1) - iVar13) + 1
                             );
                    }
                    *(uint *)(plVar20 + 1) = uVar29;
                    *(int *)(*param_3 + 8) = iVar25;
                    *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + 0xfU & 0xfffffff0;
                    local_390 = 0;
                    if (-1 < (int)local_38c) {
                      (**(code **)(DAT_103b87f50 + 0x28))
                                (&DAT_103b87f50,local_398,local_38c & 0x3fffffff);
                    }
                  }
                }
                plVar20 = (long *)PTR____stack_chk_guard_100c10798;
              }
LAB_10084ca8b:
              lVar15 = *(long *)*param_3;
              lVar34 = (long)(int)((uint)*(ushort *)(lVar18 + 0x1e) + param_2);
              if (*(char *)(lVar18 + 0x18) == '\"') {
                *(short *)(lVar15 + lVar34) = (short)(uint)local_7e8;
                *(undefined2 *)(lVar15 + 2 + lVar34) = 0;
                if (0 < (int)(uint)local_7e8) {
                  *(short *)(lVar15 + 2 + lVar34) =
                       ((short)lVar27 - (short)param_2) - *(short *)(lVar18 + 0x1e);
                }
              }
              else {
                *(undefined8 *)(lVar15 + lVar34) = 0;
                *(uint *)(lVar15 + 8 + lVar34) = (uint)local_7e8;
                if (0 < (int)(uint)local_7e8) {
                  uVar1 = *(ushort *)(lVar18 + 0x1e);
                  uVar22 = *(uint *)(param_7 + 1);
                  if (uVar22 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,param_7,8);
                    uVar22 = *(uint *)(param_7 + 1);
                    plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                  }
                  *(ulong *)(*param_7 + (long)(int)uVar22 * 8) =
                       CONCAT44(iVar11,(uint)uVar1 + param_2);
                  *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                }
                if (*(char *)(lVar18 + 0x18) != '\x1a') {
                  *(uint *)(lVar34 + 0xc + lVar15) = (uint)local_7e8 | 0x80000000;
                }
              }
              break;
            case '\x18':
              local_428 = local_418;
              uStack_41c = 0x80000080;
              local_420 = 1;
              local_418[0] = '\0';
              local_308 = (long ***)0x0;
              (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
              if (*(int *)((long)local_308 + 0xc) == 3) {
                if ((local_308 != (long ***)0x0) &&
                   (FUN_10080f230(&local_428,(ulong)local_308[2] & 0xfffffffffffffffe),
                   local_308 != (long ***)0x0)) {
                  (*(code *)(*local_308)[1])();
                }
              }
              else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
                (**(code **)(*param_5 + 0x30))();
              }
              if (local_420 != 1) {
                uVar26 = FUN_1007fcde0(lVar18);
                local_714 = 0;
                FUN_10080ce50(uVar26,local_428,&local_714);
                FUN_1007fce10(lVar18,(long)(int)((uint)*(ushort *)(lVar18 + 0x1e) + param_2) +
                                     *(long *)*param_3,local_714);
              }
              local_420 = 0;
              if (-1 < (int)uStack_41c) {
                pcVar30 = local_428;
                uVar22 = uStack_41c;
LAB_10084cfec:
                uVar22 = uVar22 & 0x3fffffff;
                goto LAB_10084e997;
              }
              break;
            case '\x19':
              iVar11 = FUN_1007fcc90(lVar18);
              if (-1 < iVar11) {
                iVar11 = 0;
                do {
                  local_720 = (long *)0x0;
                  (**(code **)(*param_5 + 0x28))(param_5,&local_720,param_6);
                  plVar20 = local_720;
                  if ((*(int *)((long)local_720 + 0xc) != 1) || (local_720 == (long *)0x0)) {
                    (**(code **)(*param_5 + 0x30))(param_5,local_720);
                    plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                    break;
                  }
                  lVar27 = FUN_1007fcdc0(lVar18);
                  if (lVar27 == 0) {
                    local_670 = (long *)0x0;
                    iVar25 = (**(code **)(*param_5 + 0x28))(param_5,&local_670,param_6);
                    if (iVar25 == 0) {
                      iVar25 = 1;
                      do {
                        if (local_670 == (long *)0x0) break;
                        if (*(int *)((long)local_670 + 0xc) == 2) {
                          iVar25 = iVar25 + -1;
                          if (iVar25 == 0) {
                            (**(code **)(*param_5 + 0x30))(param_5,local_670);
                            break;
                          }
                        }
                        else if (*(int *)((long)local_670 + 0xc) == 1) {
                          iVar25 = iVar25 + 1;
                        }
                        if (local_670 != (long *)0x0) {
                          (**(code **)(*local_670 + 8))(local_670);
                        }
                        local_670 = (long *)0x0;
                        iVar13 = (**(code **)(*param_5 + 0x28))(param_5,&local_670,param_6);
                      } while (iVar13 == 0);
                    }
                  }
                  else {
                    uVar1 = *(ushort *)(lVar18 + 0x1e);
                    uVar26 = FUN_1007fcca0(lVar18);
                    iVar25 = FUN_10080e760(uVar26);
                    uVar26 = FUN_1007fcca0(lVar18);
                    FUN_10084b700(uVar26,(uint)uVar1 + param_2 + iVar25 * iVar11,param_3,plVar20,
                                  param_5,param_6,param_7,param_8);
                    if (local_720 != (long *)0x0) {
                      (**(code **)(*local_720 + 8))();
                    }
                  }
                  iVar11 = iVar11 + 1;
                  iVar25 = FUN_1007fcc90(lVar18);
                  if (iVar25 == 0) {
                    iVar25 = 1;
                  }
                  plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                } while (iVar11 < iVar25);
              }
              break;
            case '\x1b':
              pcVar30 = (char *)FUN_100863710(plVar8,"numelements",0);
              iVar11 = FUN_10080c3b0(pcVar30,0);
              local_728 = 0;
              (**(code **)(*param_5 + 0x28))(param_5,&local_728,param_6);
              (**(code **)(*param_5 + 0x30))(param_5);
              if (*(int *)(local_728 + 0xc) != 2) {
                local_748 = 0;
                local_740 = 0;
                local_73c = 0x80000000;
                local_730 = 0x400;
                pvVar14 = _pthread_getspecific(DAT_103b88b88);
                if (*(int *)((long)pvVar14 + 0x10) < 0x400) {
LAB_10084c0cd:
                  lVar27 = FUN_1008137f0(pvVar14);
                }
                else {
                  lVar27 = *(long *)((long)pvVar14 + 0x18);
                  if (*(ulong *)((long)pvVar14 + 0x20) < lVar27 + 0x400U) goto LAB_10084c0cd;
                  *(ulong *)((long)pvVar14 + 0x18) = lVar27 + 0x400U;
                }
                local_73c = 0x80000400;
                local_750 = &local_748;
                local_748 = lVar27;
                local_738 = lVar27;
                if (*(int *)(local_728 + 0xc) == 3) {
                  local_4b8 = local_4a8;
                  local_4ac = 0x80000080;
                  local_4b0 = 1;
                  local_4a8[0] = 0;
                  local_308 = (long ***)0x0;
                  (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
                  ppplVar9 = local_308;
                  if (*(int *)((long)local_308 + 0xc) == 3) {
                    if (local_308 != (long ***)0x0) {
                      FUN_1008637b0(local_308,"(),");
                      FUN_10080f230(&local_4b8,(ulong)ppplVar9[2] & 0xfffffffffffffffe);
                      if (local_308 != (long ***)0x0) {
                        (*(code *)(*local_308)[1])();
                      }
                    }
                  }
                  else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
                    (**(code **)(*param_5 + 0x30))(param_5,local_308);
                  }
                  lVar27 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                           getWithDefault(param_8,(ulong)local_4b8);
                  FUN_100863210(param_7,(uint)*(ushort *)(lVar18 + 0x1e) + param_2,local_4b8);
                  local_4b0 = 0;
                  if (-1 < (int)local_4ac) {
                    (**(code **)(DAT_103b87f50 + 0x28))
                              (&DAT_103b87f50,local_4b8,local_4ac & 0x3fffffff);
                  }
                }
                else {
                  lVar27 = 0;
                  if (*(int *)(local_728 + 0xc) == 1) {
                    local_688[0] = (long *)0x0;
                    (**(code **)(*param_5 + 0x28))(param_5,local_688,param_6);
                    plVar20 = (long *)0x0;
                    if (*(int *)((long)local_688[0] + 0xc) == 1) {
                      plVar20 = local_688[0];
                    }
                    local_308 = (long ***)0x0;
                    local_300 = 0;
                    local_2fc = 0x80000000;
                    local_2f8 = (ulong **)0x0;
                    local_2f0 = 0;
                    local_2ec = 0x80000000;
                    local_2e8 = 0;
                    local_2e0 = 0;
                    local_2dc = 0x80000000;
                    local_2d8 = 0;
                    local_2d0 = 0;
                    local_2cc = 0x80000000;
                    local_2c8 = 0;
                    iVar13 = FUN_10080e760(&DAT_103b89b00);
                    plVar3 = local_750;
                    iVar25 = (int)local_750[1];
                    uVar29 = iVar13 + 0xf + iVar25 & 0xfffffff0;
                    uVar22 = *(uint *)((long)local_750 + 0xc) & 0x3fffffff;
                    iVar13 = iVar25;
                    if ((int)uVar22 < (int)uVar29) {
                      uVar22 = uVar22 * 2;
                      if ((int)uVar22 < (int)uVar29) {
                        uVar22 = uVar29;
                      }
                      FUN_1007fb270(&DAT_103b87f60,local_750,uVar22,1);
                      iVar13 = (int)plVar3[1];
                    }
                    if (0 < (int)(uVar29 - iVar13)) {
                      _memset((void *)((long)iVar13 + *plVar3),0,(ulong)((uVar29 - 1) - iVar13) + 1)
                      ;
                    }
                    *(uint *)(plVar3 + 1) = uVar29;
                    *(int *)(local_750 + 1) = iVar25;
                    iVar25 = FUN_10080e760(&DAT_103b89b00);
                    *(uint *)(local_750 + 1) = iVar25 + 0xf + (int)local_750[1] & 0xfffffff0;
                    FUN_10084b700(&DAT_103b89b00,0,&local_750,plVar20,param_5,param_6,&local_308,
                                  param_8);
                    plVar20 = local_750;
                    iVar25 = (int)local_750[1];
                    uVar22 = iVar25 + 0xf;
                    uVar23 = uVar22 & 0xfffffff0;
                    uVar29 = *(uint *)((long)local_750 + 0xc) & 0x3fffffff;
                    iVar13 = iVar25;
                    if ((int)uVar29 < (int)uVar23) {
                      uVar29 = uVar29 * 2;
                      if ((int)uVar29 < (int)uVar23) {
                        uVar29 = uVar23;
                      }
                      FUN_1007fb270(&DAT_103b87f60,local_750,uVar29,1);
                      iVar13 = (int)plVar20[1];
                    }
                    if (0 < (int)(uVar23 - iVar13)) {
                      _memset((void *)((long)iVar13 + *plVar20),0,(ulong)((uVar23 - 1) - iVar13) + 1
                             );
                    }
                    *(uint *)(plVar20 + 1) = uVar23;
                    *(int *)(local_750 + 1) = iVar25;
                    plVar20 = (long *)*param_3;
                    iVar13 = (int)plVar20[1];
                    uVar23 = iVar13 + uVar22 & 0xfffffff0;
                    uVar29 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                    iVar12 = iVar13;
                    if ((int)uVar29 < (int)uVar23) {
                      uVar29 = uVar29 * 2;
                      if ((int)uVar29 < (int)uVar23) {
                        uVar29 = uVar23;
                      }
                      FUN_1007fb270(&DAT_103b87f60,plVar20,uVar29,1);
                      iVar12 = (int)plVar20[1];
                    }
                    if (0 < (int)(uVar23 - iVar12)) {
                      _memset((void *)((long)iVar12 + *plVar20),0,(ulong)((uVar23 - 1) - iVar12) + 1
                             );
                    }
                    *(uint *)(plVar20 + 1) = uVar23;
                    *(int *)(*param_3 + 8) = iVar13;
                    *(uint *)(*param_3 + 8) = uVar22 + *(int *)(*param_3 + 8) & 0xfffffff0;
                    FUN_10080c4b0((long)iVar13 + *(long *)*param_3,*local_750,iVar25);
                    if (0 < (int)local_300) {
                      uVar22 = *(uint *)(param_7 + 1);
                      lVar27 = 0;
                      do {
                        iVar25 = *(int *)(local_308 + lVar27);
                        iVar12 = *(int *)((long)local_308 + lVar27 * 8 + 4);
                        if (uVar22 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                          FUN_1007fb310(&DAT_103b87f60,param_7,8);
                          uVar22 = *(uint *)(param_7 + 1);
                        }
                        *(ulong *)(*param_7 + (long)(int)uVar22 * 8) =
                             CONCAT44(iVar12 + iVar13,iVar25 + iVar13);
                        uVar22 = (int)param_7[1] + 1;
                        *(uint *)(param_7 + 1) = uVar22;
                        lVar27 = lVar27 + 1;
                      } while ((int)lVar27 < (int)local_300);
                    }
                    if (0 < (int)local_2f0) {
                      uVar22 = *(uint *)(param_7 + 3);
                      iVar25 = 0;
                      lVar27 = 0x10;
                      do {
                        uVar26 = *(undefined8 *)((long)local_2f8 + lVar27 + -8);
                        uVar5 = *(undefined8 *)((long)local_2f8 + lVar27);
                        iVar12 = *(int *)((long)local_2f8 + lVar27 + -0x10);
                        if (uVar22 == (*(uint *)((long)param_7 + 0x1c) & 0x3fffffff)) {
                          FUN_1007fb310(&DAT_103b87f60,param_7 + 2,0x20);
                          uVar22 = *(uint *)(param_7 + 3);
                        }
                        lVar15 = param_7[2];
                        lVar34 = (long)(int)uVar22 * 0x20;
                        *(int *)(lVar15 + lVar34) = iVar12 + iVar13;
                        *(undefined8 *)(lVar15 + 8 + lVar34) = uVar26;
                        *(undefined8 *)(lVar15 + 0x10 + lVar34) = uVar5;
                        *(undefined4 *)(lVar15 + 0x18 + lVar34) = 0;
                        uVar22 = (int)param_7[3] + 1;
                        *(uint *)(param_7 + 3) = uVar22;
                        lVar27 = lVar27 + 0x20;
                        iVar25 = iVar25 + 1;
                      } while (iVar25 < (int)local_2f0);
                    }
                    if (0 < local_2e0) {
                      uVar22 = *(uint *)(param_7 + 5);
                      iVar25 = 0;
                      lVar27 = 8;
                      do {
                        iVar12 = *(int *)(local_2e8 + -8 + lVar27);
                        uVar26 = *(undefined8 *)(local_2e8 + lVar27);
                        if (uVar22 == (*(uint *)((long)param_7 + 0x2c) & 0x3fffffff)) {
                          FUN_1007fb310(&DAT_103b87f60,param_7 + 4,0x10);
                          uVar22 = *(uint *)(param_7 + 5);
                        }
                        lVar15 = param_7[4];
                        *(int *)(lVar15 + (long)(int)uVar22 * 0x10) = iVar12 + iVar13;
                        *(undefined8 *)(lVar15 + 8 + (long)(int)uVar22 * 0x10) = uVar26;
                        uVar22 = (int)param_7[5] + 1;
                        *(uint *)(param_7 + 5) = uVar22;
                        lVar27 = lVar27 + 0x10;
                        iVar25 = iVar25 + 1;
                      } while (iVar25 < local_2e0);
                    }
                    iVar25 = 0;
                    lVar27 = 8;
                    if (0 < local_2d0) {
                      do {
                        FUN_100863210(param_7,*(int *)(local_2d8 + -8 + lVar27) + iVar13,
                                      *(undefined8 *)(local_2d8 + lVar27));
                        lVar27 = lVar27 + 0x10;
                        iVar25 = iVar25 + 1;
                      } while (iVar25 < local_2d0);
                    }
                    FUN_1008631b0(&local_308,*local_750);
                    if (local_688[0] != (long *)0x0) {
                      (**(code **)(*local_688[0] + 8))();
                    }
                    thunk_FUN_100863090(&local_308);
                    lVar27 = *local_750;
                    uVar1 = *(ushort *)(lVar18 + 0x1e);
                    uVar22 = *(uint *)(param_7 + 1);
                    if (uVar22 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                      FUN_1007fb310(&DAT_103b87f60,param_7,8);
                      uVar22 = *(uint *)(param_7 + 1);
                    }
                    *(ulong *)(*param_7 + (long)(int)uVar22 * 8) =
                         CONCAT44(iVar13,(uint)uVar1 + param_2);
                    *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                  }
                }
                iVar12 = FUN_10080e760(lVar27);
                plVar20 = (long *)*param_3;
                iVar25 = (int)plVar20[1];
                uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                iVar13 = iVar25;
                if ((int)uVar22 < iVar25) {
                  iVar13 = uVar22 * 2;
                  if (iVar13 < iVar25) {
                    iVar13 = iVar25;
                  }
                  FUN_1007fb270(&DAT_103b87f60,plVar20,iVar13,1);
                  iVar13 = (int)plVar20[1];
                }
                if (0 < iVar25 - iVar13) {
                  _memset((void *)((long)iVar13 + *plVar20),0,
                          (ulong)(uint)((iVar25 + -1) - iVar13) + 1);
                }
                *(int *)(plVar20 + 1) = iVar25;
                *(int *)(*param_3 + 8) = iVar25;
                plVar20 = (long *)*param_3;
                iVar13 = (int)plVar20[1];
                uVar29 = iVar13 + 0xf + iVar12 * iVar11 & 0xfffffff0;
                uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                iVar28 = iVar13;
                if ((int)uVar22 < (int)uVar29) {
                  uVar22 = uVar22 * 2;
                  if ((int)uVar22 < (int)uVar29) {
                    uVar22 = uVar29;
                  }
                  FUN_1007fb270(&DAT_103b87f60,plVar20,uVar22,1);
                  iVar28 = (int)plVar20[1];
                }
                if (0 < (int)(uVar29 - iVar28)) {
                  _memset((void *)((long)iVar28 + *plVar20),0,(ulong)((uVar29 - 1) - iVar28) + 1);
                }
                *(uint *)(plVar20 + 1) = uVar29;
                *(int *)(*param_3 + 8) = iVar13;
                *(uint *)(*param_3 + 8) =
                     iVar12 * iVar11 + 0xf + *(int *)(*param_3 + 8) & 0xfffffff0;
                iVar13 = iVar11;
                iVar28 = iVar25;
                if (0 < iVar11) {
                  do {
                    local_758 = (long *)0x0;
                    (**(code **)(*param_5 + 0x28))(param_5,&local_758,param_6);
                    plVar20 = (long *)0x0;
                    if (*(int *)((long)local_758 + 0xc) == 1) {
                      plVar20 = local_758;
                    }
                    FUN_10084b700(lVar27,iVar28,param_3,plVar20,param_5,param_6,param_7,param_8);
                    if (local_758 != (long *)0x0) {
                      (**(code **)(*local_758 + 8))();
                    }
                    iVar28 = iVar28 + iVar12;
                    iVar13 = iVar13 + -1;
                  } while (iVar13 != 0);
                }
                lVar27 = *(long *)*param_3;
                lVar15 = (long)(int)((uint)*(ushort *)(lVar18 + 0x1e) + param_2);
                *(undefined8 *)(lVar27 + lVar15) = 0;
                *(undefined8 *)(lVar27 + 8 + lVar15) = 0;
                *(int *)(lVar27 + 0x10 + lVar15) = iVar11;
                plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                if (0 < iVar11) {
                  uVar1 = *(ushort *)(lVar18 + 0x1e);
                  uVar22 = *(uint *)(param_7 + 1);
                  if (uVar22 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,param_7,8);
                    uVar22 = *(uint *)(param_7 + 1);
                  }
                  *(ulong *)(*param_7 + (long)(int)uVar22 * 8) =
                       CONCAT44(iVar25,(uint)uVar1 + param_2 + 8);
                  *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                }
                iVar11 = local_730;
                lVar18 = local_738;
                if (local_738 == local_748) {
                  local_740 = 0;
                }
                pvVar14 = _pthread_getspecific(DAT_103b88b88);
                uVar22 = iVar11 + 0x7fU & 0xffffff80;
                if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar22) ||
                    ((int)uVar22 + lVar18 != *(long *)((long)pvVar14 + 0x18))) ||
                   (*(long *)((long)pvVar14 + 0x28) == lVar18)) {
                  FUN_100813ba0(pvVar14,lVar18,uVar22);
                }
                else {
                  *(long *)((long)pvVar14 + 0x18) = lVar18;
                }
                local_740 = 0;
                if (-1 < (int)local_73c) {
                  (**(code **)(DAT_103b87f60 + 0x28))
                            (&DAT_103b87f60,local_748,local_73c & 0x3fffffff);
                }
                local_748 = 0;
                local_73c = 0x80000000;
              }
              break;
            case '\x1c':
              local_548 = local_538;
              local_53c = 0x80000080;
              local_540 = 1;
              local_538[0] = '\0';
              local_308 = (long ***)0x0;
              (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
              ppplVar9 = local_308;
              if (*(int *)((long)local_308 + 0xc) == 3) {
                if (local_308 != (long ***)0x0) {
                  FUN_1008637b0(local_308,"(),");
                  FUN_10080f230(&local_548,(ulong)ppplVar9[2] & 0xfffffffffffffffe);
                  if (local_308 != (long ***)0x0) {
                    (*(code *)(*local_308)[1])();
                  }
                }
              }
              else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
                (**(code **)(*param_5 + 0x30))(param_5,local_308);
              }
              iVar11 = FUN_10080f550(&local_548,0x20,0,0x7fffffff);
              if (iVar11 != -1) {
                uVar1 = *(ushort *)(lVar18 + 0x1e);
                FUN_10080f380(&local_5d8,&local_548);
                FUN_10080f8c0(&local_5d8,0,iVar11);
                plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                FUN_100863210(param_7,(uint)uVar1 + param_2,local_5d8);
                FUN_10080f460(&local_5d8,&local_548);
                FUN_10080f7e0(&local_5d8,iVar11 + 1);
                FUN_100863210(param_7,uVar1 + 8 + param_2,local_5d8);
                local_5d0 = 0;
                if (-1 < (int)local_5cc) {
                  (**(code **)(DAT_103b87f50 + 0x28))
                            (&DAT_103b87f50,local_5d8,local_5cc & 0x3fffffff);
                }
              }
              local_540 = 0;
              if (-1 < (int)local_53c) {
                uVar22 = local_53c & 0x3fffffff;
                pcVar30 = local_548;
                goto LAB_10084e997;
              }
              break;
            case '\x1d':
            case '!':
              local_158 = local_148;
              local_14c = 0x80000080;
              local_150 = 1;
              local_148[0] = '\0';
              local_6b8 = (long *)0x0;
              (**(code **)(*param_5 + 0x28))(param_5,&local_6b8,param_6);
              plVar3 = local_6b8;
              if (*(int *)((long)local_6b8 + 0xc) == 3) {
                if (local_6b8 == (long *)0x0) goto LAB_10084c25b;
                FUN_10080f230(&local_158);
                uVar4 = plVar3[2];
                if (local_6b8 != (long *)0x0) {
                  (**(code **)(*local_6b8 + 8))();
                }
                if (1 < uVar4) goto LAB_10084c25b;
              }
              else {
                if ((*(int *)((long)local_6b8 + 0xc) == 2) && (local_6b8 != (long *)0x0)) {
                  (**(code **)(*param_5 + 0x30))();
                }
LAB_10084c25b:
                iVar11 = local_150;
                uVar1 = *(ushort *)(lVar18 + 0x1e);
                if ((local_150 != 2) || (*local_158 != '\0')) {
                  plVar20 = (long *)*param_3;
                  iVar25 = (int)plVar20[1];
                  uVar29 = iVar25 + 0xf + local_150 & 0xfffffff0;
                  uVar22 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
                  iVar13 = iVar25;
                  if ((int)uVar22 < (int)uVar29) {
                    uVar22 = uVar22 * 2;
                    if ((int)uVar22 < (int)uVar29) {
                      uVar22 = uVar29;
                    }
                    FUN_1007fb270(&DAT_103b87f60,plVar20,uVar22,1);
                    iVar13 = (int)plVar20[1];
                  }
                  if (0 < (int)(uVar29 - iVar13)) {
                    _memset((void *)((long)iVar13 + *plVar20),0,(ulong)((uVar29 - 1) - iVar13) + 1);
                  }
                  *(uint *)(plVar20 + 1) = uVar29;
                  *(int *)(*param_3 + 8) = iVar25;
                  FUN_10080c4b0((long)iVar25 + *(long *)*param_3,local_158);
                  uVar22 = *(uint *)(param_7 + 1);
                  if (uVar22 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,param_7,8);
                    uVar22 = *(uint *)(param_7 + 1);
                  }
                  *(ulong *)(*param_7 + (long)(int)uVar22 * 8) =
                       CONCAT44(iVar25,(uint)uVar1 + param_2);
                  *(int *)(param_7 + 1) = (int)param_7[1] + 1;
                  *(uint *)(*param_3 + 8) = iVar11 + 0xf + *(int *)(*param_3 + 8) & 0xfffffff0;
                  plVar20 = (long *)PTR____stack_chk_guard_100c10798;
                }
              }
              local_150 = 0;
              if (-1 < (int)local_14c) {
                uVar22 = local_14c & 0x3fffffff;
                pcVar30 = local_158;
                goto LAB_10084e997;
              }
              break;
            case '\x1f':
              local_668 = local_658;
              uStack_65c = 0x80000080;
              local_660 = 1;
              local_658[0] = '\0';
              local_308 = (long ***)0x0;
              (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
              if (*(int *)((long)local_308 + 0xc) == 3) {
                if ((local_308 != (long ***)0x0) &&
                   (FUN_10080f230(&local_668,(ulong)local_308[2] & 0xfffffffffffffffe),
                   local_308 != (long ***)0x0)) {
                  (*(code *)(*local_308)[1])();
                }
              }
              else if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
                (**(code **)(*param_5 + 0x30))();
              }
              if (local_660 != 1) {
                uVar26 = FUN_1007fcde0(lVar18);
                iVar11 = local_660;
                local_768 = (char *)0x0;
                local_760 = 0;
                local_75c = 0x80000000;
                if (0 < local_660) {
                  FUN_1007fb270(&DAT_103b87f60,&local_768,local_660,1);
                }
                local_760 = iVar11;
                FUN_10080c390(local_768,local_668,local_660);
                uVar22 = 0;
                pcVar30 = local_768;
LAB_10084ced3:
                do {
                  pcVar31 = pcVar30;
                  do {
                    if (pcVar31 == (char *)0x0) {
                      FUN_1007fce10(lVar18,(long)(int)((uint)*(ushort *)(lVar18 + 0x1e) + param_2) +
                                           *(long *)*param_3,uVar22);
                      local_760 = 0;
                      if (-1 < (int)local_75c) {
                        (**(code **)(DAT_103b87f60 + 0x28))
                                  (&DAT_103b87f60,local_768,local_75c & 0x3fffffff);
                      }
                      local_768 = (char *)0x0;
                      local_75c = 0x80000000;
                      goto LAB_10084cfcb;
                    }
                    pcVar16 = _strchr(pcVar31,0x7c);
                    pcVar30 = (char *)0x0;
                    if (pcVar16 != (char *)0x0) {
                      *pcVar16 = '\0';
                      pcVar30 = pcVar16 + 1;
                    }
                    if ((byte)(*pcVar31 - 0x30U) < 10) {
                      uVar29 = FUN_10080c3b0(pcVar31,0);
                      uVar22 = uVar22 | uVar29;
                      goto LAB_10084ced3;
                    }
                    local_76c = 0;
                    iVar11 = FUN_10080ce50(uVar26,pcVar31,&local_76c);
                    pcVar31 = pcVar30;
                  } while (iVar11 != 0);
                  uVar22 = uVar22 | local_76c;
                } while( true );
              }
LAB_10084cfcb:
              local_660 = 0;
              if (-1 < (int)uStack_65c) {
                pcVar30 = local_668;
                uVar22 = uStack_65c;
                goto LAB_10084cfec;
              }
            }
            local_308 = (long ***)0x0;
            (**(code **)(*param_5 + 0x28))(param_5,&local_308,param_6);
            if ((*(int *)((long)local_308 + 0xc) == 2) && (local_308 != (long ***)0x0)) {
              pcVar30 = (char *)(plVar8[2] & 0xfffffffffffffffe);
              pcVar31 = (char *)((ulong)local_308[2] & 0xfffffffffffffffe);
              if ((pcVar31 == (char *)0x0) || (pcVar30 == (char *)0x0)) {
                iVar11 = -(uint)(pcVar30 != (char *)0x0);
                if (pcVar31 != (char *)0x0) goto LAB_10084ea09;
              }
              else {
                iVar11 = _strcmp(pcVar31,pcVar30);
              }
              bVar7 = false;
              if (iVar11 != 0) goto LAB_10084ea09;
            }
            else {
LAB_10084ea09:
              bVar7 = true;
            }
            if (local_308 != (long ***)0x0) {
              (*(code *)(*local_308)[1])();
            }
            if (bVar7) {
              uVar26 = 1;
              goto LAB_10084ea88;
            }
            goto LAB_10084ea38;
          }
          local_6c8 = (undefined8 *)0x0;
          (**(code **)(*param_5 + 0x38))(param_5,plVar8,&local_6c8,param_6);
          if (0xffff < *(uint *)(plVar8 + 1)) {
            do {
              uVar22 = *(uint *)(plVar8 + 1);
              uVar29 = uVar22 + 0xffff & 0xffff;
              cVar10 = _OSAtomicCompareAndSwap32(uVar22,uVar22 & 0xffff0000 | uVar29,plVar8 + 1);
            } while (cVar10 == '\0');
            if (uVar29 == 0) {
              (**(code **)(*plVar8 + 0x20))(plVar8);
            }
          }
          if (local_6c8 != (undefined8 *)0x0) {
            puVar19 = (undefined8 *)local_6c8[2];
            puVar32 = local_6c8;
            if (puVar19 != (undefined8 *)0x0) {
              puVar32 = (undefined8 *)*puVar19;
              if ((undefined8 *)*puVar19 == local_6c8) {
                *puVar19 = 0;
              }
              else {
                do {
                  puVar19 = puVar32;
                  puVar32 = (undefined8 *)puVar19[1];
                } while (puVar32 != local_6c8);
                puVar19[1] = local_6c8[1];
              }
              local_6c8[2] = 0;
              puVar32 = local_6c8;
            }
            do {
              do {
                puVar19 = puVar32;
                puVar32 = (undefined8 *)*puVar19;
              } while ((undefined8 *)*puVar19 != (undefined8 *)0x0);
              puVar2 = (undefined8 *)puVar19[2];
              puVar32 = (undefined8 *)puVar19[1];
              if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
                puVar32 = puVar2;
              }
              if (puVar2 != (undefined8 *)0x0) {
                *puVar2 = 0;
              }
              if (puVar19 != (undefined8 *)0x0) {
                plVar20 = (long *)puVar19[3];
                if ((plVar20 != (long *)0x0) && (0xffff < *(uint *)(plVar20 + 1))) {
                  do {
                    uVar22 = *(uint *)(plVar20 + 1);
                    uVar29 = uVar22 + 0xffff & 0xffff;
                    cVar10 = _OSAtomicCompareAndSwap32
                                       (uVar22,uVar22 & 0xffff0000 | uVar29,plVar20 + 1);
                  } while (cVar10 == '\0');
                  if (uVar29 == 0) {
                    (**(code **)(*plVar20 + 0x20))(plVar20);
                  }
                }
                puVar19[3] = 0;
                pvVar14 = _pthread_getspecific(DAT_103b88b88);
                (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x18))
                          (*(long **)((long)pvVar14 + 0x58),puVar19,0x20);
              }
            } while (puVar32 != (undefined8 *)0x0);
            local_6c8 = (undefined8 *)0x0;
            plVar20 = (long *)PTR____stack_chk_guard_100c10798;
          }
        }
      }
      iVar11 = (**(code **)(*param_5 + 0x28))(param_5,&local_6c0,param_6);
      uVar26 = 1;
    } while (iVar11 == 0);
  }
  if (*plVar20 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar26;
}

