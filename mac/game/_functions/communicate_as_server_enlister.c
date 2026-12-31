// communicate_as_server_enlister(void*)  macOS 0x1008e44f8

/* WARNING: Removing unreachable block (ram,0x0001008e459c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1008e44f8(void)

{
  void *pvVar1;
  void *pvVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined8 *puVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  double *pdVar10;
  double dVar11;
  longlong *plVar12;
  ulong uVar13;
  undefined8 **ppuVar14;
  size_t sVar15;
  long *plVar16;
  ulong uVar17;
  char *pcVar18;
  long lVar19;
  long *param0;
  undefined8 in_R9;
  int iVar20;
  longlong *plVar21;
  long lVar22;
  ulong uVar23;
  double dVar24;
  undefined8 **ppuVar25;
  int local_3e4;
  double local_3e0;
  undefined1 local_3d8 [16];
  undefined8 local_3c8;
  undefined1 local_3c0 [136];
  undefined1 local_338 [16];
  undefined8 *local_328;
  undefined1 local_320 [136];
  int local_298 [2];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined *local_200;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  int local_1ec;
  undefined1 local_1e8 [128];
  timespec local_168;
  undefined8 local_158;
  undefined8 *local_150 [16];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_d0);
  if (DAT_10145c21c != 0x1c48) {
    FUN_100ab16ee(&local_168,"&port=");
    FUN_100ab192e(local_d0,&local_168);
    if ((undefined8 **)local_168.tv_nsec != local_150) {
      _free((void *)local_168.tv_nsec);
    }
    FUN_100ab1980(local_d0);
  }
  if (DAT_10145c141 != '\0') {
    ppuVar25 = (undefined8 **)0x0;
    do {
      local_168.tv_nsec = 100000000;
      local_168.tv_sec = (__darwin_time_t)ppuVar25;
      _nanosleep(&local_168,(timespec *)0x0);
      if ((DAT_10145c100 != 0) && (DAT_102822448 != DAT_102822440)) {
        local_338 = (undefined1  [16])0x0;
        local_328 = (undefined8 *)0x0;
        local_3c8 = 0;
        local_3d8 = (undefined1  [16])0x0;
        local_200 = &DAT_10145c148;
        local_1f8 = 1;
        FUN_100a64712();
        lVar22 = DAT_102822448;
        if (DAT_102822448 != DAT_102822440) {
          uVar13 = 0;
          do {
            lVar22 = DAT_102822440;
            if ((undefined8 *)local_338._8_8_ == local_328) {
              lVar19 = (long)(local_338._8_8_ - local_338._0_8_) >> 3;
              uVar23 = lVar19 + 1;
              if (0x1fffffffffffffff < uVar23) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              uVar17 = 0x1fffffffffffffff;
              if (((ulong)((long)local_328 - local_338._0_8_ >> 3) < 0xfffffffffffffff) &&
                 (uVar17 = (long)local_328 - local_338._0_8_ >> 2, uVar17 < uVar23)) {
                uVar17 = uVar23;
              }
              FUN_1008e5f5e(&local_168,uVar17,lVar19,&local_328,uVar23,in_R9,ppuVar25);
              *local_158 = *(undefined8 **)(lVar22 + uVar13 * 8);
              local_158 = local_158 + 1;
              sVar15 = local_338._8_8_ - local_338._0_8_;
              local_168.tv_nsec = local_168.tv_nsec - sVar15;
              if ((long)sVar15 < 1) {
                local_168.tv_sec = local_338._0_8_;
                ppuVar14 = (undefined8 **)local_338._8_8_;
              }
              else {
                _memcpy((void *)local_168.tv_nsec,(void *)local_338._0_8_,sVar15);
                local_168.tv_sec = local_338._0_8_;
                ppuVar14 = (undefined8 **)local_338._8_8_;
              }
              puVar6 = local_328;
              local_338._8_8_ = local_158;
              local_338._0_8_ = local_168.tv_nsec;
              local_328 = local_150[0];
              local_150[0] = puVar6;
              local_158 = ppuVar14;
              if (ppuVar14 != (undefined8 **)local_168.tv_sec) {
                local_158 = (undefined8 **)
                            ((~((long)ppuVar14 + (-8 - local_168.tv_sec)) & 0xfffffffffffffff8U) +
                            (long)ppuVar14);
              }
              local_168.tv_nsec = local_168.tv_sec;
              if ((undefined8 **)local_168.tv_sec != (undefined8 **)0x0) {
                operator_delete((void *)local_168.tv_sec);
              }
            }
            else {
              *(undefined8 *)local_338._8_8_ = *(undefined8 *)(DAT_102822440 + uVar13 * 8);
              local_338._8_8_ = (undefined8 *)(local_338._8_8_ + 8);
            }
            local_168.tv_sec =
                 CONCAT71(local_168.tv_sec._1_7_,
                          (*(ulong *)(DAT_102822458 + (uVar13 >> 6) * 8) >> (uVar13 & 0x3f) & 1) !=
                          0);
            FUN_1008e5502(local_3d8);
            uVar13 = uVar13 + 1;
            lVar22 = DAT_102822440;
          } while (uVar13 < (ulong)(DAT_102822448 - DAT_102822440 >> 3));
        }
        _DAT_102822460 = 0;
        iVar9 = (int)((ulong)(local_338._8_8_ - local_338._0_8_) >> 3) * 3;
        DAT_102822448 = lVar22;
        FUN_1008df9c8(&local_200);
        local_3e0 = (double)CONCAT44(local_3e0._4_4_,iVar9);
        if (0 < iVar9) {
          uVar13 = 0;
          iVar20 = 0;
          iVar9 = 0;
          do {
            FUN_100ab16ee(&local_168,"&key=");
            FUN_100ab1a10(&local_168,*(undefined8 *)(local_338._0_8_ + uVar13 * 8));
            FUN_100ab16ee(&local_200,"&temp=");
            FUN_100ab192e(&local_168,&local_200);
            if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
              _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
            }
            pcVar18 = "1";
            if ((*(ulong *)(local_3d8._0_8_ + (uVar13 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0) {
              pcVar18 = "0";
            }
            FUN_100ab16ee(&local_200,pcVar18);
            FUN_100ab192e(&local_168,&local_200);
            if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
              _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
            }
            FUN_100ab192e(&local_168,local_d0);
            FUN_100ab16ee(local_298,"addban");
            FUN_1008e55a6(&local_200,local_298,&local_168);
            if (local_290 != local_280) {
              _free(local_290);
            }
            FUN_100ab16ee(local_298,"ERROR");
            uVar8 = FUN_100ab18fe(&local_200);
            if (local_290 != local_280) {
              _free(local_290);
            }
            if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
              _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
            }
            if ((undefined8 **)local_168.tv_nsec != local_150) {
              _free((void *)local_168.tv_nsec);
            }
            iVar9 = (iVar9 + 1) - (uVar8 & 0xff);
            iVar20 = iVar20 + 1;
            uVar13 = (ulong)iVar9;
          } while (iVar20 < local_3e0._0_4_);
        }
        if ((void *)local_3d8._0_8_ != (void *)0x0) {
          operator_delete((void *)local_3d8._0_8_);
        }
        if ((void *)local_338._0_8_ != (void *)0x0) {
          local_338._8_8_ = local_338._0_8_;
          operator_delete((void *)local_338._0_8_);
        }
      }
      dVar24 = (double)FUN_100906ccc(5);
      if (DAT_10145c100 == 0) {
        if (0.0 < DAT_10145c228) {
          FUN_100ab16ee(&local_200,"remove");
          FUN_1008e55a6(&local_168,&local_200,local_d0);
          if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
            _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
          }
          FUN_100ab16ee(&local_200,"ERROR");
          cVar7 = FUN_100ab18fe(&local_168);
          if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
            _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
          }
          if (cVar7 == '\0') {
            DAT_10145c228 = -1000.0;
            DAT_10145c230 = 0;
          }
          goto LAB_1008e5264;
        }
      }
      else {
        local_3e0 = dVar24 + -300.0;
        pdVar10 = (double *)&DAT_101857330;
        uVar13 = 0;
        do {
          if ((*(int *)(pdVar10 + -8) == 2) && (*pdVar10 <= local_3e0 && local_3e0 != *pdVar10)) {
            bVar3 = true;
            goto LAB_1008e4b2c;
          }
          uVar13 = uVar13 + 1;
          pdVar10 = pdVar10 + 0x2079;
        } while (uVar13 < 0xf9);
        bVar3 = false;
LAB_1008e4b2c:
        if ((300.0 < dVar24 - DAT_10145c228) ||
           ((10.0 < dVar24 - DAT_10145c228 && (bVar3 || 0 < DAT_10145c230)))) {
          FUN_100ab16ee(&local_168,"&keys=");
          pcVar18 = DAT_103839530;
          if (DAT_10383953c != 0) {
            iVar9 = _strcmp(DAT_103839530,"Napoleonic Wars");
            if (iVar9 == 0) {
              pcVar18 = "&gametype=nw&keys=";
            }
            else {
              iVar9 = _strcmp(pcVar18,"Viking Conquest");
              if (iVar9 != 0) goto LAB_1008e4bd8;
              pcVar18 = "&gametype=vc&keys=";
            }
            FUN_100ab186c(&local_168,pcVar18);
          }
LAB_1008e4bd8:
          lVar22 = (long)DAT_10145c230;
          iVar9 = 0;
          if (lVar22 < 0xf9) {
            pdVar10 = (double *)(&DAT_101857330 + lVar22 * 0x2079);
            iVar20 = 0;
            lVar22 = lVar22 + 1;
            dVar11 = local_3e0;
            do {
              if ((*(int *)(pdVar10 + -8) == 2) && (*pdVar10 <= dVar11 && dVar11 != *pdVar10)) {
                FUN_100ab1a10(&local_168,pdVar10[-1]);
                FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
                *(undefined1 *)(local_168.tv_nsec + local_158._4_4_) = 0x7c;
                *(undefined1 *)(local_168.tv_nsec + (long)local_158._4_4_ + 1) = 0;
                local_158 = (undefined8 **)CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
                iVar20 = iVar20 + 1;
                dVar11 = local_3e0;
              }
              lVar19 = lVar22 + 1;
              if (0x14 < iVar20) break;
              pdVar10 = pdVar10 + 0x2079;
              bVar3 = lVar22 < 0xf9;
              lVar22 = lVar19;
            } while (bVar3);
            iVar9 = (int)lVar19;
            if (iVar20 < 0x14) {
              iVar9 = 0;
            }
          }
          DAT_10145c230 = iVar9;
          if (0 < local_158._4_4_) {
            local_200 = (undefined *)CONCAT44(local_200._4_4_,local_158._4_4_ + -1);
            FUN_100ab2162(&local_168,&local_200);
          }
          FUN_100ab192e(&local_168,local_d0);
          if (DAT_10145c118 == 0) {
            pcVar18 = "&hidden=false";
          }
          else {
            pcVar18 = "&hidden=true";
          }
          FUN_100ab16ee(&local_200,pcVar18);
          FUN_100ab192e(&local_168,&local_200);
          if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
            _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
          }
          FUN_100ab16ee(local_298,"ping");
          FUN_1008e55a6(&local_200,local_298,&local_168);
          if (local_290 != local_280) {
            _free(local_290);
          }
          FUN_100ab16ee(local_298,"ERROR");
          cVar7 = FUN_100ab18fe(&local_200);
          if (cVar7 == '\0') {
            FUN_100ab16ee(local_338,"-1");
            cVar7 = FUN_100ab18fe(&local_200);
            if ((undefined1 *)local_338._8_8_ != local_320) {
              _free((void *)local_338._8_8_);
            }
            if (local_290 != local_280) {
              _free(local_290);
            }
            if ((0 < local_1ec) && (cVar7 != '\x01')) {
              local_298[0] = CONCAT31(local_298[0]._1_3_,0x7c);
              dVar11 = (double)FUN_100ab1f5c(&local_200,local_298,&local_3e4);
              pcVar18 = (char *)((long)dVar11 + 8);
              if (*(char **)((long)dVar11 + 8) != (char *)0x0) {
                pcVar18 = *(char **)((long)dVar11 + 8);
              }
              _sscanf(pcVar18,"%d",local_298);
              *(int *)(&DAT_10145c268 + (long)DAT_10145c290 * 4) = local_298[0];
              bVar3 = 8 < DAT_10145c290;
              DAT_10145c290 = DAT_10145c290 + 1;
              if (bVar3) {
                DAT_10145c290 = 0;
              }
              FUN_100ab1754(local_298,(long)local_d0);
              pcVar18 = DAT_103839530;
              if (DAT_10383953c != 0) {
                iVar9 = _strcmp(DAT_103839530,"Napoleonic Wars");
                if (iVar9 == 0) {
                  pcVar18 = "&gametype=nw";
                }
                else {
                  iVar9 = _strcmp(pcVar18,"Viking Conquest");
                  if (iVar9 != 0) goto LAB_1008e4f12;
                  pcVar18 = "&gametype=vc";
                }
                FUN_100ab16ee(local_338,pcVar18);
                FUN_100ab192e(local_298,local_338);
                if ((undefined1 *)local_338._8_8_ != local_320) {
                  _free((void *)local_338._8_8_);
                }
              }
LAB_1008e4f12:
              FUN_100ab16ee(local_338,"&rand=");
              FUN_100ab192e(local_298,local_338);
              if ((undefined1 *)local_338._8_8_ != local_320) {
                _free((void *)local_338._8_8_);
              }
              FUN_100ab192e(local_298,dVar11);
              if (DAT_10145c118 == 0) {
                pcVar18 = "&hidden=false";
              }
              else {
                pcVar18 = "&hidden=true";
              }
              FUN_100ab16ee(local_338,pcVar18);
              FUN_100ab192e(local_298,local_338);
              if ((undefined1 *)local_338._8_8_ != local_320) {
                _free((void *)local_338._8_8_);
              }
              FUN_100ab16ee(local_3d8,"confirmping");
              FUN_1008e55a6(local_338,local_3d8,local_298);
              FUN_100ab1816(&local_200,local_338);
              if ((undefined1 *)local_338._8_8_ != local_320) {
                _free((void *)local_338._8_8_);
              }
              if ((undefined1 *)local_3d8._8_8_ != local_3c0) {
                _free((void *)local_3d8._8_8_);
              }
              FUN_100ab16ee(local_338,"ERROR");
              cVar7 = FUN_100ab18fe(&local_200);
              local_3e0 = dVar11;
              if (cVar7 == '\0') {
                FUN_100ab16ee(local_3d8,"-1");
                cVar7 = FUN_100ab18fe(&local_200);
                if ((undefined1 *)local_3d8._8_8_ != local_3c0) {
                  _free((void *)local_3d8._8_8_);
                }
                if ((undefined1 *)local_338._8_8_ != local_320) {
                  _free((void *)local_338._8_8_);
                }
                if (cVar7 == '\0') {
                  DAT_10145c228 = dVar24;
                }
              }
              else if ((undefined1 *)local_338._8_8_ != local_320) {
                _free((void *)local_338._8_8_);
              }
              if (1 < (long)local_3e4) {
                uVar23 = (long)local_3e4 - 1;
                auVar4._8_8_ = 0;
                auVar4._0_8_ = uVar23;
                uVar13 = SUB168(auVar4 * ZEXT816(8),0);
                if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
                  uVar13 = 0xffffffffffffffff;
                }
                plVar12 = operator_new__(uVar13);
                plVar16 = (long *)((long)local_3e0 + 0xa0);
                uVar13 = uVar23;
                plVar21 = plVar12;
                do {
                  param0 = (long *)*plVar16;
                  if ((long *)*plVar16 == (long *)0x0) {
                    param0 = plVar16;
                  }
                  _sscanf((char *)param0,"%lld",(longlong *)local_338);
                  *plVar21 = local_338._0_8_;
                  plVar16 = plVar16 + 0x13;
                  plVar21 = plVar21 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                local_338[8] = 1;
                local_338._0_8_ = &DAT_10145c148;
                FUN_100a64712();
                local_3d8._0_4_ = 1;
                iVar9 = 1;
                do {
                  lVar22 = (long)iVar9 * 0x103c8;
                  if ((&DAT_101846f28)[(long)iVar9 * 0x40f2] == 2) {
                    lVar19 = 0;
                    do {
                      if (*(long *)(&DAT_101846f60 + lVar22) == plVar12[lVar19]) {
                        if (DAT_102822430 == DAT_102822438) {
                          FUN_1008e56ae(&DAT_102822428);
                        }
                        else {
                          *DAT_102822430 = iVar9;
                          DAT_102822430 = DAT_102822430 + 1;
                        }
                        goto LAB_1008e51c4;
                      }
                      lVar19 = lVar19 + 1;
                    } while (lVar19 < (long)uVar23);
                    (&DAT_101846f70)[lVar22] = 1;
                  }
LAB_1008e51c4:
                  uVar5 = local_3d8._0_4_;
                  iVar9 = local_3d8._0_4_ + 1;
                  local_3d8._0_4_ = iVar9;
                } while ((int)uVar5 < 0xf9);
                FUN_1008df9c8(local_338);
              }
              dVar24 = local_3e0;
              pvVar1 = (void *)((long)local_3e0 + -8);
              if (*(long *)((long)local_3e0 + -8) != 0) {
                lVar22 = *(long *)((long)local_3e0 + -8) * 0x98;
                do {
                  pvVar2 = *(void **)((long)dVar24 + -0x90 + lVar22);
                  if ((void *)((long)dVar24 + -0x80 + lVar22) != pvVar2) {
                    _free(pvVar2);
                  }
                  lVar22 = lVar22 + -0x98;
                } while (lVar22 != 0);
              }
              operator_delete__(pvVar1);
              if (local_290 != local_280) {
                _free(local_290);
              }
            }
          }
          else if (local_290 != local_280) {
            _free(local_290);
          }
          if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
            _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
          }
LAB_1008e5264:
          if ((undefined8 **)local_168.tv_nsec != local_150) {
            _free((void *)local_168.tv_nsec);
          }
        }
      }
    } while (DAT_10145c141 != '\0');
  }
  if (0.0 < DAT_10145c228) {
    FUN_100ab16ee(&local_200,"remove");
    FUN_1008e55a6(&local_168,&local_200,local_d0);
    if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
      _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
    }
    FUN_100ab16ee(&local_200,"ERROR");
    cVar7 = FUN_100ab18fe(&local_168,&local_200);
    if ((undefined1 *)CONCAT71(uStack_1f7,local_1f8) != local_1e8) {
      _free((undefined1 *)CONCAT71(uStack_1f7,local_1f8));
    }
    if (cVar7 == '\0') {
      DAT_10145c228 = -1000.0;
      DAT_10145c230 = 0;
    }
    if ((undefined8 **)local_168.tv_nsec != local_150) {
      _free((void *)local_168.tv_nsec);
    }
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

