// Application::FrameMove()  macOS 0x10091c8f6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10091c8f6(long param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  void *pvVar4;
  uint *puVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  short *psVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  int *piVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  int local_284;
  long local_280;
  long local_278;
  uint local_26c;
  float local_268;
  float local_264;
  undefined8 *local_260;
  undefined1 local_258 [16];
  uint local_240;
  float local_23c;
  undefined *local_238;
  undefined1 local_230;
  undefined7 uStack_22f;
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_1038398d8 = *(double *)(param_1 + 0x30);
  _DAT_103886bfc = _DAT_103886bfc + 1;
  local_280 = param_1;
  if (DAT_1018450c8 != 0) {
    DAT_1012c2680 = 0.1;
    if ((float)_DAT_1038398d8 <= 0.1) {
      DAT_1012c2680 = (float)_DAT_1038398d8;
    }
    DAT_101843d90 = DAT_101843d90 + (long)(DAT_1012c2680 * 100000.0);
    local_258 = ZEXT416((uint)DAT_1012c2680);
    DAT_10383f00c = DAT_10145cb10;
    DAT_10145cb10 = -1;
    *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x32;
    DAT_10383efd4 = 0;
    (**(code **)(**(long **)(DAT_10383a168 + -8) + 0xb0))();
    _DAT_10383a188 = 0;
    if (DAT_10383a180 <= 0.01) {
      if (DAT_1014a4ee0 < 0) {
LAB_10091c9f7:
        _DAT_10383a188 = (ulong)(uint)(float)DAT_1014a4ee0;
        DAT_10383a190 = (float)DAT_1014a4ee0 + DAT_10383a190;
      }
    }
    else if (0.99 <= DAT_10383a180) {
      if (0 < DAT_1014a4ee0) goto LAB_10091c9f7;
    }
    else {
      DAT_10383a190 = 0.0;
    }
    if (DAT_10383a184 <= 0.01) {
      if (0 < DAT_1014a4ee4) {
LAB_10091ca46:
        _DAT_10383a188 = CONCAT44((float)DAT_1014a4ee4,_DAT_10383a188) ^ 0x8000000000000000;
        DAT_10383a194 = DAT_10383a194 - (float)DAT_1014a4ee4;
      }
    }
    else if (0.74 <= DAT_10383a184) {
      if (DAT_1014a4ee4 < 0) goto LAB_10091ca46;
    }
    else {
      DAT_10383a194 = 0.0;
    }
    _DAT_10383a1a0 = DAT_10384a0a8;
    _DAT_10383a198 = CONCAT44(DAT_10383a184,DAT_10383a180);
    uVar10 = _SDL_GetMouseState(&local_23c,&local_240);
    DAT_10383a180 = (float)(int)local_23c / (float)DAT_10383ad98;
    DAT_10383a184 = (1.0 - (float)(int)local_240 / (float)DAT_10383ad9c) * DAT_10383ad60;
    FUN_100926bbe(1);
    DAT_10383eff8 = '\0';
    _SDL_GetRelativeMouseState(&DAT_1014a4f28,&DAT_1014a4f2c);
    iVar26 = DAT_1014a4f2c;
    iVar12 = DAT_1014a4f28;
    iVar11 = DAT_1014a4f2c;
    iVar25 = DAT_1014a4f28;
    if (DAT_1014a4f2c != 0 || DAT_1014a4f28 != 0) {
      FUN_100926bbe(1);
      iVar11 = 0;
      iVar25 = 0;
    }
    local_260 = (undefined8 *)CONCAT44(local_260._4_4_,iVar11);
    if ((uVar10 & 1) == 0) {
      if ((DAT_1038399f8 & 1) != 0) {
        FUN_100926bbe(8);
        DAT_1038399f8 = 0;
      }
      bVar8 = false;
LAB_10091cb7c:
      bVar9 = bVar8;
    }
    else {
      bVar9 = true;
      bVar8 = true;
      if ((DAT_1038399f8 & 1) != 0) goto LAB_10091cb7c;
      FUN_100926bbe(0x10);
      if (0.4 <= (float)((&DAT_101843d90)[DAT_10383ad68] - _DAT_10383ad70) / 100000.0) {
        _DAT_10383ad70 = (&DAT_101843d90)[DAT_10383ad68];
      }
      else {
        FUN_100926bbe(0x200);
      }
      DAT_1038399f8 = 1;
    }
    fVar30 = (float)local_258._0_4_;
    if ((uVar10 & 4) == 0) {
      if (DAT_1038399f9 == '\x01') {
        FUN_100926bbe(0x20);
        DAT_1038399f9 = '\0';
        fVar30 = (float)local_258._0_4_;
      }
    }
    else if (!bVar9) {
      FUN_100926bbe(0x40);
      if (0.4 <= (float)((&DAT_101843d90)[DAT_10383ad78] - _DAT_10383ad80) / 100000.0) {
        _DAT_10383ad80 = (&DAT_101843d90)[DAT_10383ad78];
      }
      else {
        FUN_100926bbe(0x400);
      }
      DAT_1038399f9 = '\x01';
      fVar30 = (float)local_258._0_4_;
    }
    if ((uVar10 & 2) == 0) {
      if ((DAT_1038399fa & 1) != 0) {
        FUN_100926bbe(0x80);
        DAT_1038399fa = 0;
        fVar30 = (float)local_258._0_4_;
      }
    }
    else if ((DAT_1038399fa & 1) == 0) {
      FUN_100926bbe(0x100);
      if (0.4 <= (float)((&DAT_101843d90)[DAT_10383ad88] - _DAT_10383ad90) / 100000.0) {
        _DAT_10383ad90 = (&DAT_101843d90)[DAT_10383ad88];
      }
      else {
        FUN_100926bbe(0x800);
      }
      DAT_1038399fa = 1;
      fVar30 = (float)local_258._0_4_;
    }
    DAT_1014a4ee0 = iVar12;
    DAT_1014a4ee4 = iVar26;
    if ((DAT_10383eff8 == '\0') &&
       ((iVar25 != 0 || local_260._0_4_ != 0.0 || (DAT_1014a4f3e != 0 || _DAT_1014a4f3c != 0)))) {
      FUN_100926bbe(1);
      fVar30 = (float)local_258._0_4_;
    }
    if ((DAT_10383a178 != 0) && (0 < DAT_10383f00c)) {
      FUN_100926bbe(0x1000);
      fVar30 = (float)local_258._0_4_;
    }
    if (DAT_10383a168 != DAT_10383a160) {
      uVar20 = 0;
      do {
        (**(code **)(**(long **)(DAT_10383a160 + uVar20 * 8) + 0x40))();
        uVar20 = uVar20 + 1;
        fVar30 = (float)local_258._0_4_;
      } while (uVar20 < (ulong)(DAT_10383a168 - DAT_10383a160 >> 3));
    }
    lVar13 = 0;
    do {
      lVar16 = lVar13 * 4;
      fVar31 = *(float *)(lVar16 + 0x103849f1c);
      fVar6 = *(float *)(lVar16 + 0x103849f20);
      fVar7 = *(float *)(lVar16 + 0x103849f24);
      lVar16 = lVar13 * 4;
      (&DAT_103849f18)[lVar13] = (float)(&DAT_103849f18)[lVar13] + fVar30;
      *(float *)(lVar16 + 0x103849f1c) = fVar31 + fVar30;
      *(float *)(lVar16 + 0x103849f20) = fVar6 + fVar30;
      *(float *)(lVar16 + 0x103849f24) = fVar7 + fVar30;
      lVar13 = lVar13 + 4;
    } while (lVar13 != 0x20);
    fVar30 = (float)local_258._0_4_ * -0.1 + _DAT_10383f010;
    _DAT_10383f010 = 0.0;
    if (0.0 <= fVar30) {
      _DAT_10383f010 = fVar30;
    }
    if (DAT_10383eff9 != '\0') {
      DAT_10383eff8 = '\x01';
      FUN_100926bbe(0x20000);
      if (*(long **)(DAT_10383a168 + -8) != (long *)0x0) {
        (**(code **)(**(long **)(DAT_10383a168 + -8) + 8))();
        *(undefined8 *)(DAT_10383a168 + -8) = 0;
      }
      DAT_10383a168 = DAT_10383a168 + -8;
      DAT_10383eff9 = '\0';
    }
    if (((DAT_10383efc8 != '\0') && (0 < DAT_10384b8a4)) &&
       (0.0 < (float)((&DAT_101843d90)[DAT_10383efb8] - _DAT_10383efc0) / 100000.0)) {
      FUN_100ab16ee(&local_238,"");
      local_268 = 0.0;
      local_264 = 0.0;
      FUN_100a20a02(&local_238);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
    }
    *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x33;
    _memcpy(&DAT_1014a46d8,&DAT_1014a42d8,0x400);
    lVar13 = _SDL_GetKeyboardState(0);
    lVar16 = -4;
    do {
      if (((uint)lVar16 < 0xe3) && ((long)*(int *)(&DAT_100b4ec10 + lVar16 * 4) != -1)) {
        (&DAT_1014a42d8)[*(int *)(&DAT_100b4ec10 + lVar16 * 4)] =
             (uint)*(byte *)(lVar13 + 4 + lVar16);
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x1fc);
    _DAT_1014a4658 = 0;
    DAT_1014a4660 = 0;
    uVar20 = _SDL_GetRelativeMouseState(0,0);
    if ((uVar20 & 1) != 0) {
      _DAT_1014a4658 = CONCAT44(DAT_1014a465c,1);
    }
    if ((uVar20 & 4) != 0) {
      _DAT_1014a4658 = CONCAT44(1,DAT_1014a4658);
    }
    if ((uVar20 & 2) != 0) {
      DAT_1014a4660 = 1;
    }
    _DAT_1014a4690 = 0;
    if (DAT_1014a4f30 < 1) {
      if ((DAT_1014a4f30 < 0) &&
         (0.5 < (float)((&DAT_101843d90)[DAT_1014a4ef8] - _DAT_1014a4f00) / 100000.0)) {
        _DAT_1014a4690 = 0x100000000;
        _DAT_1014a4f00 = (&DAT_101843d90)[DAT_1014a4ef8];
      }
    }
    else if (0.5 < (float)((&DAT_101843d90)[DAT_1014a4ef8] - _DAT_1014a4f00) / 100000.0) {
      _DAT_1014a4690 = 1;
      _DAT_1014a4f00 = (&DAT_101843d90)[DAT_1014a4ef8];
    }
    if (DAT_1014a4f0c < 8) {
      DAT_1014a4ed8 = DAT_1014a4ed8 * 0.5;
      DAT_1014a4edc = DAT_1014a4edc * 0.5;
      DAT_1014a4f0c = DAT_1014a4f0c + 1;
    }
    if (DAT_1014a4ee0 != 0 || DAT_1014a4ee4 != 0) {
      fVar31 = (float)local_258._0_4_ * -50.0 + 1.0;
      fVar30 = 0.0;
      if (0.0 <= fVar31) {
        fVar30 = fVar31;
      }
      DAT_1014a4ed8 = (float)DAT_1014a4f28 + (float)DAT_1014a4ee0 + DAT_1014a4ed8 * fVar30;
      DAT_1014a4edc = (float)DAT_1014a4f2c + (float)DAT_1014a4ee4 + fVar30 * DAT_1014a4edc;
      fVar30 = DAT_1014a4ed8;
      if (DAT_1014a4ed8 <= -DAT_1014a4ed8) {
        fVar30 = -DAT_1014a4ed8;
      }
      fVar31 = DAT_1014a4edc;
      if (DAT_1014a4edc <= -DAT_1014a4edc) {
        fVar31 = -DAT_1014a4edc;
      }
      if (fVar30 <= fVar31) {
        fVar30 = fVar31;
      }
      if (30.0 < fVar30) {
        DAT_1014a4ed8 = DAT_1014a4ed8 * (30.0 / fVar30);
        DAT_1014a4edc = DAT_1014a4edc * (30.0 / fVar30);
      }
      DAT_1014a4f0c = 0;
    }
    lVar13 = -0x400;
    bVar9 = false;
    do {
      if (*(int *)(&DAT_1014a4ad8 + lVar13) != *(int *)((long)&DAT_1014a46d8 + lVar13)) {
        bVar9 = true;
      }
      lVar13 = lVar13 + 4;
    } while (lVar13 != 0);
    if (bVar9) {
      lVar13 = (&DAT_101843d90)[DAT_1014a4ee8];
      DAT_1014a4ef0 = lVar13 + 80000;
    }
    else {
      lVar13 = (&DAT_101843d90)[DAT_1014a4ee8];
    }
    DAT_1014a4f08 = 0.0 < (float)(lVar13 - DAT_1014a4ef0) / 100000.0;
    if ((bool)DAT_1014a4f08) {
      DAT_1014a4ef0 = lVar13 + 15000;
    }
    if (DAT_101465228 == 0) {
      if (0.5 < (float)((&DAT_101843d90)[DAT_101846ad0] - _DAT_101846ad8) / 100000.0) {
        if (DAT_101465224 == 0) {
          if (DAT_101846ac8 == '\0') {
            if (0.02 < DAT_101465150) {
              if (DAT_10184577c < 0) {
                if (DAT_101845778 != 0) {
                  uVar20 = (ulong)DAT_101846ae0;
                  if ((((long)uVar20 < 0) ||
                      (lVar13 = *(long *)(DAT_101845748 + uVar20 * 8),
                      (*(uint *)(lVar13 + 4) & DAT_101845778) == 0)) ||
                     ((DAT_101846aec != 0 && ((*(uint *)(lVar13 + 0xc) & DAT_101846aec) == 0)))) {
                    uVar20 = 0xffffffff;
                  }
                  if (DAT_101845750 - DAT_101845748 != 0) {
                    fVar30 = (float)DAT_101843d90 / 100000.0 + 1.0;
                    uVar19 = DAT_101845750 - DAT_101845748 >> 3;
                    uVar22 = uVar20 & 0xffffffff;
                    fVar31 = 0.0;
                    uVar15 = 0;
                    do {
                      if (((uVar22 != uVar15) &&
                          (puVar5 = *(uint **)(DAT_101845748 + uVar15 * 8),
                          (*puVar5 & DAT_101845778) != 0)) &&
                         ((DAT_101846aec == 0 || ((puVar5[2] & DAT_101846aec) != 0)))) {
                        fVar31 = fVar31 + (fVar30 - (float)puVar5[0x2a]) + 500.0;
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < uVar19);
                    if (0.0 < fVar31) {
                      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                      if (uVar19 != 0) {
                        fVar31 = fVar31 * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                          15817.0);
                        uVar20 = 0;
                        do {
                          if ((((uVar22 != uVar20) &&
                               (puVar5 = *(uint **)(DAT_101845748 + uVar20 * 8),
                               (*puVar5 & DAT_101845778) != 0)) &&
                              ((DAT_101846aec == 0 || ((puVar5[2] & DAT_101846aec) != 0)))) &&
                             (fVar31 = fVar31 - ((fVar30 - (float)puVar5[0x2a]) + 500.0),
                             fVar31 < 0.0)) goto LAB_10091eb56;
                          uVar20 = uVar20 + 1;
                        } while (uVar20 < uVar19);
                      }
                      goto LAB_10091e77c;
                    }
                  }
LAB_10091eb56:
                  if ((-1 < (int)uVar20) &&
                     (((DAT_101846b10 != '\0' ||
                       (**(char **)(DAT_101845748 + (long)(int)uVar20 * 8) < '\0')) ||
                      (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
                      (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.01))))
                  goto LAB_10091e61d;
                }
              }
              else {
                DAT_10184577c = -1;
LAB_10091e61d:
                DAT_101846b10 = '\0';
                local_238 = (undefined *)((ulong)local_238 & 0xffffffff00000000);
                FUN_100aad73a();
                if ((*(byte *)(*(long *)(DAT_101845748 + (long)DAT_101846ae0 * 8) + 1) & 1) != 0) {
                  DAT_101845778 = 0;
                }
              }
            }
          }
          else if (DAT_101846a78 == (void *)0x0) {
            FMOD::Sound::getOpenState
                      (DAT_101846a68,(FMOD_OPENSTATE *)&local_23c,(uint *)0x0,(bool *)0x0,
                       (bool *)0x0);
            if (local_23c == 2.8026e-45) {
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s");
            }
            else {
              if (local_23c == 0.0) {
                FMOD::System::playSound(DAT_101846728,0xffffffff,DAT_101846a68);
                if (DAT_101846a78 != (void *)0x0) {
                  FMOD::Channel::setPriority(DAT_101846a78,0);
                  FMOD::Channel::setCallback
                            (DAT_101846a78,
                             (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr
                              *)0x0);
                }
                goto LAB_10091e77c;
              }
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s : %d\n");
            }
            FUN_1008e045c(&DAT_10145cd20,&local_238);
            DAT_101846ac8 = '\0';
            DAT_101846a78 = (void *)0x0;
          }
          else {
            local_238 = (undefined *)CONCAT71(local_238._1_7_,1);
            FMOD::Channel::isPlaying(DAT_101846a78,(bool *)&local_238);
            if (((-1 < DAT_10184577c) && (DAT_10184577c == DAT_101846ae0)) && (0 < DAT_101845780)) {
              DAT_10184577c = -1;
            }
            if ((char)local_238 == '\0') {
LAB_10091d5aa:
              FMOD::Sound::release(DAT_101846a68);
              DAT_101846a68 = (void *)0x0;
              DAT_101846ac8 = '\0';
              DAT_101846a78 = (void *)0x0;
            }
            else {
              lVar13 = *(long *)(DAT_101845748 + (long)DAT_101846ae0 * 8);
              if ((*(byte *)(lVar13 + 1) & 1) == 0) {
                if ((-1 < DAT_10184577c) && (DAT_101845780 == 2)) goto LAB_10091d5aa;
                if ((DAT_101846ae8 == '\0') &&
                   ((((DAT_101845778 == 0 || ((*(uint *)(lVar13 + 4) & DAT_101845778) == 0)) ||
                     ((DAT_101846aec != 0 && ((*(uint *)(lVar13 + 0xc) & DAT_101846aec) == 0)))) ||
                    ((-1 < DAT_10184577c && (DAT_101845780 == 1)))))) {
                  _DAT_101846af8 = (&DAT_101843d90)[DAT_101846af0];
                  DAT_101846ae8 = '\x01';
                  DAT_101846b10 = '\x01';
                }
              }
            }
          }
LAB_10091e77c:
          if (DAT_101846ac9 == '\0') {
            if (-1 < DAT_101845784) {
              if (0.02 < DAT_101465150) {
                local_238 = (undefined *)CONCAT44(local_238._4_4_,1);
                FUN_100aad73a();
              }
              DAT_101845784 = -1;
            }
          }
          else if (DAT_101846a80 == (void *)0x0) {
            FMOD::Sound::getOpenState
                      (DAT_101846a70,(FMOD_OPENSTATE *)&local_23c,(uint *)0x0,(bool *)0x0,
                       (bool *)0x0);
            if (local_23c == 2.8026e-45) {
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s");
            }
            else {
              if (local_23c == 0.0) {
                FMOD::System::playSound(DAT_101846728,0xffffffff,DAT_101846a70);
                _DAT_101846b08 = (&DAT_101843d90)[DAT_101846b00];
                if (DAT_101846a80 != (void *)0x0) {
                  FMOD::Channel::setPriority(DAT_101846a80,0);
                  FMOD::Channel::setCallback
                            (DAT_101846a80,
                             (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr
                              *)0x0);
                }
                goto LAB_10091d272;
              }
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s : %d\n");
            }
            FUN_1008e045c(&DAT_10145cd20,&local_238);
            DAT_101846ac9 = '\0';
            DAT_101846a80 = (void *)0x0;
          }
          else {
            FMOD::Sound::getLength(DAT_101846a70,(uint *)&local_238,1);
            FMOD::Channel::getPosition(DAT_101846a80,(uint *)&local_23c,1);
            local_240 = CONCAT31(local_240._1_3_,1);
            FMOD::Channel::isPlaying(DAT_101846a80,(bool *)&local_240);
            if ((local_240._0_1_ == false) || ((uint)local_238._0_4_ <= (uint)local_23c)) {
              FMOD::Sound::release(DAT_101846a70);
              DAT_101846a70 = (void *)0x0;
              DAT_101846ac9 = '\0';
              DAT_101846a80 = (void *)0x0;
            }
          }
        }
LAB_10091d272:
        puVar21 = &DAT_101845788;
        lVar13 = 0x20b;
        lVar16 = 0;
        do {
          if ((*(void **)(&DAT_1018456f0 + lVar13 * 8) != (void *)0x0) &&
             (FMOD::Sound::getOpenState
                        (*(void **)(&DAT_1018456f0 + lVar13 * 8),(FMOD_OPENSTATE *)&local_23c,
                         (uint *)0x0,(bool *)0x0,(bool *)0x0), local_23c == 0.0)) {
            local_238 = (undefined *)0x0;
            iVar12 = FMOD::System::playSound
                               (DAT_101846728,0xffffffff,
                                *(undefined8 *)(&DAT_1018456f0 + lVar13 * 8));
            puVar2 = (undefined4 *)*puVar21;
            if ((iVar12 == 0) && (local_238 != (undefined *)0x0)) {
              if (puVar2 != (undefined4 *)0x0) {
                FMOD::Channel::getIndex(local_238,(int *)&local_240);
                *(uint *)*puVar21 = local_240;
              }
              FMOD::Sound::getLength(*(void **)(&DAT_1018456f0 + lVar13 * 8),&local_240,1);
              local_260 = puVar21 + 1;
              lVar27 = (long)*(int *)(puVar21 + 1);
              FMOD::Sound::getDefaults
                        (*(void **)(&DAT_1018456f0 + lVar13 * 8),
                         (float *)(*(long *)(DAT_101845760 + lVar27 * 8) + 0xa8),&local_268,
                         &local_264,&local_284);
              lVar28 = *(long *)(DAT_101845760 + lVar27 * 8);
              uVar10 = *(uint *)(lVar28 + 4) >> 4 & 0xf;
              iVar12 = (int)((float)uVar10 * 0.0625 * 250.0);
              if (uVar10 == 0) {
                iVar12 = 0x4e;
              }
              FMOD::Sound::setDefaults
                        (*(void **)(&DAT_1018456f0 + lVar13 * 8),*(float *)(lVar28 + 0xa8),local_268
                         ,local_264,iVar12);
              FMOD::Sound::getLength(*(void **)(&DAT_1018456f0 + lVar13 * 8),&local_26c,2);
              lVar28 = *(long *)(DAT_101845760 + lVar27 * 8);
              *(float *)(lVar28 + 8) = (float)local_26c / *(float *)(lVar28 + 0xa8);
              *(uint *)(lVar28 + 0xac) = local_26c;
              FUN_100aad51c(local_238,puVar21);
              puVar14 = local_260;
            }
            else {
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0xffffffff;
              }
              FMOD::Sound::release(*(void **)(&DAT_1018456f0 + lVar13 * 8));
              puVar14 = &DAT_101845790 + lVar16 * 5;
            }
            *(undefined8 *)(&DAT_1018456f0 + lVar13 * 8) = 0;
            *puVar21 = 0;
            *(undefined4 *)puVar14 = 0xffffffff;
            *(undefined4 *)((long)puVar21 + 0xc) = 0;
            puVar21[2] = 0;
            puVar21[3] = 0;
            puVar21[4] = 0x3f800000;
          }
          lVar16 = lVar16 + 1;
          puVar21 = puVar21 + 5;
          lVar13 = lVar13 + 1;
        } while (lVar13 != 0x26f);
        _DAT_101846ad8 = (&DAT_101843d90)[DAT_101846ad0];
      }
      if (DAT_101465224 == 0) {
        fVar30 = DAT_101465150;
        if (DAT_101846ae8 != '\0') {
          fVar30 = (float)((&DAT_101843d90)[DAT_101846af0] - _DAT_101846af8) / 100000.0;
          if (fVar30 <= 5.0) {
            fVar30 = fVar30 / 5.0;
            fVar31 = 1.0;
            if (fVar30 <= 1.0) {
              fVar31 = fVar30;
            }
            fVar30 = DAT_101465150 *
                     (float)(-(uint)(fVar30 < 0.0) & 0x3f800000 |
                            ~-(uint)(fVar30 < 0.0) & (uint)(1.0 - fVar31));
          }
          else {
            FMOD::Sound::release(DAT_101846a68);
            DAT_101846a68 = (void *)0x0;
            DAT_101846ac8 = '\0';
            DAT_101846a78 = (void *)0x0;
            DAT_101846ae8 = '\0';
            fVar30 = 0.0;
          }
        }
        local_260 = (undefined8 *)CONCAT44(local_260._4_4_,fVar30);
        if (DAT_101846ac9 != '\0') {
          FMOD::Channel::setVolume(DAT_101846a80,DAT_101465150);
        }
        if (DAT_101846a78 != (void *)0x0) {
          FMOD::Channel::getVolume(DAT_101846a78,(float *)&local_238);
          fVar30 = local_260._0_4_;
          if ((local_260._0_4_ != local_238._0_4_) || (NAN(local_260._0_4_) || NAN(local_238._0_4_))
             ) {
            if (DAT_101846ac9 != '\0') goto LAB_10091d66b;
          }
          else {
            if (DAT_101846ac9 == '\0') goto LAB_10091d6e4;
LAB_10091d66b:
            fVar31 = (float)((&DAT_101843d90)[DAT_101846b00] - _DAT_101846b08) / 100000.0;
            if (fVar31 <= 5.0) {
              fVar31 = fVar31 / 5.0;
              fVar30 = 1.0;
              if (fVar31 <= 1.0) {
                fVar30 = fVar31;
              }
              fVar30 = local_260._0_4_ *
                       (float)(-(uint)(fVar31 < 0.0) & 0x3f800000 |
                              ~-(uint)(fVar31 < 0.0) & (uint)(1.0 - fVar30));
            }
            else {
              DAT_101845778 = 0;
            }
          }
          FMOD::Channel::setVolume(DAT_101846a78,fVar30);
        }
      }
LAB_10091d6e4:
      FMOD::System::update(DAT_101846728);
    }
    lVar13 = DAT_1018450c8;
    *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x34;
    if (DAT_101464ca8 == 1) {
      local_238 = (undefined *)CONCAT71(local_238._1_7_,1);
      FUN_100a12f06();
      lVar13 = DAT_1018450c8;
    }
    uVar10 = DAT_101464ca8;
    *(undefined4 *)(lVar13 + 0x40) = 0x35;
    if ((uVar10 | 1) == 3) {
      FUN_100a481ee();
      FUN_100a520f2();
      lVar13 = DAT_1018450c8;
    }
    uVar20 = DAT_101846c40 + -1 + DAT_101846c38;
    local_278 = (long)*(int *)(*(long *)(DAT_101846c20 + (uVar20 >> 10) * 8) +
                              (ulong)((uint)uVar20 & 0x3ff) * 4);
    *(undefined4 *)(lVar13 + 0x40) = 0x36;
    if ((((((DAT_1014a4620 == 0 || DAT_1014a454c == 0 && DAT_1014a434c == 0) || DAT_1014a4a20 != 0)
          && (DAT_101465204 != 0)) && (DAT_1014a454c != 0 || DAT_1014a434c != 0)) &&
        ((DAT_1014a4394 != 0 && (DAT_1014a43b0 != 0 || DAT_1014a4380 != 0)))) &&
       (DAT_1014a4794 == 0)) {
      FUN_10092634c();
      uVar20 = DAT_101846c40 + -1 + DAT_101846c38;
      FUN_1009249b0(&DAT_101846b18,
                    *(undefined4 *)
                     (*(long *)(DAT_101846c20 + (uVar20 >> 10) * 8) +
                     (ulong)((uint)uVar20 & 0x3ff) * 4));
      FUN_100ab16ee(&local_238,"Menu variables are loaded...");
      local_23c = -NAN;
      FUN_100a1fcde(&local_238,&local_23c,0);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
      FUN_10092565e();
      _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
      _DAT_10145cb28 = 0x2f;
      FUN_100ab16ee(&local_238,&DAT_10145cb20);
      FUN_100925760(&local_238);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
      FUN_100925760(&DAT_103839490);
      uVar20 = DAT_101846c40 + -1 + DAT_101846c38;
      FUN_1009249b0(&DAT_101846b18,
                    *(undefined4 *)
                     (*(long *)(DAT_101846c20 + (uVar20 >> 10) * 8) +
                     (ulong)((uint)uVar20 & 0x3ff) * 4));
      FUN_100ab16ee(&local_238,"Language files are loaded...");
      local_23c = -NAN;
      FUN_100a1fcde(&local_238,&local_23c,0);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
      if (DAT_101465204 != 0) {
        FUN_10092448c();
        uVar20 = DAT_101846c40 + -1 + DAT_101846c38;
        FUN_1009249b0(&DAT_101846b18,
                      *(undefined4 *)
                       (*(long *)(DAT_101846c20 + (uVar20 >> 10) * 8) +
                       (ulong)((uint)uVar20 & 0x3ff) * 4));
        FUN_100ab16ee(&local_238,"Skyboxes are loaded...");
        local_23c = -NAN;
        FUN_100a1fcde(&local_238,&local_23c,0);
        if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
          _free((undefined1 *)CONCAT71(uStack_22f,local_230));
        }
      }
    }
    local_238 = &DAT_10145c1a0;
    local_230 = 1;
    FUN_100a64712(&DAT_10145c1a0,1);
    if (0 < DAT_10145d630) {
      puVar21 = (undefined8 *)0x0;
      do {
        local_23c = 0.0;
        local_240 = CONCAT31(local_240._1_3_,0x7c);
        lVar13 = FUN_100ab1f5c(&DAT_10145d170 + (long)puVar21 * 0x26,&local_240,&local_23c);
        lVar16 = (long)(int)local_23c;
        local_260 = puVar21;
        if (lVar16 < 1) {
          iVar26 = 0;
          iVar12 = 0;
        }
        else {
          lVar28 = 0;
          iVar12 = 0;
          iVar26 = 0;
          do {
            lVar27 = lVar28 * 0x98;
            lVar24 = (long)*(int *)(lVar13 + 0x14 + lVar27);
            iVar11 = 0;
            if (0 < lVar24) {
              pcVar3 = *(char **)(lVar13 + 8 + lVar27);
              iVar25 = 0;
              lVar23 = 0;
              bVar9 = false;
              do {
                if ((lVar23 == 0) && (*pcVar3 == '-')) {
                  bVar9 = true;
                }
                else {
                  cVar1 = pcVar3[lVar23];
                  if ((byte)(cVar1 - 0x30U) < 10) {
                    iVar25 = cVar1 + -0x30 + iVar25 * 10;
                  }
                  else if ((cVar1 != '\r') && (cVar1 != '\n')) {
                    if (iVar12 < 0x80) {
                      FUN_100ab1816(&DAT_10145fb38 + (long)iVar12 * 0x26,lVar13 + lVar27);
                      iVar12 = iVar12 + 1;
                    }
                    goto LAB_10091db14;
                  }
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 < lVar24);
              iVar11 = -iVar25;
              if (!bVar9) {
                iVar11 = iVar25;
              }
            }
            if (iVar26 < 0x80) {
              (&DAT_10145d738)[iVar26] = (long)iVar11;
              iVar26 = iVar26 + 1;
            }
LAB_10091db14:
            lVar28 = lVar28 + 1;
          } while (lVar28 != lVar16);
        }
        FUN_1008eb6ae(DAT_1018450c0,0x30,iVar26,iVar12);
        if (*(long *)(lVar13 + -8) != 0) {
          lVar16 = *(long *)(lVar13 + -8) * 0x98;
          do {
            pvVar4 = *(void **)(lVar13 + -0x90 + lVar16);
            if ((void *)(lVar13 + -0x80 + lVar16) != pvVar4) {
              _free(pvVar4);
            }
            lVar16 = lVar16 + -0x98;
          } while (lVar16 != 0);
        }
        operator_delete__((void *)(lVar13 + -8));
        puVar21 = (undefined8 *)((long)local_260 + 1);
      } while ((long)puVar21 < (long)DAT_10145d630);
      DAT_10145d630 = 0;
    }
    FUN_1008df9c8(&local_238);
    (**(code **)(*(long *)(&DAT_101846b18)[local_278] + 0x30))();
    *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x37;
    local_238 = &DAT_10145c148;
    local_230 = 1;
    FUN_100a64712(&DAT_10145c148,1);
    if (DAT_102822430 == DAT_102822428) {
      lVar16 = DAT_102822430;
    }
    else {
      lVar28 = 0;
      uVar20 = 0;
      lVar13 = DAT_102822430;
      lVar16 = DAT_102822428;
      do {
        if ((&DAT_101846f28)[(long)*(int *)(lVar16 + lVar28) * 0x40f2] != 0) {
          FUN_100a23144(lVar16 + lVar28);
          lVar13 = DAT_102822430;
          lVar16 = DAT_102822428;
        }
        uVar20 = uVar20 + 1;
        lVar28 = lVar28 + 4;
      } while (uVar20 < (ulong)(lVar13 - lVar16 >> 2));
    }
    DAT_102822430 = lVar16;
    FUN_1008df9c8(&local_238);
    lVar13 = DAT_1018450c8;
    if (DAT_1018450c8 != 0) {
      *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x2e;
    }
    if ((DAT_101464ca8 | 1) == 3) {
      local_238 = &DAT_10145c148;
      local_230 = 1;
      FUN_100a64712(&DAT_10145c148,1);
      if (DAT_102822418 == DAT_102822410) {
        lVar16 = DAT_102822418;
      }
      else {
        lVar28 = 0;
        uVar20 = 0;
        lVar13 = DAT_102822418;
        lVar16 = DAT_102822410;
        do {
          if ((&DAT_101846f28)[(long)*(int *)(lVar16 + lVar28) * 0x40f2] != 0) {
            FUN_100a4954c(lVar16 + lVar28);
            lVar13 = DAT_102822418;
            lVar16 = DAT_102822410;
          }
          uVar20 = uVar20 + 1;
          lVar28 = lVar28 + 4;
        } while (uVar20 < (ulong)(lVar13 - lVar16 >> 2));
      }
      lVar13 = DAT_1018450c8;
      DAT_102822390 = DAT_102822390 + 1;
      local_23c = 0.0;
      local_240 = DAT_101465114 * *(int *)(DAT_1018450c8 + 8);
      DAT_102822418 = lVar16;
      FUN_1008eed4c();
      if (0 < *(int *)(lVar13 + 8)) {
        uVar10 = 0;
        iVar12 = 0;
        do {
          iVar26 = DAT_102822390;
          lVar16 = DAT_1028220d0;
          if ((int)uVar10 < *(int *)(lVar13 + 0xc)) {
            lVar28 = *(long *)(*(long *)(lVar13 + 0x28) + (ulong)(uVar10 >> 4) * 8);
            lVar27 = (ulong)(uVar10 & 0xf) * 0x94a0;
            if (*(int *)(lVar28 + 8 + lVar27) != 0) {
              lVar24 = (long)(iVar12 + 3) * 0x30;
              iVar11 = *(int *)(lVar28 + 0x308 + lVar27);
              if (*(int *)(DAT_1028220d0 + lVar24) != iVar11) {
                *(int *)(DAT_1028220d0 + lVar24) = iVar11;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar26;
              }
              iVar11 = DAT_102822390;
              iVar26 = *(int *)(lVar28 + 0xa00 + lVar27);
              lVar24 = (long)(iVar12 + 8) * 0x30;
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              iVar26 = *(int *)(lVar28 + 0xa04 + lVar27);
              lVar24 = (long)(iVar12 + 9) * 0x30;
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 10) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9240 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0xb) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9244 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0xc) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x923c + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0xd) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x928c + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0xe) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9a8 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0xf) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9b0 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x10) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9b8 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x11) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9c0 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x12) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9a4 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x13) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9ac + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x14) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9b4 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x15) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x9bc + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x16) * 0x30;
              iVar26 = *(int *)(lVar28 + 0xa14 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x17) * 0x30;
              iVar26 = *(int *)(lVar28 + 0xa18 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x18) * 0x30;
              iVar26 = *(int *)(lVar28 + 0xa1c + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x19) * 0x30;
              iVar26 = *(int *)(lVar28 + 0xa20 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x1a) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x368 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              lVar24 = (long)(iVar12 + 0x1b) * 0x30;
              iVar26 = *(int *)(lVar28 + 0x984 + lVar27);
              if (*(int *)(lVar16 + lVar24) != iVar26) {
                *(int *)(lVar16 + lVar24) = iVar26;
                *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
              }
              if (0x1c < DAT_101465114) {
                lVar24 = (long)(iVar12 + 0x1c) * 0x30;
                uVar18 = (uint)*(byte *)(lVar28 + 0x138 + lVar27);
                if (*(uint *)(lVar16 + lVar24) != uVar18) {
                  *(uint *)(lVar16 + lVar24) = uVar18;
                  *(int *)(lVar16 + 0x2c + lVar24) = iVar11;
                }
              }
            }
          }
          iVar12 = iVar12 + DAT_101465114;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < *(int *)(lVar13 + 8));
      }
      local_23c = 1.4013e-45;
      local_240 = 500;
      FUN_1008eed4c();
      iVar12 = DAT_102822390;
      lVar13 = DAT_1028220e8;
      psVar17 = &DAT_101856438;
      lVar16 = 0;
      do {
        if (*(int *)(lVar13 + lVar16) != (int)*psVar17) {
          *(int *)(lVar13 + lVar16) = (int)*psVar17;
          *(int *)(lVar13 + 0x2c + lVar16) = iVar12;
        }
        if (*(uint *)(lVar13 + 0x38 + lVar16) != (uint)(ushort)psVar17[3]) {
          *(uint *)(lVar13 + 0x38 + lVar16) = (uint)(ushort)psVar17[3];
          *(int *)(lVar13 + 0x5c + lVar16) = iVar12;
        }
        lVar16 = lVar16 + 0x60;
        psVar17 = psVar17 + 0x81e4;
      } while (lVar16 != 24000);
      FUN_100a51066();
      FUN_1008df9c8(&local_238);
      lVar13 = DAT_1018450c8;
    }
    if (lVar13 != 0) {
      *(undefined4 *)(lVar13 + 0x40) = 0x2f;
    }
    if (DAT_101464ca8 == 1) {
      local_238 = &DAT_10145c148;
      local_230 = 1;
      FUN_100a64712(&DAT_10145c148,1);
      if (DAT_102822418 == DAT_102822410) {
        lVar13 = DAT_102822418;
      }
      else {
        uVar20 = 0;
        lVar13 = DAT_102822410;
        lVar16 = DAT_102822418;
        do {
          if ((&DAT_101846f28)[(long)*(int *)(lVar13 + uVar20 * 4) * 0x40f2] != 0) {
            FUN_100a15708();
            lVar13 = DAT_102822410;
            lVar16 = DAT_102822418;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < (ulong)(lVar16 - lVar13 >> 2));
      }
      DAT_102822418 = lVar13;
      FUN_1008df9c8(&local_238);
      FUN_100a15772();
    }
    if (DAT_101464ca8 != 0) {
      dVar32 = (double)FUN_100906ccc(5);
      local_258._0_8_ = dVar32;
      if (1.0 < dVar32 - _DAT_10145c418) {
        if (DAT_101464ca8 != 1) {
          lVar13 = 1;
          lVar16 = 0;
          iVar12 = 0;
          do {
            if (*(int *)((long)&DAT_1018572f0 + lVar16) == 2) {
              iVar26 = *(int *)((long)&DAT_10186685c + lVar16);
              iVar11 = *(int *)((long)&DAT_101866858 + lVar16);
              *(undefined4 *)((long)&DAT_101866858 + lVar16) =
                   *(undefined4 *)((long)&DAT_101866854 + lVar16);
              *(undefined4 *)((long)&DAT_101866854 + lVar16) = 0;
              *(undefined4 *)((long)&DAT_10186685c + lVar16) = 0;
              uVar10 = (uint)((double)*(uint *)((long)&DAT_10186684c + lVar16) /
                             ((double)local_258._0_8_ - _DAT_10145c418));
              *(uint *)((long)&DAT_101866850 + lVar16) = uVar10;
              if ((float)iVar26 / (float)iVar11 <= 0.3) {
                piVar29 = (int *)(lVar13 * 0x103c8 + 0x10185646c);
                if ((float)*(int *)((long)&DAT_101866834 + lVar16) * 0.8 < (float)uVar10) {
                  *(int *)((long)&DAT_101866834 + lVar16) =
                       *(int *)((long)&DAT_101866834 + lVar16) + 1000;
                }
              }
              else {
                piVar29 = (int *)((long)&DAT_101866834 + lVar16);
                iVar26 = (int)((float)*piVar29 * 0.9);
                if (iVar26 < 3000) {
                  iVar26 = 3000;
                }
                *piVar29 = iVar26;
              }
              FUN_100909eec();
              iVar12 = iVar12 + *piVar29;
              *(undefined4 *)((long)&DAT_10186684c + lVar16) = 0;
            }
            lVar13 = lVar13 + 1;
            lVar16 = lVar16 + 0x103c8;
          } while (lVar16 != 0xfcad88);
          if (DAT_10145c218 < iVar12) {
            local_260 = (undefined8 *)CONCAT44(local_260._4_4_,(float)DAT_10145c218 / (float)iVar12)
            ;
            lVar13 = 0;
            do {
              if (*(int *)((long)&DAT_1018572f0 + lVar13) == 2) {
                iVar12 = (int)((float)*(int *)((long)&DAT_101866834 + lVar13) * local_260._0_4_);
                if (iVar12 < 3000) {
                  iVar12 = 3000;
                }
                *(int *)((long)&DAT_101866834 + lVar13) = iVar12;
                FUN_100909eec();
              }
              lVar13 = lVar13 + 0x103c8;
            } while (lVar13 != 0xfcad88);
          }
        }
        local_238 = &DAT_10145c148;
        local_230 = 1;
        FUN_100a64712(&DAT_10145c148,1);
        _DAT_10145c430 = DAT_10145c428;
        DAT_10145c428 = 0;
        FUN_1008df9c8(&local_238);
        _DAT_10145c42c = DAT_10145c424;
        DAT_10145c424 = 0;
        _DAT_10145c418 = (double)local_258._0_8_;
      }
    }
    if (DAT_1018450c8 != 0) {
      *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x30;
    }
  }
  if (DAT_101465204 != 0) {
    if (DAT_1014a435c != 0) {
      if ((DAT_1014a475c == 0) && (DAT_1014a434c != 0 || DAT_1014a454c != 0)) {
        if (DAT_102822d78 == '\x01') {
          FUN_100922fa8();
          FUN_100ab16ee(&local_238,"Effect file recompiled.");
          local_23c = -NAN;
          FUN_100a1fcde(&local_238,&local_23c,0);
          if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
            _free((undefined1 *)CONCAT71(uStack_22f,local_230));
          }
          FUN_100a5f0b2();
        }
        FUN_1008f26d2();
      }
      if (DAT_101465204 == 0) goto LAB_10091e5b4;
    }
    if ((((DAT_1014a43a0 != 0) && (DAT_1014a47a0 == 0)) &&
        (DAT_1014a434c != 0 || DAT_1014a454c != 0)) && (DAT_1014a4380 != 0 || DAT_1014a43b0 != 0)) {
      FUN_1009230eb();
      FUN_100ab16ee(&local_238,"Animation data restored.");
      local_23c = -NAN;
      FUN_100a1fcde(&local_238,&local_23c,0);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
    }
  }
LAB_10091e5b4:
  if (DAT_10383948c == '\x01') {
    *(undefined1 *)(local_280 + 0x11) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

