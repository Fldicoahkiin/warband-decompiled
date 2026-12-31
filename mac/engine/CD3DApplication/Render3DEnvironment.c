// CD3DApplication::Render3DEnvironment()  macOS 0x1008ddb06

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1008ddb06(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined1 uVar13;
  ulong uVar14;
  long *plVar15;
  undefined4 uVar16;
  undefined *puVar17;
  int iVar18;
  undefined8 *puVar19;
  long lVar20;
  float fVar21;
  long lVar22;
  double dVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 local_d8;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a0;
  float local_98;
  undefined8 local_90;
  float local_88;
  undefined8 local_80;
  float local_74;
  int local_70 [3];
  char local_64;
  int local_60;
  int local_5c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
LAB_1008df3d3:
  DAT_1014a4f30 = 0;
  DAT_10383f008 = 0;
LAB_1008df498:
  iVar6 = _SDL_PollEvent(local_70);
  if (iVar6 != 0) {
    if (local_70[0] < 0x300) {
      if (local_70[0] == 0x100) {
        *(undefined1 *)((long)param_1 + 0x11) = 1;
      }
      else if (local_70[0] == 0x200) {
        if (local_64 == '\t') {
          uVar13 = 0;
          (**(code **)(*param_1 + 0x80))(param_1,0);
        }
        else {
          if (local_64 != '\a') goto LAB_1008df498;
          (**(code **)(*param_1 + 0x80))(param_1);
          uVar13 = 1;
        }
        *(undefined1 *)((long)param_1 + 0x1e) = uVar13;
      }
      goto LAB_1008df498;
    }
    if (local_70[0] != 0x300) {
      if (local_70[0] == 0x303) {
LAB_1008df462:
        if (local_64 != 1) {
          DAT_10145cb10 = (int)local_64;
        }
        goto LAB_1008df498;
      }
      if (local_70[0] != 0x403) goto LAB_1008df498;
      iVar6 = 0x78;
      if (local_5c < 1) {
        if (-1 < local_5c) goto LAB_1008df498;
        iVar6 = -0x78;
      }
      DAT_10383f008 = DAT_10383f008 + iVar6;
      DAT_1014a4f30 = iVar6;
      goto LAB_1008df498;
    }
    if (local_60 != 0x2a) goto LAB_1008df462;
    DAT_10145cb10 = 8;
    goto LAB_1008df498;
  }
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    (**(code **)(*param_1 + 0x60))(param_1);
    _SDL_GL_DeleteContext(DAT_10145c0b8);
    _SDL_DestroyWindow(DAT_10145c0b0);
    _SDL_Quit();
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return 0;
  }
  iVar6 = FUN_100a454b4(DAT_103886dd8,5000);
  if (iVar6 == 0x3c) {
    FUN_1008df6bc();
    FUN_100a454b4(DAT_103886dd8,5000);
  }
  local_c0 = &DAT_1014b18b0;
  local_b8 = (float)CONCAT31(local_b8._1_3_,1);
  FUN_100a64712(&DAT_1014b18b0,1);
  puVar19 = DAT_1014b1908;
  puVar10 = DAT_1014b1850;
  if (DAT_1014b1918 != 0) {
    DAT_1014b1908 = &DAT_1014b1910;
    *(undefined8 *)(DAT_1014b1910 + 0x10) = 0;
    DAT_1014b1910 = 0;
    DAT_1014b1918 = 0;
    puVar11 = (undefined8 *)puVar19[1];
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = puVar19;
    }
    puVar19 = puVar10;
    if (puVar11 != (undefined8 *)0x0) {
      do {
        if (puVar19 == (undefined8 *)&DAT_1014b1858) goto LAB_1008ddcc9;
        std::string::operator=((string *)(puVar11 + 4),(string *)(puVar19 + 4));
        *(undefined4 *)(puVar11 + 7) = *(undefined4 *)(puVar19 + 7);
        puVar9 = (undefined8 *)puVar11[2];
        if (puVar9 == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          puVar10 = (undefined8 *)*puVar9;
          if (puVar10 == puVar11) {
            *puVar9 = 0;
            while (puVar10 = (undefined8 *)puVar9[1], (undefined8 *)puVar9[1] != (undefined8 *)0x0)
            {
              do {
                puVar9 = puVar10;
                puVar10 = (undefined8 *)*puVar9;
              } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
            }
          }
          else {
            puVar9[1] = 0;
            while (puVar10 != (undefined8 *)0x0) {
              do {
                puVar9 = puVar10;
                puVar10 = (undefined8 *)*puVar9;
              } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
              puVar10 = (undefined8 *)puVar9[1];
            }
          }
        }
        uVar7 = FUN_1008e0012(&local_80,(string *)(puVar11 + 4));
        FUN_1008e00da(&DAT_1014b1908,local_80,uVar7);
        puVar11 = (undefined8 *)puVar19[1];
        if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
          puVar10 = (undefined8 *)puVar19[2];
          if ((undefined8 *)*puVar10 != puVar19) {
            do {
              puVar19 = (undefined8 *)puVar19[2];
              puVar10 = (undefined8 *)puVar19[2];
            } while ((undefined8 *)*puVar10 != puVar19);
          }
        }
        else {
          do {
            puVar10 = puVar11;
            puVar11 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
        puVar19 = puVar10;
        puVar11 = puVar9;
      } while (puVar9 != (undefined8 *)0x0);
    }
  }
  while (puVar19 = puVar10, puVar19 != (undefined8 *)&DAT_1014b1858) {
    pvVar8 = operator_new(0x40);
    std::string::string((string *)((long)pvVar8 + 0x20),(string *)(puVar19 + 4));
    *(undefined4 *)((long)pvVar8 + 0x38) = *(undefined4 *)(puVar19 + 7);
    uVar7 = FUN_1008e0012(&local_80,(string *)((long)pvVar8 + 0x20));
    FUN_1008e00da(&DAT_1014b1908,local_80,uVar7,pvVar8);
    puVar11 = (undefined8 *)puVar19[1];
    if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)puVar19[2];
      if (*(undefined8 **)puVar19[2] != puVar19) {
        do {
          puVar19 = (undefined8 *)puVar19[2];
          puVar10 = (undefined8 *)puVar19[2];
        } while (*(undefined8 **)puVar19[2] != puVar19);
      }
    }
    else {
      do {
        puVar10 = puVar11;
        puVar11 = (undefined8 *)*puVar10;
      } while (puVar11 != (undefined8 *)0x0);
    }
  }
  goto LAB_1008ddd84;
LAB_1008ddcc9:
  for (; (undefined8 *)puVar11[2] != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[2]) {
  }
  FUN_1008e011c(&DAT_1014b1908,puVar11);
LAB_1008ddd84:
  puVar19 = DAT_1014b1920;
  puVar10 = DAT_1014b1868;
  if (DAT_1014b1930 != 0) {
    DAT_1014b1920 = &DAT_1014b1928;
    *(undefined8 *)(DAT_1014b1928 + 0x10) = 0;
    DAT_1014b1930 = 0;
    DAT_1014b1928 = 0;
    puVar11 = (undefined8 *)puVar19[1];
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = puVar19;
    }
    puVar19 = puVar10;
    if (puVar11 != (undefined8 *)0x0) {
      do {
        if (puVar19 == (undefined8 *)&DAT_1014b1870) goto LAB_1008ddec7;
        std::string::operator=((string *)(puVar11 + 4),(string *)(puVar19 + 4));
        *(undefined4 *)(puVar11 + 7) = *(undefined4 *)(puVar19 + 7);
        puVar9 = (undefined8 *)puVar11[2];
        if (puVar9 == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          puVar10 = (undefined8 *)*puVar9;
          if (puVar10 == puVar11) {
            *puVar9 = 0;
            while (puVar10 = (undefined8 *)puVar9[1], (undefined8 *)puVar9[1] != (undefined8 *)0x0)
            {
              do {
                puVar9 = puVar10;
                puVar10 = (undefined8 *)*puVar9;
              } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
            }
          }
          else {
            puVar9[1] = 0;
            while (puVar10 != (undefined8 *)0x0) {
              do {
                puVar9 = puVar10;
                puVar10 = (undefined8 *)*puVar9;
              } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
              puVar10 = (undefined8 *)puVar9[1];
            }
          }
        }
        uVar7 = FUN_1008dfebe(&local_80,(string *)(puVar11 + 4));
        FUN_1008dff86(&DAT_1014b1920,local_80,uVar7);
        puVar11 = (undefined8 *)puVar19[1];
        if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
          puVar10 = (undefined8 *)puVar19[2];
          if ((undefined8 *)*puVar10 != puVar19) {
            do {
              puVar19 = (undefined8 *)puVar19[2];
              puVar10 = (undefined8 *)puVar19[2];
            } while ((undefined8 *)*puVar10 != puVar19);
          }
        }
        else {
          do {
            puVar10 = puVar11;
            puVar11 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
        puVar19 = puVar10;
        puVar11 = puVar9;
      } while (puVar9 != (undefined8 *)0x0);
    }
  }
  while (puVar19 = puVar10, puVar19 != (undefined8 *)&DAT_1014b1870) {
    pvVar8 = operator_new(0x40);
    std::string::string((string *)((long)pvVar8 + 0x20),(string *)(puVar19 + 4));
    *(undefined4 *)((long)pvVar8 + 0x38) = *(undefined4 *)(puVar19 + 7);
    uVar7 = FUN_1008dfebe(&local_80,(string *)((long)pvVar8 + 0x20));
    FUN_1008dff86(&DAT_1014b1920,local_80,uVar7,pvVar8);
    puVar11 = (undefined8 *)puVar19[1];
    if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)puVar19[2];
      if (*(undefined8 **)puVar19[2] != puVar19) {
        do {
          puVar19 = (undefined8 *)puVar19[2];
          puVar10 = (undefined8 *)puVar19[2];
        } while (*(undefined8 **)puVar19[2] != puVar19);
      }
    }
    else {
      do {
        puVar10 = puVar11;
        puVar11 = (undefined8 *)*puVar10;
      } while (puVar11 != (undefined8 *)0x0);
    }
  }
LAB_1008ddf82:
  puVar19 = DAT_1014b1938;
  puVar10 = DAT_1014b1880;
  if (DAT_1014b1948 != 0) {
    DAT_1014b1938 = &DAT_1014b1940;
    *(undefined8 *)(DAT_1014b1940 + 0x10) = 0;
    DAT_1014b1940 = 0;
    DAT_1014b1948 = 0;
    puVar11 = (undefined8 *)puVar19[1];
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = puVar19;
    }
    if (puVar11 != (undefined8 *)0x0) {
      do {
        if (puVar10 == (undefined8 *)&DAT_1014b1888) goto LAB_1008de0cd;
        std::string::operator=((string *)(puVar11 + 4),(string *)(puVar10 + 4));
        uVar7 = puVar10[7];
        puVar11[8] = puVar10[8];
        puVar11[7] = uVar7;
        puVar19 = (undefined8 *)puVar11[2];
        if (puVar19 == (undefined8 *)0x0) {
          puVar19 = (undefined8 *)0x0;
        }
        else {
          puVar9 = (undefined8 *)*puVar19;
          if (puVar9 == puVar11) {
            *puVar19 = 0;
            while (puVar9 = (undefined8 *)puVar19[1], (undefined8 *)puVar19[1] != (undefined8 *)0x0)
            {
              do {
                puVar19 = puVar9;
                puVar9 = (undefined8 *)*puVar19;
              } while ((undefined8 *)*puVar19 != (undefined8 *)0x0);
            }
          }
          else {
            puVar19[1] = 0;
            while (puVar9 != (undefined8 *)0x0) {
              do {
                puVar19 = puVar9;
                puVar9 = (undefined8 *)*puVar19;
              } while ((undefined8 *)*puVar19 != (undefined8 *)0x0);
              puVar9 = (undefined8 *)puVar19[1];
            }
          }
        }
        uVar7 = FUN_1008dfd6a(&local_80,(string *)(puVar11 + 4));
        FUN_1008dfe32(&DAT_1014b1938,local_80,uVar7,puVar11);
        puVar11 = (undefined8 *)puVar10[1];
        if ((undefined8 *)puVar10[1] == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)puVar10[2];
          if (*(undefined8 **)puVar10[2] != puVar10) {
            do {
              puVar10 = (undefined8 *)puVar10[2];
              puVar9 = (undefined8 *)puVar10[2];
            } while (*(undefined8 **)puVar10[2] != puVar10);
          }
        }
        else {
          do {
            puVar9 = puVar11;
            puVar11 = (undefined8 *)*puVar9;
          } while (puVar11 != (undefined8 *)0x0);
        }
        puVar10 = puVar9;
        puVar11 = puVar19;
      } while (puVar19 != (undefined8 *)0x0);
    }
  }
  while (puVar19 = puVar10, puVar19 != (undefined8 *)&DAT_1014b1888) {
    pvVar8 = operator_new(0x48);
    std::string::string((string *)((long)pvVar8 + 0x20),(string *)(puVar19 + 4));
    uVar7 = puVar19[7];
    *(undefined8 *)((long)pvVar8 + 0x40) = puVar19[8];
    *(undefined8 *)((long)pvVar8 + 0x38) = uVar7;
    uVar7 = FUN_1008dfd6a(&local_80,(string *)((long)pvVar8 + 0x20));
    FUN_1008dfe32(&DAT_1014b1938,local_80,uVar7,pvVar8);
    puVar11 = (undefined8 *)puVar19[1];
    if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)puVar19[2];
      if (*(undefined8 **)puVar19[2] != puVar19) {
        do {
          puVar19 = (undefined8 *)puVar19[2];
          puVar10 = (undefined8 *)puVar19[2];
        } while (*(undefined8 **)puVar19[2] != puVar19);
      }
    }
    else {
      do {
        puVar10 = puVar11;
        puVar11 = (undefined8 *)*puVar10;
      } while (puVar11 != (undefined8 *)0x0);
    }
  }
LAB_1008de191:
  puVar19 = DAT_1014b1950;
  puVar10 = DAT_1014b1898;
  if (DAT_1014b1960 != 0) {
    DAT_1014b1950 = &DAT_1014b1958;
    *(undefined8 *)(DAT_1014b1958 + 0x10) = 0;
    DAT_1014b1960 = 0;
    DAT_1014b1958 = 0;
    puVar11 = (undefined8 *)puVar19[1];
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = puVar19;
    }
    puVar19 = puVar10;
    if (puVar11 != (undefined8 *)0x0) {
LAB_1008de1ed:
      if (puVar19 != (undefined8 *)&DAT_1014b18a0) goto code_r0x0001008de200;
      puVar10 = (undefined8 *)puVar11[2];
      while (puVar19 = puVar10, puVar19 != (undefined8 *)0x0) {
        puVar11 = puVar19;
        puVar10 = (undefined8 *)puVar19[2];
      }
      FUN_1008dfbba(&DAT_1014b1950,puVar11);
      goto LAB_1008de431;
    }
  }
LAB_1008de315:
  if (puVar10 != (undefined8 *)&DAT_1014b18a0) {
    do {
      pvVar8 = operator_new(0x78);
      std::string::string((string *)((long)pvVar8 + 0x20),(string *)(puVar10 + 4));
      *(undefined8 *)((long)pvVar8 + 0x70) = puVar10[0xe];
      *(undefined8 *)((long)pvVar8 + 0x68) = puVar10[0xd];
      *(undefined8 *)((long)pvVar8 + 0x60) = puVar10[0xc];
      *(undefined8 *)((long)pvVar8 + 0x58) = puVar10[0xb];
      *(undefined8 *)((long)pvVar8 + 0x50) = puVar10[10];
      *(undefined8 *)((long)pvVar8 + 0x48) = puVar10[9];
      uVar7 = puVar10[7];
      *(undefined8 *)((long)pvVar8 + 0x40) = puVar10[8];
      *(undefined8 *)((long)pvVar8 + 0x38) = uVar7;
      uVar7 = FUN_1008dfab0(&local_80,(string *)((long)pvVar8 + 0x20));
      FUN_1008dfb78(&DAT_1014b1950,local_80,uVar7,pvVar8);
      puVar19 = (undefined8 *)puVar10[1];
      if ((undefined8 *)puVar10[1] == (undefined8 *)0x0) {
        puVar11 = (undefined8 *)puVar10[2];
        if ((undefined8 *)*puVar11 != puVar10) {
          do {
            puVar10 = (undefined8 *)puVar10[2];
            puVar11 = (undefined8 *)puVar10[2];
          } while ((undefined8 *)*puVar11 != puVar10);
        }
      }
      else {
        do {
          puVar11 = puVar19;
          puVar19 = (undefined8 *)*puVar11;
        } while ((undefined8 *)*puVar11 != (undefined8 *)0x0);
      }
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)&DAT_1014b18a0);
  }
LAB_1008de431:
  FUN_1008df9c8(&local_c0);
  FUN_100a45614(DAT_103886dd8);
  FUN_100a64712(&DAT_103839800,1);
  lVar22 = FUN_100906ccc(5);
  dVar23 = (double)FUN_100906ccc(6);
  if ((dVar23 != 0.0) || (NAN(dVar23))) {
    if (*(char *)((long)param_1 + 0x23) != '\0') {
      for (; (float)dVar23 < *(float *)((long)param_1 + 0x14); dVar23 = dVar23 + dVar24) {
        dVar24 = (double)FUN_100906ccc(6);
      }
    }
  }
  else if (*(char *)((long)param_1 + 0x23) != '\0') {
    _SDL_AtomicAdd(&DAT_103839800);
    _SDL_AtomicGet(&DAT_103839800);
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
    FUN_100a453b4(DAT_103886dc8);
    goto LAB_1008df3d3;
  }
  local_c0 = &DAT_103839858;
  local_b8 = (float)CONCAT31(local_b8._1_3_,1);
  FUN_100a64712(&DAT_103839858,1);
  _DAT_1014a4254 = 0;
  if (DAT_1014a4248 != (undefined1 *)0x0) {
    *DAT_1014a4248 = 0;
  }
  _DAT_1014a4240 = 0;
  FUN_1008df926(&DAT_1014a4190,&DAT_1014a40f8);
  FUN_1008df9c8(&local_c0);
  _DAT_1014a410c = 0;
  if (DAT_1014a4100 != (undefined1 *)0x0) {
    *DAT_1014a4100 = 0;
  }
  _DAT_1014a40f8 = 0;
  if ((*(char *)((long)param_1 + 0x23) != '\0') || (*(char *)((long)param_1 + 0x24) != '\0')) {
    param_1[5] = lVar22;
    param_1[6] = (long)dVar23;
    if (DAT_1014a434c == 0) {
      if (DAT_1014a42e0 != 0) {
        DAT_10145c930 = DAT_10145c930 + 0.005;
      }
      if (DAT_1014a42e4 != 0) {
        DAT_10145c934 = DAT_10145c934 + 0.005;
      }
      if (DAT_1014a42e8 != 0) {
        DAT_10145c938 = DAT_10145c938 + 0.005;
      }
      if (DAT_1014a42ec != 0) {
        DAT_10145c93c = DAT_10145c93c + 0.005;
      }
      if (DAT_1014a42f0 != 0) {
        DAT_10145c930 = DAT_10145c930 + -0.005;
      }
      if (DAT_1014a42f4 != 0) {
        DAT_10145c934 = DAT_10145c934 + -0.005;
      }
      if (DAT_1014a42f8 != 0) {
        DAT_10145c938 = DAT_10145c938 + -0.005;
      }
      if (DAT_1014a42fc != 0) {
        DAT_10145c93c = DAT_10145c93c + -0.005;
      }
    }
    FUN_1008df9e6(&DAT_1014a4f50);
    (**(code **)(*param_1 + 0x38))(param_1);
    FUN_100908626(&DAT_10383a1b0);
    _DAT_10383a3cc = 0;
    fVar21 = (float)DAT_10383ad9c;
    fVar25 = (float)DAT_10383ad98;
    _DAT_10383ada4 = SQRT(fVar21 / fVar25);
    DAT_10383ada0 = 1.0 / _DAT_10383ada4;
    DAT_10384a018 = (fVar21 / fVar25) / 0.75;
    if (DAT_10384a09c == '\0') {
      uVar16 = 0x100;
    }
    else {
      _DAT_10383a3cc = 0x200;
      uVar16 = 0x300;
    }
    if (DAT_10384a09d != '\0') {
      _DAT_10383a3cc = uVar16;
    }
    _DAT_10383a230 = 0;
    _DAT_10383a238 = DAT_10383ad98;
    _DAT_10383a23c = DAT_10383ad9c;
    _DAT_10383a240 = 0x3f80000000000000;
    _DAT_10383a248 = DAT_10383ad9c;
    if ((DAT_10383f000 == '\0') || ((0.5 < DAT_10384a018 && (DAT_10383f001 == '\0')))) {
      DAT_10383ab10 = 0;
      _DAT_10383ac28 = 0x43fa800000000000;
      _DAT_10383ac18 = 0x3f000000bf000000;
      uRam000000010383ac20 = 0xbec000003ec00000;
      FUN_100907c2e(&DAT_10383ab10);
      local_d8 = 0x3f000000bf000000;
      uRam000000010383ad48 = 0xbec000003ec00000;
    }
    else {
      _DAT_10383a3d0 = 0xff000000;
      if (DAT_10384a09c == '\0') {
        _DAT_10383a3cc = 0x300;
      }
      fVar26 = fVar25 / (fVar21 / DAT_10383ad60);
      if (*(float *)(&DAT_100b4d378 + (ulong)DAT_10383f002 * 4) <= fVar26) {
        if (DAT_10383f002 != 0) {
          fVar26 = fVar26 / 1.3333;
        }
        fVar21 = 1.0;
      }
      else {
        fVar21 = fVar21 / (DAT_10383ad60 * fVar25);
        if (DAT_10383f002 != 0) {
          fVar21 = fVar21 * 1.3333;
        }
        fVar26 = 1.0;
      }
      local_d8 = CONCAT44(fVar26 * 0.5,fVar26 * -0.5);
      DAT_10383ab10 = 0;
      _DAT_10383ac28 = 0x43fa800000000000;
      _DAT_10383ac18 = CONCAT44(fVar26 * 0.5,fVar26 * -0.5);
      uRam000000010383ac20 = CONCAT44(fVar21 * -0.375,fVar21 * 0.375);
      FUN_100907c2e();
      uRam000000010383ad48 = CONCAT44(fVar21 * -0.375,fVar21 * 0.375);
    }
    _DAT_10383ad50 = 0x42c80f5c3cf5c28f;
    DAT_10383ac38 = 1;
    _DAT_10383ad40 = local_d8;
    FUN_100907c2e(&DAT_10383ac38);
    _DAT_10383abd8 = 0x3f800000;
    _DAT_10383abe0 = 0;
    _DAT_10383abe8 = 0x3f80000000000000;
    _DAT_10383abf0 = 0;
    _DAT_10383abf8 = 0;
    _DAT_10383ac00 = 0x3f800000;
    _DAT_10383ac08 = 0x3ec000003f000000;
    _DAT_10383ac10 = 0x43c80000;
    FUN_100907c2e(&DAT_10383ab10);
    _DAT_10383ad00 = 0x3f800000;
    _DAT_10383ad08 = 0;
    _DAT_10383ad10 = 0x3f80000000000000;
    _DAT_10383ad18 = 0;
    _DAT_10383ad20 = 0;
    _DAT_10383ad28 = 0x3f800000;
    _DAT_10383ad30 = 0;
    _DAT_10383ad38 = 0;
    _memcpy(&DAT_10383a268,&DAT_10383ab10,0x128);
    FUN_100908626(&DAT_10383a4d0);
    _DAT_10383a550 = 0;
    _DAT_10383a558 = DAT_10383ad98;
    _DAT_10383a55c = DAT_10383ad9c;
    _DAT_10383a560 = 0x3f80000000000000;
    _DAT_10383a568 = DAT_10383ad9c;
    DAT_10383a6ed = DAT_10383a6ed | 0x10;
    _memcpy(&DAT_10383a588,&DAT_10383ab10,0x128);
    FUN_100908626(&DAT_10383a7f0);
    _DAT_10383a870 = 0;
    _DAT_10383a878 = DAT_10383ad98;
    _DAT_10383a87c = DAT_10383ad9c;
    _DAT_10383a880 = 0x3f80000000000000;
    _DAT_10383a888 = DAT_10383ad9c;
    DAT_10383aa0d = DAT_10383aa0d | 0x12;
    _memcpy(&DAT_10383a8a8,&DAT_10383ac38,0x128);
    local_74 = 0.0;
    fVar21 = 0.0;
    if (DAT_10383a168 != DAT_10383a160) {
      uVar14 = 0;
      do {
        plVar15 = *(long **)(DAT_10383a160 + uVar14 * 8);
        local_c0 = (undefined *)0x0;
        local_80 = 0x3f4000003f800000;
        (**(code **)(*plVar15 + 0x80))(plVar15,&DAT_10383a1b0,&local_74,&local_c0,&local_80);
        uVar14 = uVar14 + 1;
      } while (uVar14 < (ulong)(DAT_10383a168 - DAT_10383a160 >> 3));
      fVar21 = local_74;
    }
    local_88 = fVar21 + 1.0;
    local_c0 = (undefined *)0x3f800000;
    iVar6 = 0;
    local_b8 = 0.0;
    local_b0 = 0x3f80000000000000;
    local_a8 = 0.0;
    local_a0 = 0;
    local_98 = 1.0;
    local_90 = 0x3a03126f;
    fVar21 = 0.1 - _DAT_10383f010;
    local_74 = local_88;
    do {
      iVar4 = iVar6 + 0x20 + DAT_10383f014;
      lVar22 = (long)(int)(iVar4 - (((uint)(iVar4 >> 0x1f) >> 0x1b) + 0x20 + iVar6 + DAT_10383f014 &
                                   0xffffffe0));
      if ((float)(&DAT_103849f18)[lVar22] < 10.0) {
        fVar25 = 10.0;
        if (iVar6 - _DAT_10384a0a4 != 0 && _DAT_10384a0a4 <= iVar6) {
          fVar26 = 10.0 - (float)(iVar6 - _DAT_10384a0a4);
          fVar25 = 1.0;
          if (1.0 <= fVar26) {
            fVar25 = fVar26;
          }
        }
        fVar21 = fVar21 + (float)(&DAT_103849f98)[lVar22];
        local_90 = CONCAT44(fVar21,(undefined4)local_90);
        fVar26 = (float)(&DAT_103849f18)[lVar22] - fVar25 * 0.6;
        if (fVar26 <= 0.0) {
          fVar26 = 0.0;
        }
        iVar5 = (int)((1.0 - fVar26 / (fVar25 * 0.6)) * 256.0);
        iVar4 = 0xfe;
        if (iVar5 < 0xff) {
          iVar4 = iVar5;
        }
        iVar18 = 0;
        if (0 < iVar5) {
          iVar18 = iVar4;
        }
        uVar1 = *(uint *)(&DAT_10384a01c + lVar22 * 4);
        iVar5 = (&DAT_10383f0d8)[lVar22 * 0x6a];
        if (0 < (long)iVar5) {
          lVar20 = 0;
          do {
            plVar2 = (long *)(&DAT_10383f068)[lVar22 * 0x35 + lVar20 * 3];
            for (plVar15 = (long *)(&DAT_10383f060)[lVar22 * 0x35 + lVar20 * 3]; plVar15 < plVar2;
                plVar15 = plVar15 + 1) {
              lVar3 = *plVar15;
              *(uint *)(lVar3 + 0x164) = iVar18 << 0x18 | 0xffffff;
              if ((*(uint *)(*(long *)(lVar3 + 0x150) + 0xb0) & 0x700) == 0x700) {
                *(undefined1 *)(lVar3 + 0x3c9) = 0;
              }
            }
            lVar20 = lVar20 + 1;
          } while (lVar20 != iVar5);
        }
        *(uint *)(*(long *)(&DAT_10383f060)[lVar22 * 0x35] + 0x164) =
             uVar1 & 0xffffff | iVar18 << 0x18;
        uVar1 = (0xff - iVar18) * 2;
        uVar12 = uVar1 / 3;
        if (0x2fc < uVar1) {
          uVar12 = 0xfe;
        }
        if (iVar4 < 1) {
          uVar12 = 0xff;
        }
        *(uint *)(&DAT_10384267c + lVar22 * 0x3d0) =
             uVar12 << 8 | uVar12 | uVar12 << 0x10 | 0xff000000;
        FUN_100ab6584(&DAT_10383f018 + lVar22 * 0x1a8,&DAT_10383a4d0,&local_c0);
        FUN_100ab5618(&DAT_103842518 + lVar22 * 0x3d0,&DAT_10383a4d0,&local_c0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x20);
    if (DAT_10383ee88 != 0) {
      local_88 = local_74 + 1.0;
      local_c0 = (undefined *)0x3f800000;
      local_b8 = 0.0;
      local_b0 = 0x3f80000000000000;
      local_a8 = 0.0;
      local_a0 = 0;
      local_98 = 1.0;
      local_90 = CONCAT44(DAT_10383efa4,DAT_10383efa0);
      if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
        fVar25 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
        fVar21 = 1.0;
        if (1.0 <= fVar25) {
          fVar21 = fVar25;
        }
        local_90 = CONCAT44(DAT_10383efa4,(DAT_10383efa0 + -0.5) * fVar21 + 0.5);
      }
      local_74 = local_88;
      FUN_100ab5618(&DAT_10383e800,&DAT_10383a4d0,&local_c0);
      FUN_100ab5618(&DAT_10383ebd0,&DAT_10383a4d0,&local_c0);
    }
    if ((DAT_10383adc0 != 0) && ((DAT_1018450c0 == 0 || (*(int *)(DAT_1018450c0 + 0x197f4) == 0))))
    {
      local_74 = local_74 + 1.0;
      local_88 = -4.75;
      local_b8 = DAT_10383efe0 * 0.0;
      local_a0 = CONCAT44(local_b8,local_b8);
      local_98 = DAT_10383efe0;
      fVar21 = DAT_10383efe0 * 158.33334;
      local_b8 = local_b8 * 158.33334;
      local_c0 = (undefined *)CONCAT44(local_b8,fVar21);
      local_b0 = CONCAT44(fVar21,local_b8);
      local_90 = CONCAT44((DAT_10383efdc + -0.375) * fVar21,(DAT_10383efd8 + -0.5) * fVar21);
      if (DAT_10383e6d4 != 1) {
        DAT_10383e6d4 = 1;
        DAT_10383e7d9 = 0;
      }
      local_a8 = local_b8;
      FUN_100ab5618(&DAT_10383e410,&DAT_10383a7f0,&local_c0);
      lVar22 = 0;
      do {
        FUN_100ab5618((&DAT_10383e7e0)[lVar22],&DAT_10383a7f0,&local_c0);
        lVar22 = lVar22 + 1;
      } while (lVar22 != 4);
      FUN_100ab5618(DAT_10383adc0,&DAT_10383a7f0,&local_c0);
    }
    if (DAT_10383add8 != 0) {
      local_74 = local_74 + 1.0;
      local_a0 = 0;
      local_98 = 1.0;
      local_88 = -2.5;
      local_c0 = (undefined *)0x42a6aaab;
      local_b8 = 0.0;
      local_b0 = 0x42a6aaab00000000;
      local_a8 = 0.0;
      fVar21 = ((float)DAT_10383efe8 + -0.5) * 83.333336;
      fVar25 = (DAT_10383efe8._4_4_ + -0.375) * 83.333336;
      local_90 = CONCAT44(fVar25,fVar21);
      if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
        fVar27 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
        fVar26 = 1.0;
        if (1.0 <= fVar27) {
          fVar26 = fVar27;
        }
        local_90 = CONCAT44(fVar25,(fVar21 + -0.5) * fVar26 + 0.5);
      }
      FUN_100ab5618(&DAT_10383ade0,&DAT_10383a7f0,&local_c0);
      FUN_100ab5618(DAT_10383add8,&DAT_10383a7f0,&local_c0);
    }
    if (DAT_10383adb0 != 0) {
      local_74 = local_74 + 1.0;
      local_c0 = (undefined *)0x3f800000;
      local_b0 = 0x3f80000000000000;
      local_a8 = 0.0;
      local_a0 = 0;
      local_98 = 1.0;
      if (0.0 <= DAT_10383adb8) {
        local_88 = -DAT_10383adb8;
        fVar25 = DAT_10383adb8 / 0.03;
        local_a8 = fVar25 * 0.0;
        local_c0 = (undefined *)CONCAT44(local_a8,fVar25);
        local_b0 = CONCAT44(fVar25,local_a8);
        fVar21 = (DAT_10383a180 + -0.5) * fVar25;
        local_90 = CONCAT44((DAT_10383a184 + -0.375) * fVar25,fVar21);
        puVar17 = &DAT_10383a7f0;
      }
      else {
        local_90 = CONCAT44(DAT_10383a184,DAT_10383a180);
        puVar17 = &DAT_10383a4d0;
        fVar21 = DAT_10383a180;
        local_88 = local_74;
      }
      if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
        fVar26 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
        fVar25 = 1.0;
        if (1.0 <= fVar26) {
          fVar25 = fVar26;
        }
        local_90 = CONCAT44(local_90._4_4_,(fVar21 + -0.5) * fVar25 + 0.5);
      }
      local_b8 = local_a8;
      FUN_100ab6584(DAT_10383adb0,puVar17,&local_c0);
    }
    if (DAT_10384b4b8 != '\0') {
      local_88 = local_74 + 1.0;
      local_c0 = (undefined *)0x3f800000;
      local_b8 = 0.0;
      local_b0 = 0x3f80000000000000;
      local_a8 = 0.0;
      local_a0 = 0;
      local_98 = 1.0;
      local_90 = 0;
      local_74 = local_88;
      FUN_100ab5618(&DAT_10384b4c0,&DAT_10383a4d0,&local_c0);
    }
    *(undefined1 *)((long)param_1 + 0x24) = 0;
  }
  _SDL_AtomicAdd(&DAT_103839800);
  _SDL_AtomicGet(&DAT_103839800);
  _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
  (**(code **)(*param_1 + 0x40))(param_1);
  (**(code **)(*param_1 + 8))(param_1);
  goto LAB_1008df3d3;
LAB_1008ddec7:
  for (; (undefined8 *)puVar11[2] != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[2]) {
  }
  FUN_1008dffc8(&DAT_1014b1920,puVar11);
  goto LAB_1008ddf82;
LAB_1008de0cd:
  for (; (undefined8 *)puVar11[2] != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[2]) {
  }
  FUN_1008dfe74(&DAT_1014b1938,puVar11);
  goto LAB_1008de191;
code_r0x0001008de200:
  std::string::operator=((string *)(puVar11 + 4),(string *)(puVar19 + 4));
  puVar11[0xe] = puVar19[0xe];
  puVar11[0xd] = puVar19[0xd];
  puVar11[0xc] = puVar19[0xc];
  puVar11[0xb] = puVar19[0xb];
  puVar11[10] = puVar19[10];
  puVar11[9] = puVar19[9];
  uVar7 = puVar19[7];
  puVar11[8] = puVar19[8];
  puVar11[7] = uVar7;
  puVar9 = (undefined8 *)puVar11[2];
  if (puVar9 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    puVar10 = (undefined8 *)*puVar9;
    if (puVar10 == puVar11) {
      *puVar9 = 0;
      while (puVar10 = (undefined8 *)puVar9[1], (undefined8 *)puVar9[1] != (undefined8 *)0x0) {
        do {
          puVar9 = puVar10;
          puVar10 = (undefined8 *)*puVar9;
        } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
      }
    }
    else {
      puVar9[1] = 0;
      while (puVar10 != (undefined8 *)0x0) {
        do {
          puVar9 = puVar10;
          puVar10 = (undefined8 *)*puVar9;
        } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
        puVar10 = (undefined8 *)puVar9[1];
      }
    }
  }
  uVar7 = FUN_1008dfab0(&local_80,(string *)(puVar11 + 4));
  FUN_1008dfb78(&DAT_1014b1950,local_80,uVar7,puVar11);
  puVar11 = (undefined8 *)puVar19[1];
  if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)puVar19[2];
    if ((undefined8 *)*puVar10 != puVar19) {
      do {
        puVar19 = (undefined8 *)puVar19[2];
        puVar10 = (undefined8 *)puVar19[2];
      } while ((undefined8 *)*puVar10 != puVar19);
    }
  }
  else {
    do {
      puVar10 = puVar11;
      puVar11 = (undefined8 *)*puVar10;
    } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
  }
  puVar19 = puVar10;
  puVar11 = puVar9;
  if (puVar9 == (undefined8 *)0x0) goto LAB_1008de315;
  goto LAB_1008de1ed;
}

