// _main  macOS 0x100a03039

/* WARNING: Removing unreachable block (ram,0x000100a03a24) */
/* WARNING: Removing unreachable block (ram,0x000100a039f3) */
/* WARNING: Removing unreachable block (ram,0x000100a039c9) */
/* WARNING: Removing unreachable block (ram,0x000100a039a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 entry(int param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char ****ppppcVar4;
  char cVar5;
  int iVar6;
  FILE *pFVar7;
  FILE *pFVar8;
  long *plVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  undefined8 ****ppppuVar14;
  undefined1 *puVar15;
  char ****ppppcVar16;
  undefined8 *puVar17;
  timespec *ptVar18;
  undefined8 auStack_130460 [2];
  undefined1 auStack_130450 [136];
  undefined8 auStack_1303c8 [2];
  undefined1 auStack_1303b8 [120];
  undefined *puStack_130340;
  timespec tStack_130338;
  undefined8 uStack_130328;
  undefined8 uStack_130320;
  undefined1 auStack_130318 [120];
  undefined4 auStack_1302a0 [2];
  undefined8 auStack_130298 [2];
  undefined1 auStack_130288 [1245016];
  int local_330 [2];
  undefined1 *local_328;
  int local_31c;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined8 local_288;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  char ****local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [128];
  uint local_168 [2];
  undefined8 ****local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined *local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  int local_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_1012c4b10 = 1;
  puStack_130340 = (undefined *)0x100a03077;
  FUN_1008e4070(&DAT_103886cd8);
  local_290 = local_280;
  local_288 = 0x80;
  local_280[0] = 0;
  local_298[0] = 0;
  if (1 < param_1) {
    lVar11 = (long)param_1 + -1;
    do {
      param_2 = param_2 + 1;
      puStack_130340 = (undefined *)0x100a030c5;
      FUN_100ab16ee(&tStack_130338,*param_2);
      puStack_130340 = (undefined *)0x100a030d0;
      FUN_100ab192e(local_298,&tStack_130338);
      if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
        puStack_130340 = (undefined *)0x100a030e1;
        _free((void *)tStack_130338.tv_nsec);
      }
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  puStack_130340 = (undefined *)0x100a03100;
  FUN_100ab16ee(&tStack_130338);
  if (local_288._4_4_ < uStack_130328._4_4_) {
LAB_100a03135:
    bVar1 = false;
  }
  else {
    bVar1 = true;
    if (0 < uStack_130328._4_4_) {
      lVar11 = 0;
      do {
        if (local_290[lVar11] != *(char *)(tStack_130338.tv_nsec + lVar11)) goto LAB_100a03135;
        lVar11 = lVar11 + 1;
      } while (lVar11 < uStack_130328._4_4_);
    }
  }
  if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
    puStack_130340 = (undefined *)0x100a0314d;
    _free((void *)tStack_130338.tv_nsec);
  }
  if (bVar1) {
    local_d0 = (undefined *)CONCAT44(local_d0._4_4_,local_288._4_4_);
    puStack_130340 = (undefined *)0x100a0317d;
    FUN_100ab1e02(&tStack_130338,local_298,4);
    puStack_130340 = (undefined *)0x100a0318c;
    FUN_100ab1816(&DAT_103839658,&tStack_130338);
    if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
      puStack_130340 = (undefined *)0x100a0319a;
      _free((void *)tStack_130338.tv_nsec);
    }
    puStack_130340 = (undefined *)0x100a031a6;
    FUN_100ab2600(&DAT_103839658);
    if (0 < DAT_10383966c) {
      puVar17 = &DAT_103839660;
      if (DAT_103839660 != (undefined8 *)0x0) {
        puVar17 = DAT_103839660;
      }
      puStack_130340 = (undefined *)0x100a031da;
      FUN_100ab16ee(&local_d0,puVar17);
      puStack_130340 = (undefined *)0x100a031e9;
      FUN_1008effd4(&tStack_130338,&local_d0);
      if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
        puStack_130340 = (undefined *)0x100a031fe;
        _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
      }
      puStack_130340 = (undefined *)0x100a03214;
      FUN_100ab16ee(local_168,"/module.ini");
      puStack_130340 = (undefined *)0x100a03223;
      FUN_100ab192e(&tStack_130338,local_168);
      if (local_160 != (undefined8 ****)local_150) {
        puStack_130340 = (undefined *)0x100a03238;
        _free(local_160);
      }
      plVar9 = (long *)tStack_130338.tv_nsec;
      if ((long *)tStack_130338.tv_nsec == (long *)0x0) {
        plVar9 = &tStack_130338.tv_nsec;
      }
      puStack_130340 = (undefined *)0x100a03255;
      pFVar7 = (FILE *)FUN_100923954(plVar9,"r");
      if (pFVar7 != (FILE *)0x0) {
        puStack_130340 = (undefined *)0x100a03262;
        _fclose(pFVar7);
      }
      puStack_130340 = (undefined *)0x100a03280;
      FUN_100ab16ee(local_168,"Modules/");
      puStack_130340 = (undefined *)0x100a03292;
      FUN_100ab16ee(local_200,puVar17);
      puStack_130340 = (undefined *)0x100a0329d;
      FUN_100ab192e(local_168,local_200);
      if (local_1f8 != (char ****)local_1e8) {
        puStack_130340 = (undefined *)0x100a032b2;
        _free(local_1f8);
      }
      puStack_130340 = (undefined *)0x100a032c8;
      FUN_100ab16ee(local_200,"/module.ini");
      puStack_130340 = (undefined *)0x100a032d7;
      FUN_100ab192e(local_168,local_200);
      if (local_1f8 != (char ****)local_1e8) {
        puStack_130340 = (undefined *)0x100a032e5;
        _free(local_1f8);
      }
      ppppuVar14 = local_160;
      if (local_160 == (undefined8 ****)0x0) {
        ppppuVar14 = &local_160;
      }
      puStack_130340 = (undefined *)0x100a03302;
      pFVar8 = (FILE *)FUN_100923954(ppppuVar14,"r");
      if (pFVar8 != (FILE *)0x0) {
        puStack_130340 = (undefined *)0x100a0330f;
        _fclose(pFVar8);
      }
      if (local_160 != (undefined8 ****)local_150) {
        puStack_130340 = (undefined *)0x100a03323;
        _free(local_160);
      }
      if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
        puStack_130340 = (undefined *)0x100a0333b;
        _free((void *)tStack_130338.tv_nsec);
      }
      if (pFVar8 != (FILE *)0x0 || pFVar7 != (FILE *)0x0) {
        puStack_130340 = (undefined *)0x100a03353;
        FUN_100ab1816(&DAT_103839528,&DAT_103839658);
        _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
        _DAT_10145cb28 = 0x2f;
        puStack_130340 = (undefined *)0x100a03383;
        FUN_100ab186c(&DAT_103839490,&DAT_10145cb20);
        puStack_130340 = (undefined *)0x100a0338b;
        FUN_100926709(&DAT_103839490);
      }
    }
  }
  puStack_130340 = (undefined *)0x100a033a1;
  FUN_100ab16ee(local_330,"en");
  if (local_31c - local_330[0] < 4) goto LAB_100a037a5;
  puStack_130340 = (undefined *)0x100a033c5;
  FUN_100ab1754((undefined4 *)&local_d0,(long)local_330);
  if (local_bc == 0) {
LAB_100a03657:
    puStack_130340 = (undefined *)0x100a0366a;
    FUN_100ab1754((undefined4 *)&tStack_130338,(long)&local_d0);
  }
  else {
    puStack_130340 = (undefined *)0x100a033e2;
    iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Chinese (Simplified)");
    if (iVar6 == 0) {
      pcVar13 = "cns";
    }
    else {
      puStack_130340 = (undefined *)0x100a033fd;
      iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Chinese (Traditional)");
      if (iVar6 == 0) {
        pcVar13 = "cnt";
      }
      else {
        puStack_130340 = (undefined *)0x100a03418;
        iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Cesky");
        if (iVar6 == 0) {
          pcVar13 = "cz";
        }
        else {
          puStack_130340 = (undefined *)0x100a03433;
          iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Dansk");
          if (iVar6 == 0) {
            pcVar13 = "da";
          }
          else {
            puStack_130340 = (undefined *)0x100a0344e;
            iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Deutsch");
            if (iVar6 == 0) {
              pcVar13 = "de";
            }
            else {
              puStack_130340 = (undefined *)0x100a03469;
              iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Greek");
              if (iVar6 == 0) {
                pcVar13 = "el";
              }
              else {
                puStack_130340 = (undefined *)0x100a03484;
                iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"English");
                if (iVar6 == 0) {
                  pcVar13 = "en";
                }
                else {
                  puStack_130340 = (undefined *)0x100a0349f;
                  iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Espanol");
                  if (iVar6 == 0) {
                    pcVar13 = "es";
                  }
                  else {
                    puStack_130340 = (undefined *)0x100a034ba;
                    iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Suomi");
                    if (iVar6 == 0) {
                      pcVar13 = "fi";
                    }
                    else {
                      puStack_130340 = (undefined *)0x100a034d5;
                      iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Francais");
                      if (iVar6 == 0) {
                        pcVar13 = "fr";
                      }
                      else {
                        puStack_130340 = (undefined *)0x100a034f0;
                        iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Hrvatski");
                        if (iVar6 == 0) {
                          pcVar13 = "hr";
                        }
                        else {
                          puStack_130340 = (undefined *)0x100a0350b;
                          iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Magyar");
                          if (iVar6 == 0) {
                            pcVar13 = "hu";
                          }
                          else {
                            puStack_130340 = (undefined *)0x100a03526;
                            iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Italiano");
                            if (iVar6 == 0) {
                              pcVar13 = "it";
                            }
                            else {
                              puStack_130340 = (undefined *)0x100a03541;
                              iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Nihongo");
                              if (iVar6 == 0) {
                                pcVar13 = "ja";
                              }
                              else {
                                puStack_130340 = (undefined *)0x100a0355c;
                                iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"NihongoNew");
                                if (iVar6 == 0) {
                                  pcVar13 = "jp";
                                }
                                else {
                                  puStack_130340 = (undefined *)0x100a03577;
                                  iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Norsk");
                                  if (iVar6 == 0) {
                                    pcVar13 = "nb";
                                  }
                                  else {
                                    puStack_130340 = (undefined *)0x100a03592;
                                    iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),
                                                    "Nederlands");
                                    if (iVar6 == 0) {
                                      pcVar13 = "nl";
                                    }
                                    else {
                                      puStack_130340 = (undefined *)0x100a035ad;
                                      iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),"Polski")
                                      ;
                                      if (iVar6 == 0) {
                                        pcVar13 = "pl";
                                      }
                                      else {
                                        puStack_130340 = (undefined *)0x100a035c8;
                                        iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),
                                                        "Portugues");
                                        if (iVar6 == 0) {
                                          pcVar13 = "pt";
                                        }
                                        else {
                                          puStack_130340 = (undefined *)0x100a035e3;
                                          iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),
                                                          "Russkiy");
                                          if (iVar6 == 0) {
                                            pcVar13 = "ru";
                                          }
                                          else {
                                            puStack_130340 = (undefined *)0x100a035fe;
                                            iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),
                                                            "Slovencina");
                                            if (iVar6 == 0) {
                                              pcVar13 = "sk";
                                            }
                                            else {
                                              puStack_130340 = (undefined *)0x100a03619;
                                              iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8),
                                                              "Slovenscina");
                                              if (iVar6 == 0) {
                                                pcVar13 = "sl";
                                              }
                                              else {
                                                puStack_130340 = (undefined *)0x100a03634;
                                                iVar6 = _strcmp((char *)CONCAT71(uStack_c7,local_c8)
                                                                ,"Svenska");
                                                if (iVar6 == 0) {
                                                  pcVar13 = "sv";
                                                }
                                                else {
                                                  puStack_130340 = (undefined *)0x100a0364f;
                                                  iVar6 = _strcmp((char *)CONCAT71(uStack_c7,
                                                                                   local_c8),
                                                                  "Turkce");
                                                  if (iVar6 != 0) goto LAB_100a03657;
                                                  pcVar13 = "tr";
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    puStack_130340 = (undefined *)0x100a0376c;
    FUN_100ab16ee(&tStack_130338,pcVar13);
  }
  puStack_130340 = (undefined *)0x100a03782;
  FUN_100ab1816(local_330,&tStack_130338);
  if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
    puStack_130340 = (undefined *)0x100a03790;
    _free((void *)tStack_130338.tv_nsec);
  }
  if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
    puStack_130340 = (undefined *)0x100a037a5;
    _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
  }
LAB_100a037a5:
  puStack_130340 = (undefined *)0x100a037b8;
  cVar5 = FUN_100ab18fe(local_330,&DAT_1014a3f90);
  if (cVar5 == '\0') {
    puStack_130340 = (undefined *)0x100a037cf;
    FUN_100ab1816(&DAT_1014a3f90,local_330);
    if (DAT_1014a3fa4 == 0) {
      DAT_1014a4028 = false;
    }
    else {
      puStack_130340 = (undefined *)0x100a037eb;
      iVar6 = _strcmp(DAT_1014a3f98,"ru");
      DAT_1014a4028 = iVar6 == 0;
    }
  }
  if (local_328 != local_318) {
    puStack_130340 = (undefined *)0x100a0380f;
    _free(local_328);
  }
  _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
  _DAT_10145cb28 = 0x2f;
  puStack_130340 = (undefined *)0x100a0383f;
  FUN_100ab16ee(&tStack_130338,&DAT_10145cb20);
  puStack_130340 = (undefined *)0x100a03847;
  FUN_100925760(&tStack_130338);
  if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
    puStack_130340 = (undefined *)0x100a03858;
    _free((void *)tStack_130338.tv_nsec);
  }
  puStack_130340 = (undefined *)0x100a03864;
  _atexit(FUN_100a02eae);
  puStack_130340 = (undefined *)0x100a03869;
  DAT_1038398d0 = _pthread_self();
  puStack_130340 = (undefined *)0x100a0387c;
  DAT_103886dc8 = FUN_100a45315(1,0);
  puStack_130340 = (undefined *)0x100a0388f;
  DAT_103886dd0 = FUN_100a45315(1,0);
  puStack_130340 = (undefined *)0x100a038a5;
  DAT_103886dd8 = FUN_100a45315(1);
  puStack_130340 = (undefined *)0x100a038b8;
  FUN_1008e4070(&DAT_103839800);
  puStack_130340 = (undefined *)0x100a038c4;
  FUN_1008e4070(&DAT_1038397a8);
  puStack_130340 = (undefined *)0x100a038d3;
  FUN_1008e4070(&DAT_103839858);
  puStack_130340 = (undefined *)0x100a038ea;
  _pthread_create((pthread_t *)&tStack_130338,(pthread_attr_t *)0x0,(void **)FUN_100a00b97,
                  (void *)0x0);
  puStack_130340 = (undefined *)0x100a038f6;
  FUN_100a453b4(DAT_103886dc8);
  puStack_130340 = (undefined *)0x100a03907;
  FUN_100a454b4(DAT_103886dd8,0xffffffff);
  tStack_130338.tv_sec = tStack_130338.tv_sec & 0xffffffffffffff00;
  puStack_130340 = (undefined *)0x100a03924;
  FUN_10096c06a(&DAT_10145cd20,"rgl_log.txt");
  DAT_10145cdc4 = 1;
  puStack_130340 = (undefined *)0x100a0393e;
  FUN_1008e045c(&DAT_10145cd20,"Starting new log file.\n");
  puStack_130340 = (undefined *)0x100a03951;
  plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,"Version: ");
  puStack_130340 = (undefined *)0x100a03961;
  plVar9 = (long *)(**(code **)(*plVar9 + 0x20))(plVar9,"1.174");
  puStack_130340 = (undefined *)0x100a03971;
  (**(code **)(*plVar9 + 0x20))(plVar9);
  if (DAT_101464de4 == '\0') {
    puStack_130340 = (undefined *)0x100a0397f;
    FUN_100a02e10();
  }
  puStack_130340 = (undefined *)0x100a03984;
  FUN_100a02e10();
  if (DAT_101465228 == 0) {
    puStack_130340 = (undefined *)0x100a03996;
    cVar5 = FUN_100aacff6();
    if (cVar5 == '\0') {
      tStack_130338.tv_sec = 0;
      tStack_130338.tv_nsec = 100000000;
      puStack_130340 = (undefined *)0x100a039bf;
      _nanosleep(&tStack_130338,(timespec *)0x0);
      tStack_130338.tv_sec = 0;
      tStack_130338.tv_nsec = 100000000;
      puStack_130340 = (undefined *)0x100a039e0;
      _nanosleep(&tStack_130338,(timespec *)0x0);
      puStack_130340 = (undefined *)0x100a039e5;
      cVar5 = FUN_100aacff6();
      if (cVar5 == '\0') {
        tStack_130338.tv_sec = 0;
        tStack_130338.tv_nsec = 1000000000;
        puStack_130340 = (undefined *)0x100a03a0a;
        _nanosleep(&tStack_130338,(timespec *)0x0);
        puStack_130340 = (undefined *)0x100a03a1a;
        FUN_100a66fbe("Audio system was not initialized correctly. Error Code: %d");
        tStack_130338.tv_sec = 0;
        tStack_130338.tv_nsec = 10000000;
        puStack_130340 = (undefined *)0x100a03a3b;
        _nanosleep(&tStack_130338,(timespec *)0x0);
        puStack_130340 = (undefined *)0x100a03a40;
        FUN_100aacff6();
      }
    }
    puStack_130340 = (undefined *)0x100a03a5c;
    FMOD::System::set3DSettings(DAT_101846728,1.0,1.0,1.0);
  }
  if (DAT_10145c9bc == '\0') {
    DAT_10145c9bc = '\x01';
    DAT_10145c9c0 = 1;
    puStack_130340 = (undefined *)0x100a03a79;
    DAT_10145c9c8 = _SDL_GetPerformanceFrequency();
  }
  puVar2 = PTR_DAT_1012bdff8;
  local_d0 = (undefined *)CONCAT44(local_d0._4_4_,MXCSR);
  MXCSR = MXCSR | 0x8000;
  puStack_130340 = (undefined *)0x100a03ac1;
  local_168[0] = MXCSR;
  FUN_100816580(&tStack_130338,0x7d000,0x8000);
  puStack_130340 = (undefined *)0x100a03ad7;
  DAT_1014b3818 = FUN_1007f11c0(puVar2,&tStack_130338,0,5);
  puStack_130340 = (undefined *)0x100a03aef;
  FUN_1007fe770(DAT_1014b3818,FUN_100a6b064,0);
  puStack_130340 = (undefined *)0x100a03afe;
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puStack_130340 = (undefined *)0x100a03b0b;
  FUN_1007f2af0(pvVar10,200000);
  puStack_130340 = (undefined *)0x100a03b17;
  FUN_1008e4070(&DAT_1038396f8);
  puStack_130340 = (undefined *)0x100a03b23;
  FUN_1008e4070(&DAT_103839750);
  puStack_130340 = (undefined *)0x100a03b39;
  FUN_100ab1754((undefined4 *)&local_d0,0x103839490);
  puStack_130340 = (undefined *)0x100a03b4f;
  FUN_100ab16ee(&tStack_130338,"module.ini");
  puStack_130340 = (undefined *)0x100a03b5a;
  FUN_100ab192e(&local_d0,&tStack_130338);
  if ((undefined8 *)tStack_130338.tv_nsec != &uStack_130320) {
    puStack_130340 = (undefined *)0x100a03b68;
    _free((void *)tStack_130338.tv_nsec);
  }
  puVar15 = (undefined1 *)CONCAT71(uStack_c7,local_c8);
  if ((undefined1 *)CONCAT71(uStack_c7,local_c8) == (undefined1 *)0x0) {
    puVar15 = &local_c8;
  }
  puStack_130340 = (undefined *)0x100a03b85;
  pFVar7 = (FILE *)FUN_100923954(puVar15);
  if (pFVar7 != (FILE *)0x0) {
    lVar11 = 0;
    do {
      *(undefined1 **)(auStack_130318 + lVar11 + -0x18) = auStack_130318 + lVar11 + -8;
      *(undefined8 *)(auStack_130318 + lVar11 + -0x10) = 0x80;
      auStack_130318[lVar11 + -8] = 0;
      *(undefined4 *)(auStack_130318 + lVar11 + -0x20) = 0;
      *(undefined1 **)((long)auStack_130298 + lVar11) = auStack_130288 + lVar11;
      *(undefined8 *)((long)auStack_130298 + lVar11 + 8) = 0x80;
      auStack_130288[lVar11] = 0;
      *(undefined4 *)((long)auStack_1302a0 + lVar11) = 0;
      lVar11 = lVar11 + 0x130;
    } while (lVar11 != 0x130000);
    ptVar18 = &tStack_130338;
    puStack_130340 = (undefined *)0x100a03bf1;
    FUN_100926876(ptVar18,pFVar7);
    puStack_130340 = (undefined *)0x100a03bf9;
    _fclose(pFVar7);
    puStack_130340 = (undefined *)0x100a03c0f;
    FUN_100ab16ee(local_168);
    lVar11 = 0;
    do {
      if (-1 < lVar11) {
        iVar6 = -1;
        goto LAB_100a03c46;
      }
      puStack_130340 = (undefined *)0x100a03c28;
      cVar5 = FUN_100ab18fe(ptVar18);
      lVar12 = lVar11 + 1;
      ptVar18 = ptVar18 + 0x13;
      iVar6 = (int)lVar11;
      lVar11 = lVar12;
    } while ((iVar6 == -1) || (cVar5 == '\0'));
    iVar6 = (int)lVar12 + -1;
LAB_100a03c46:
    if (local_160 != (undefined8 ****)local_150) {
      puStack_130340 = (undefined *)0x100a03c5b;
      _free(local_160);
    }
    if (iVar6 != -1) {
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      local_1f0 = 0x80;
      local_1e8[0] = 0;
      local_200[0] = 0;
      puStack_130340 = (undefined *)0x100a03cae;
      local_1f8 = (char ****)local_1e8;
      local_160 = (undefined8 ****)local_150;
      FUN_10096ca08(&tStack_130338,iVar6,local_168,local_200);
      ppppcVar4 = local_1f8;
      ppppcVar16 = (char ****)&local_1f8;
      if (local_1f8 != (char ****)0x0) {
        ppppcVar16 = local_1f8;
      }
      puStack_130340 = (undefined *)0x100a03cc4;
      DAT_1014b37d4 = _atoi((char *)ppppcVar16);
      if (ppppcVar4 != (char ****)local_1e8) {
        puStack_130340 = (undefined *)0x100a03cd7;
        _free(ppppcVar4);
      }
      if (local_160 != (undefined8 ****)local_150) {
        puStack_130340 = (undefined *)0x100a03ce8;
        _free(local_160);
      }
    }
    lVar11 = 0x130000;
    do {
      if (auStack_1303b8 + lVar11 != *(undefined1 **)((long)auStack_1303c8 + lVar11)) {
        puStack_130340 = (undefined *)0x100a03d03;
        _free(*(undefined1 **)((long)auStack_1303c8 + lVar11));
      }
      if (auStack_130450 + lVar11 != *(undefined1 **)((long)auStack_130460 + lVar11)) {
        puStack_130340 = (undefined *)0x100a03d19;
        _free(*(undefined1 **)((long)auStack_130460 + lVar11));
      }
      lVar11 = lVar11 + -0x130;
    } while (lVar11 != 0);
  }
  if ((undefined1 *)CONCAT71(uStack_c7,local_c8) != local_b8) {
    puStack_130340 = (undefined *)0x100a03d37;
    _free((undefined1 *)CONCAT71(uStack_c7,local_c8));
  }
  DAT_1014651f0 = (uint)(DAT_101465208 == 0);
  if ((DAT_1014b37d4 != 0 || DAT_1014651ec != 0) && (DAT_101465208 == 0)) {
    puStack_130340 = (undefined *)0x100a03d65;
    DAT_103886dc0 = FUN_100a45315(0);
    puStack_130340 = (undefined *)0x100a03d83;
    _pthread_create((pthread_t *)&tStack_130338,(pthread_attr_t *)0x0,(void **)FUN_100a00b1e,
                    (void *)0x0);
  }
  DAT_1038399d9 = DAT_1014651fc == 0;
  _DAT_1038398f4 = 1.0 / (float)DAT_1014651f8;
  puStack_130340 = (undefined *)0x100a03db7;
  FUN_100906ccc(5);
  puStack_130340 = (undefined *)0x100a03dc5;
  FUN_1008dd86c(&DAT_1038398e0,0);
  local_d0 = &DAT_103839858;
  local_c8 = 1;
  puStack_130340 = (undefined *)0x100a03de0;
  FUN_100a64712(&DAT_103839858,1);
  puVar3 = DAT_1038398b8;
  uStack_130320 = 0x80;
  auStack_130318[0] = 0;
  tStack_130338.tv_nsec = tStack_130338.tv_nsec & 0xffffffff00000000;
  tStack_130338.tv_sec = CONCAT44(tStack_130338.tv_sec._4_4_,0xf);
  uStack_130328 = auStack_130318;
  if (DAT_1038398b8 < DAT_1038398c0) {
    *DAT_1038398b8 = 0xf;
    puStack_130340 = (undefined *)0x100a03e35;
    FUN_100ab1754(puVar3 + 2,(long)&tStack_130338.tv_nsec);
    puVar3[0x2c] = 0;
    *(undefined8 *)(puVar3 + 0x2a) = auStack_130298[1];
    *(undefined8 *)(puVar3 + 0x28) = auStack_130298[0];
    DAT_1038398b8 = DAT_1038398b8 + 0x2e;
  }
  else {
    puStack_130340 = (undefined *)0x100a03e7e;
    FUN_1008e0166(&DAT_1038398b0,&tStack_130338);
  }
  if (uStack_130328 != auStack_130318) {
    puStack_130340 = (undefined *)0x100a03e8f;
    _free(uStack_130328);
  }
  puStack_130340 = (undefined *)0x100a03e9b;
  FUN_1008df9c8(&local_d0);
  puStack_130340 = (undefined *)0x100a03ea0;
  FUN_1008df6bc();
  puStack_130340 = (undefined *)0x100a03eae;
  FUN_1008dd98e(&DAT_1038398e0,0);
  puStack_130340 = (undefined *)0x100a03eba;
  FUN_1008ddb06(&DAT_1038398e0);
  if (local_290 != local_280) {
    puStack_130340 = (undefined *)0x100a03ed2;
    _free(local_290);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    puStack_130340 = &UNK_100a03efb;
    ___stack_chk_fail();
  }
  return 0;
}

