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
  int iVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  long lVar27;
  int iVar28;
  long lVar29;
  int *piVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  uint local_26c;
  float local_268;
  float local_264;
  undefined8 *local_260;
  undefined1 local_258 [16];
  int local_240;
  uint local_23c;
  int *local_238;
  undefined1 local_230;
  undefined7 uStack_22f;
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_1038398d8 = *(double *)(param_1 + 0x30);
  _DAT_103886bfc = _DAT_103886bfc + 1;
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
    DAT_10383a184 = (1.0 - (float)local_240 / (float)DAT_10383ad9c) * DAT_10383ad60;
    FUN_100926bbe(1);
    DAT_10383eff8 = '\0';
    _SDL_GetRelativeMouseState(&DAT_1014a4f28,&DAT_1014a4f2c);
    iVar12 = DAT_1014a4f2c;
    iVar11 = DAT_1014a4f28;
    iVar28 = DAT_1014a4f2c;
    iVar18 = DAT_1014a4f28;
    if (DAT_1014a4f2c != 0 || DAT_1014a4f28 != 0) {
      FUN_100926bbe(1);
      iVar28 = 0;
      iVar18 = 0;
    }
    local_260 = (undefined8 *)CONCAT44(local_260._4_4_,iVar28);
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
    fVar31 = (float)local_258._0_4_;
    if ((uVar10 & 4) == 0) {
      if (DAT_1038399f9 == '\x01') {
        FUN_100926bbe(0x20);
        DAT_1038399f9 = '\0';
        fVar31 = (float)local_258._0_4_;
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
      fVar31 = (float)local_258._0_4_;
    }
    if ((uVar10 & 2) == 0) {
      if ((DAT_1038399fa & 1) != 0) {
        FUN_100926bbe(0x80);
        DAT_1038399fa = 0;
        fVar31 = (float)local_258._0_4_;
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
      fVar31 = (float)local_258._0_4_;
    }
    DAT_1014a4ee0 = iVar11;
    DAT_1014a4ee4 = iVar12;
    if ((DAT_10383eff8 == '\0') &&
       ((iVar18 != 0 || local_260._0_4_ != 0.0 || (DAT_1014a4f3e != 0 || _DAT_1014a4f3c != 0)))) {
      FUN_100926bbe(1);
      fVar31 = (float)local_258._0_4_;
    }
    if ((DAT_10383a178 != 0) && (0 < DAT_10383f00c)) {
      FUN_100926bbe(0x1000);
      fVar31 = (float)local_258._0_4_;
    }
    if (DAT_10383a168 != DAT_10383a160) {
      uVar21 = 0;
      do {
        (**(code **)(**(long **)(DAT_10383a160 + uVar21 * 8) + 0x40))();
        uVar21 = uVar21 + 1;
        fVar31 = (float)local_258._0_4_;
      } while (uVar21 < (ulong)(DAT_10383a168 - DAT_10383a160 >> 3));
    }
    lVar13 = 0;
    do {
      lVar16 = lVar13 * 4;
      fVar32 = *(float *)(lVar16 + 0x103849f1c);
      fVar6 = *(float *)(lVar16 + 0x103849f20);
      fVar7 = *(float *)(lVar16 + 0x103849f24);
      lVar16 = lVar13 * 4;
      (&DAT_103849f18)[lVar13] = (float)(&DAT_103849f18)[lVar13] + fVar31;
      *(float *)(lVar16 + 0x103849f1c) = fVar32 + fVar31;
      *(float *)(lVar16 + 0x103849f20) = fVar6 + fVar31;
      *(float *)(lVar16 + 0x103849f24) = fVar7 + fVar31;
      lVar13 = lVar13 + 4;
    } while (lVar13 != 0x20);
    fVar31 = (float)local_258._0_4_ * -0.1 + _DAT_10383f010;
    _DAT_10383f010 = 0.0;
    if (0.0 <= fVar31) {
      _DAT_10383f010 = fVar31;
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
    uVar21 = _SDL_GetRelativeMouseState(0,0);
    if ((uVar21 & 1) != 0) {
      _DAT_1014a4658 = CONCAT44(DAT_1014a465c,1);
    }
    if ((uVar21 & 4) != 0) {
      _DAT_1014a4658 = CONCAT44(1,DAT_1014a4658);
    }
    if ((uVar21 & 2) != 0) {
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
      fVar32 = (float)local_258._0_4_ * -50.0 + 1.0;
      fVar31 = 0.0;
      if (0.0 <= fVar32) {
        fVar31 = fVar32;
      }
      DAT_1014a4ed8 = (float)DAT_1014a4f28 + (float)DAT_1014a4ee0 + DAT_1014a4ed8 * fVar31;
      DAT_1014a4edc = (float)DAT_1014a4f2c + (float)DAT_1014a4ee4 + fVar31 * DAT_1014a4edc;
      fVar31 = DAT_1014a4ed8;
      if (DAT_1014a4ed8 <= -DAT_1014a4ed8) {
        fVar31 = -DAT_1014a4ed8;
      }
      fVar32 = DAT_1014a4edc;
      if (DAT_1014a4edc <= -DAT_1014a4edc) {
        fVar32 = -DAT_1014a4edc;
      }
      if (fVar31 <= fVar32) {
        fVar31 = fVar32;
      }
      if (30.0 < fVar31) {
        DAT_1014a4ed8 = DAT_1014a4ed8 * (30.0 / fVar31);
        DAT_1014a4edc = DAT_1014a4edc * (30.0 / fVar31);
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
                  uVar21 = (ulong)DAT_101846ae0;
                  if ((((long)uVar21 < 0) ||
                      (lVar13 = *(long *)(DAT_101845748 + uVar21 * 8),
                      (*(uint *)(lVar13 + 4) & DAT_101845778) == 0)) ||
                     ((DAT_101846aec != 0 && ((*(uint *)(lVar13 + 0xc) & DAT_101846aec) == 0)))) {
                    uVar21 = 0xffffffff;
                  }
                  if (DAT_101845750 - DAT_101845748 != 0) {
                    fVar31 = (float)DAT_101843d90 / 100000.0 + 1.0;
                    uVar20 = DAT_101845750 - DAT_101845748 >> 3;
                    uVar23 = uVar21 & 0xffffffff;
                    fVar32 = 0.0;
                    uVar15 = 0;
                    do {
                      if (((uVar23 != uVar15) &&
                          (puVar5 = *(uint **)(DAT_101845748 + uVar15 * 8),
                          (*puVar5 & DAT_101845778) != 0)) &&
                         ((DAT_101846aec == 0 || ((puVar5[2] & DAT_101846aec) != 0)))) {
                        fVar32 = fVar32 + (fVar31 - (float)puVar5[0x2a]) + 500.0;
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < uVar20);
                    if (0.0 < fVar32) {
                      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                      if (uVar20 != 0) {
                        fVar32 = fVar32 * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                          15817.0);
                        uVar21 = 0;
                        do {
                          if ((((uVar23 != uVar21) &&
                               (puVar5 = *(uint **)(DAT_101845748 + uVar21 * 8),
                               (*puVar5 & DAT_101845778) != 0)) &&
                              ((DAT_101846aec == 0 || ((puVar5[2] & DAT_101846aec) != 0)))) &&
                             (fVar32 = fVar32 - ((fVar31 - (float)puVar5[0x2a]) + 500.0),
                             fVar32 < 0.0)) goto LAB_10091eb56;
                          uVar21 = uVar21 + 1;
                        } while (uVar21 < uVar20);
                      }
                      goto LAB_10091e77c;
                    }
                  }
LAB_10091eb56:
                  if ((-1 < (int)uVar21) &&
                     (((DAT_101846b10 != '\0' ||
                       (**(char **)(DAT_101845748 + (long)(int)uVar21 * 8) < '\0')) ||
                      (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
                      (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.01))))
                  goto LAB_10091e61d;
                }
              }
              else {
                DAT_10184577c = -1;
LAB_10091e61d:
                DAT_101846b10 = '\0';
                local_238 = (int *)((ulong)local_238 & 0xffffffff00000000);
                FUN_100aad73a();
                if ((*(byte *)(*(long *)(DAT_101845748 + (long)DAT_101846ae0 * 8) + 1) & 1) != 0) {
                  DAT_101845778 = 0;
                }
              }
            }
          }
          else if (DAT_101846a78 == (float *)0x0) {
            FMOD::Sound::getOpenState(DAT_101846a68,&local_23c,(bool *)0x0,(bool *)0x0);
            if (local_23c == 2) {
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s");
            }
            else {
              if (local_23c == 0) {
                FMOD::System::playSound(DAT_101846728,0xffffffff,DAT_101846a68);
                if (DAT_101846a78 != (float *)0x0) {
                  FMOD::Channel::setPriority((int)DAT_101846a78);
                  FMOD::Channel::setCallback
                            ((_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr
                              *)DAT_101846a78);
                }
                goto LAB_10091e77c;
              }
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s : %d\n");
            }
            FUN_1008e045c(&DAT_10145cd20,&local_238);
            DAT_101846ac8 = '\0';
            DAT_101846a78 = (float *)0x0;
          }
          else {
            local_238 = (int *)CONCAT71(local_238._1_7_,1);
            FMOD::Channel::isPlaying((bool *)DAT_101846a78);
            if (((-1 < DAT_10184577c) && (DAT_10184577c == DAT_101846ae0)) && (0 < DAT_101845780)) {
              DAT_10184577c = -1;
            }
            if ((char)local_238 == '\0') {
LAB_10091d5aa:
              FMOD::Sound::release();
              DAT_101846a68 = (FMOD_OPENSTATE *)0x0;
              DAT_101846ac8 = '\0';
              DAT_101846a78 = (float *)0x0;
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
                local_238 = (int *)CONCAT44(local_238._4_4_,1);
                FUN_100aad73a();
              }
              DAT_101845784 = -1;
            }
          }
          else if (DAT_101846a80 ==
                   (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *
                   )0x0) {
            FMOD::Sound::getOpenState(DAT_101846a70,&local_23c,(bool *)0x0,(bool *)0x0);
            if (local_23c == 2) {
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s");
            }
            else {
              if (local_23c == 0) {
                FMOD::System::playSound(DAT_101846728,0xffffffff,DAT_101846a70);
                _DAT_101846b08 = (&DAT_101843d90)[DAT_101846b00];
                if (DAT_101846a80 !=
                    (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr
                     *)0x0) {
                  FMOD::Channel::setPriority((int)DAT_101846a80);
                  FMOD::Channel::setCallback(DAT_101846a80);
                }
                goto LAB_10091d272;
              }
              FUN_1008ee48e(&local_238,0x200,"Error: Unable to load %s : %d\n");
            }
            FUN_1008e045c(&DAT_10145cd20,&local_238);
            DAT_101846ac9 = '\0';
            DAT_101846a80 =
                 (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *)
                 0x0;
          }
          else {
            FMOD::Sound::getLength((uint *)DAT_101846a70,(uint)&local_238);
            FMOD::Channel::getPosition((uint *)DAT_101846a80,(uint)&local_23c);
            local_240 = CONCAT31(local_240._1_3_,1);
            FMOD::Channel::isPlaying((bool *)DAT_101846a80);
            if (((char)local_240 == '\0') || ((uint)local_238._0_4_ <= local_23c)) {
              FMOD::Sound::release();
              DAT_101846a70 = (FMOD_OPENSTATE *)0x0;
              DAT_101846ac9 = '\0';
              DAT_101846a80 =
                   (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *
                   )0x0;
            }
          }
        }
LAB_10091d272:
        puVar22 = &DAT_101845788;
        lVar13 = 0x20b;
        lVar16 = 0;
        do {
          if ((*(FMOD_OPENSTATE **)(&DAT_1018456f0 + lVar13 * 8) != (FMOD_OPENSTATE *)0x0) &&
             (FMOD::Sound::getOpenState
                        (*(FMOD_OPENSTATE **)(&DAT_1018456f0 + lVar13 * 8),&local_23c,(bool *)0x0,
                         (bool *)0x0), local_23c == 0)) {
            local_238 = (int *)0x0;
            iVar11 = FMOD::System::playSound
                               (DAT_101846728,0xffffffff,
                                *(undefined8 *)(&DAT_1018456f0 + lVar13 * 8));
            puVar2 = (undefined4 *)*puVar22;
            if ((iVar11 == 0) && (local_238 != (int *)0x0)) {
              if (puVar2 != (undefined4 *)0x0) {
                FMOD::Channel::getIndex(local_238);
                *(int *)*puVar22 = local_240;
              }
              FMOD::Sound::getLength(*(uint **)(&DAT_1018456f0 + lVar13 * 8),(uint)&local_240);
              local_260 = puVar22 + 1;
              lVar29 = (long)*(int *)(puVar22 + 1);
              FMOD::Sound::getDefaults
                        (*(float **)(&DAT_1018456f0 + lVar13 * 8),
                         (float *)(*(long *)(DAT_101845760 + lVar29 * 8) + 0xa8),&local_268,
                         (int *)&local_264);
              FMOD::Sound::setDefaults
                        (*(float *)(*(long *)(DAT_101845760 + lVar29 * 8) + 0xa8),local_268,
                         local_264,(int)*(undefined8 *)(&DAT_1018456f0 + lVar13 * 8));
              FMOD::Sound::getLength(*(uint **)(&DAT_1018456f0 + lVar13 * 8),(uint)&local_26c);
              lVar29 = *(long *)(DAT_101845760 + lVar29 * 8);
              *(float *)(lVar29 + 8) = (float)local_26c / *(float *)(lVar29 + 0xa8);
              *(uint *)(lVar29 + 0xac) = local_26c;
              FUN_100aad51c(local_238,puVar22);
              puVar14 = local_260;
            }
            else {
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0xffffffff;
              }
              FMOD::Sound::release();
              puVar14 = &DAT_101845790 + lVar16 * 5;
            }
            *(undefined8 *)(&DAT_1018456f0 + lVar13 * 8) = 0;
            *puVar22 = 0;
            *(undefined4 *)puVar14 = 0xffffffff;
            *(undefined4 *)((long)puVar22 + 0xc) = 0;
            puVar22[2] = 0;
            puVar22[3] = 0;
            puVar22[4] = 0x3f800000;
          }
          lVar16 = lVar16 + 1;
          puVar22 = puVar22 + 5;
          lVar13 = lVar13 + 1;
        } while (lVar13 != 0x26f);
        _DAT_101846ad8 = (&DAT_101843d90)[DAT_101846ad0];
      }
      if (DAT_101465224 == 0) {
        fVar31 = DAT_101465150;
        if (DAT_101846ae8 != '\0') {
          fVar31 = (float)((&DAT_101843d90)[DAT_101846af0] - _DAT_101846af8) / 100000.0;
          if (fVar31 <= 5.0) {
            fVar31 = fVar31 / 5.0;
            fVar32 = 1.0;
            if (fVar31 <= 1.0) {
              fVar32 = fVar31;
            }
            fVar31 = DAT_101465150 *
                     (float)(-(uint)(fVar31 < 0.0) & 0x3f800000 |
                            ~-(uint)(fVar31 < 0.0) & (uint)(1.0 - fVar32));
          }
          else {
            FMOD::Sound::release();
            DAT_101846a68 = (FMOD_OPENSTATE *)0x0;
            DAT_101846ac8 = '\0';
            DAT_101846a78 = (float *)0x0;
            DAT_101846ae8 = '\0';
            fVar31 = 0.0;
          }
        }
        local_260 = (undefined8 *)CONCAT44(local_260._4_4_,fVar31);
        if (DAT_101846ac9 != '\0') {
          FMOD::Channel::setVolume(DAT_101465150);
        }
        if (DAT_101846a78 != (float *)0x0) {
          FMOD::Channel::getVolume(DAT_101846a78);
          fVar31 = local_260._0_4_;
          if ((local_260._0_4_ != local_238._0_4_) || (NAN(local_260._0_4_) || NAN(local_238._0_4_))
             ) {
            if (DAT_101846ac9 != '\0') goto LAB_10091d66b;
          }
          else {
            if (DAT_101846ac9 == '\0') goto LAB_10091d6e4;
LAB_10091d66b:
            fVar32 = (float)((&DAT_101843d90)[DAT_101846b00] - _DAT_101846b08) / 100000.0;
            if (fVar32 <= 5.0) {
              fVar32 = fVar32 / 5.0;
              fVar31 = 1.0;
              if (fVar32 <= 1.0) {
                fVar31 = fVar32;
              }
              fVar31 = local_260._0_4_ *
                       (float)(-(uint)(fVar32 < 0.0) & 0x3f800000 |
                              ~-(uint)(fVar32 < 0.0) & (uint)(1.0 - fVar31));
            }
            else {
              DAT_101845778 = 0;
            }
          }
          FMOD::Channel::setVolume(fVar31);
        }
      }
LAB_10091d6e4:
      FMOD::System::update();
    }
    lVar13 = DAT_1018450c8;
    *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x34;
    if (DAT_101464ca8 == 1) {
      local_238 = (int *)CONCAT71(local_238._1_7_,1);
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
    uVar21 = DAT_101846c40 + -1 + DAT_101846c38;
    iVar11 = *(int *)(*(long *)(DAT_101846c20 + (uVar21 >> 10) * 8) +
                     (ulong)((uint)uVar21 & 0x3ff) * 4);
    *(undefined4 *)(lVar13 + 0x40) = 0x36;
    if ((((((DAT_1014a4620 == 0 || DAT_1014a454c == 0 && DAT_1014a434c == 0) || DAT_1014a4a20 != 0)
          && (DAT_101465204 != 0)) && (DAT_1014a454c != 0 || DAT_1014a434c != 0)) &&
        ((DAT_1014a4394 != 0 && (DAT_1014a43b0 != 0 || DAT_1014a4380 != 0)))) &&
       (DAT_1014a4794 == 0)) {
      FUN_10092634c();
      uVar21 = DAT_101846c40 + -1 + DAT_101846c38;
      FUN_1009249b0(&DAT_101846b18,
                    *(undefined4 *)
                     (*(long *)(DAT_101846c20 + (uVar21 >> 10) * 8) +
                     (ulong)((uint)uVar21 & 0x3ff) * 4));
      FUN_100ab16ee(&local_238,"Menu variables are loaded...");
      local_23c = 0xffff0000;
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
      uVar21 = DAT_101846c40 + -1 + DAT_101846c38;
      FUN_1009249b0(&DAT_101846b18,
                    *(undefined4 *)
                     (*(long *)(DAT_101846c20 + (uVar21 >> 10) * 8) +
                     (ulong)((uint)uVar21 & 0x3ff) * 4));
      FUN_100ab16ee(&local_238,"Language files are loaded...");
      local_23c = 0xffff0000;
      FUN_100a1fcde(&local_238,&local_23c,0);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
      if (DAT_101465204 != 0) {
        FUN_10092448c();
        uVar21 = DAT_101846c40 + -1 + DAT_101846c38;
        FUN_1009249b0(&DAT_101846b18,
                      *(undefined4 *)
                       (*(long *)(DAT_101846c20 + (uVar21 >> 10) * 8) +
                       (ulong)((uint)uVar21 & 0x3ff) * 4));
        FUN_100ab16ee(&local_238,"Skyboxes are loaded...");
        local_23c = 0xffff0000;
        FUN_100a1fcde(&local_238,&local_23c,0);
        if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
          _free((undefined1 *)CONCAT71(uStack_22f,local_230));
        }
      }
    }
    local_238 = (int *)&DAT_10145c1a0;
    local_230 = 1;
    FUN_100a64712(&DAT_10145c1a0,1);
    if (0 < DAT_10145d630) {
      puVar22 = (undefined8 *)0x0;
      do {
        local_23c = 0;
        local_240 = CONCAT31(local_240._1_3_,0x7c);
        lVar13 = FUN_100ab1f5c(&DAT_10145d170 + (long)puVar22 * 0x26,&local_240,&local_23c);
        lVar16 = (long)(int)local_23c;
        local_260 = puVar22;
        if (lVar16 < 1) {
          iVar28 = 0;
          iVar12 = 0;
        }
        else {
          lVar29 = 0;
          iVar12 = 0;
          iVar28 = 0;
          do {
            lVar24 = lVar29 * 0x98;
            lVar27 = (long)*(int *)(lVar13 + 0x14 + lVar24);
            iVar18 = 0;
            if (0 < lVar27) {
              pcVar3 = *(char **)(lVar13 + 8 + lVar24);
              iVar26 = 0;
              lVar25 = 0;
              bVar9 = false;
              do {
                if ((lVar25 == 0) && (*pcVar3 == '-')) {
                  bVar9 = true;
                }
                else {
                  cVar1 = pcVar3[lVar25];
                  if ((byte)(cVar1 - 0x30U) < 10) {
                    iVar26 = cVar1 + -0x30 + iVar26 * 10;
                  }
                  else if ((cVar1 != '\r') && (cVar1 != '\n')) {
                    if (iVar12 < 0x80) {
                      FUN_100ab1816(&DAT_10145fb38 + (long)iVar12 * 0x26,lVar13 + lVar24);
                      iVar12 = iVar12 + 1;
                    }
                    goto LAB_10091db14;
                  }
                }
                lVar25 = lVar25 + 1;
              } while (lVar25 < lVar27);
              iVar18 = -iVar26;
              if (!bVar9) {
                iVar18 = iVar26;
              }
            }
            if (iVar28 < 0x80) {
              (&DAT_10145d738)[iVar28] = (long)iVar18;
              iVar28 = iVar28 + 1;
            }
LAB_10091db14:
            lVar29 = lVar29 + 1;
          } while (lVar29 != lVar16);
        }
        FUN_1008eb6ae(DAT_1018450c0,0x30,iVar28,iVar12);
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
        puVar22 = (undefined8 *)((long)local_260 + 1);
      } while ((long)puVar22 < (long)DAT_10145d630);
      DAT_10145d630 = 0;
    }
    FUN_1008df9c8(&local_238);
    (**(code **)(*(long *)(&DAT_101846b18)[iVar11] + 0x30))();
    *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x37;
    local_238 = (int *)&DAT_10145c148;
    local_230 = 1;
    FUN_100a64712(&DAT_10145c148,1);
    if (DAT_102822430 == DAT_102822428) {
      lVar16 = DAT_102822430;
    }
    else {
      lVar29 = 0;
      uVar21 = 0;
      lVar13 = DAT_102822430;
      lVar16 = DAT_102822428;
      do {
        if ((&DAT_101846f28)[(long)*(int *)(lVar16 + lVar29) * 0x40f2] != 0) {
          FUN_100a23144(lVar16 + lVar29);
          lVar13 = DAT_102822430;
          lVar16 = DAT_102822428;
        }
        uVar21 = uVar21 + 1;
        lVar29 = lVar29 + 4;
      } while (uVar21 < (ulong)(lVar13 - lVar16 >> 2));
    }
    DAT_102822430 = lVar16;
    FUN_1008df9c8(&local_238);
    lVar13 = DAT_1018450c8;
    if (DAT_1018450c8 != 0) {
      *(undefined4 *)(DAT_1018450c8 + 0x40) = 0x2e;
    }
    if ((DAT_101464ca8 | 1) == 3) {
      local_238 = (int *)&DAT_10145c148;
      local_230 = 1;
      FUN_100a64712(&DAT_10145c148,1);
      if (DAT_102822418 == DAT_102822410) {
        lVar16 = DAT_102822418;
      }
      else {
        lVar29 = 0;
        uVar21 = 0;
        lVar13 = DAT_102822418;
        lVar16 = DAT_102822410;
        do {
          if ((&DAT_101846f28)[(long)*(int *)(lVar16 + lVar29) * 0x40f2] != 0) {
            FUN_100a4954c(lVar16 + lVar29);
            lVar13 = DAT_102822418;
            lVar16 = DAT_102822410;
          }
          uVar21 = uVar21 + 1;
          lVar29 = lVar29 + 4;
        } while (uVar21 < (ulong)(lVar13 - lVar16 >> 2));
      }
      lVar13 = DAT_1018450c8;
      DAT_102822390 = DAT_102822390 + 1;
      local_23c = 0;
      local_240 = DAT_101465114 * *(int *)(DAT_1018450c8 + 8);
      DAT_102822418 = lVar16;
      FUN_1008eed4c();
      if (0 < *(int *)(lVar13 + 8)) {
        uVar10 = 0;
        iVar11 = 0;
        do {
          iVar12 = DAT_102822390;
          lVar16 = DAT_1028220d0;
          if ((int)uVar10 < *(int *)(lVar13 + 0xc)) {
            lVar29 = *(long *)(*(long *)(lVar13 + 0x28) + (ulong)(uVar10 >> 4) * 8);
            lVar24 = (ulong)(uVar10 & 0xf) * 0x94a0;
            if (*(int *)(lVar29 + 8 + lVar24) != 0) {
              lVar27 = (long)(iVar11 + 3) * 0x30;
              iVar28 = *(int *)(lVar29 + 0x308 + lVar24);
              if (*(int *)(DAT_1028220d0 + lVar27) != iVar28) {
                *(int *)(DAT_1028220d0 + lVar27) = iVar28;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar12;
              }
              iVar28 = DAT_102822390;
              iVar12 = *(int *)(lVar29 + 0xa00 + lVar24);
              lVar27 = (long)(iVar11 + 8) * 0x30;
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              iVar12 = *(int *)(lVar29 + 0xa04 + lVar24);
              lVar27 = (long)(iVar11 + 9) * 0x30;
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 10) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9240 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0xb) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9244 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0xc) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x923c + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0xd) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x928c + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0xe) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9a8 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0xf) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9b0 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x10) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9b8 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x11) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9c0 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x12) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9a4 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x13) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9ac + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x14) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9b4 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x15) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x9bc + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x16) * 0x30;
              iVar12 = *(int *)(lVar29 + 0xa14 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x17) * 0x30;
              iVar12 = *(int *)(lVar29 + 0xa18 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x18) * 0x30;
              iVar12 = *(int *)(lVar29 + 0xa1c + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x19) * 0x30;
              iVar12 = *(int *)(lVar29 + 0xa20 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x1a) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x368 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              lVar27 = (long)(iVar11 + 0x1b) * 0x30;
              iVar12 = *(int *)(lVar29 + 0x984 + lVar24);
              if (*(int *)(lVar16 + lVar27) != iVar12) {
                *(int *)(lVar16 + lVar27) = iVar12;
                *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
              }
              if (0x1c < DAT_101465114) {
                lVar27 = (long)(iVar11 + 0x1c) * 0x30;
                uVar19 = (uint)*(byte *)(lVar29 + 0x138 + lVar24);
                if (*(uint *)(lVar16 + lVar27) != uVar19) {
                  *(uint *)(lVar16 + lVar27) = uVar19;
                  *(int *)(lVar16 + 0x2c + lVar27) = iVar28;
                }
              }
            }
          }
          iVar11 = iVar11 + DAT_101465114;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < *(int *)(lVar13 + 8));
      }
      local_23c = 1;
      local_240 = 500;
      FUN_1008eed4c();
      iVar11 = DAT_102822390;
      lVar13 = DAT_1028220e8;
      psVar17 = &DAT_101856438;
      lVar16 = 0;
      do {
        if (*(int *)(lVar13 + lVar16) != (int)*psVar17) {
          *(int *)(lVar13 + lVar16) = (int)*psVar17;
          *(int *)(lVar13 + 0x2c + lVar16) = iVar11;
        }
        if (*(uint *)(lVar13 + 0x38 + lVar16) != (uint)(ushort)psVar17[3]) {
          *(uint *)(lVar13 + 0x38 + lVar16) = (uint)(ushort)psVar17[3];
          *(int *)(lVar13 + 0x5c + lVar16) = iVar11;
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
      local_238 = (int *)&DAT_10145c148;
      local_230 = 1;
      FUN_100a64712(&DAT_10145c148,1);
      if (DAT_102822418 == DAT_102822410) {
        lVar13 = DAT_102822418;
      }
      else {
        uVar21 = 0;
        lVar13 = DAT_102822410;
        lVar16 = DAT_102822418;
        do {
          if ((&DAT_101846f28)[(long)*(int *)(lVar13 + uVar21 * 4) * 0x40f2] != 0) {
            FUN_100a15708();
            lVar13 = DAT_102822410;
            lVar16 = DAT_102822418;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < (ulong)(lVar16 - lVar13 >> 2));
      }
      DAT_102822418 = lVar13;
      FUN_1008df9c8(&local_238);
      FUN_100a15772();
    }
    if (DAT_101464ca8 != 0) {
      dVar33 = (double)FUN_100906ccc(5);
      local_258._0_8_ = dVar33;
      if (1.0 < dVar33 - _DAT_10145c418) {
        if (DAT_101464ca8 != 1) {
          lVar13 = 1;
          lVar16 = 0;
          iVar11 = 0;
          do {
            if (*(int *)((long)&DAT_1018572f0 + lVar16) == 2) {
              iVar12 = *(int *)((long)&DAT_10186685c + lVar16);
              iVar28 = *(int *)((long)&DAT_101866858 + lVar16);
              *(undefined4 *)((long)&DAT_101866858 + lVar16) =
                   *(undefined4 *)((long)&DAT_101866854 + lVar16);
              *(undefined4 *)((long)&DAT_101866854 + lVar16) = 0;
              *(undefined4 *)((long)&DAT_10186685c + lVar16) = 0;
              uVar10 = (uint)((double)*(uint *)((long)&DAT_10186684c + lVar16) /
                             ((double)local_258._0_8_ - _DAT_10145c418));
              *(uint *)((long)&DAT_101866850 + lVar16) = uVar10;
              if ((float)iVar12 / (float)iVar28 <= 0.3) {
                piVar30 = (int *)(lVar13 * 0x103c8 + 0x10185646c);
                if ((float)*(int *)((long)&DAT_101866834 + lVar16) * 0.8 < (float)uVar10) {
                  *(int *)((long)&DAT_101866834 + lVar16) =
                       *(int *)((long)&DAT_101866834 + lVar16) + 1000;
                }
              }
              else {
                piVar30 = (int *)((long)&DAT_101866834 + lVar16);
                iVar12 = (int)((float)*piVar30 * 0.9);
                if (iVar12 < 3000) {
                  iVar12 = 3000;
                }
                *piVar30 = iVar12;
              }
              FUN_100909eec();
              iVar11 = iVar11 + *piVar30;
              *(undefined4 *)((long)&DAT_10186684c + lVar16) = 0;
            }
            lVar13 = lVar13 + 1;
            lVar16 = lVar16 + 0x103c8;
          } while (lVar16 != 0xfcad88);
          if (DAT_10145c218 < iVar11) {
            local_260 = (undefined8 *)CONCAT44(local_260._4_4_,(float)DAT_10145c218 / (float)iVar11)
            ;
            lVar13 = 0;
            do {
              if (*(int *)((long)&DAT_1018572f0 + lVar13) == 2) {
                iVar11 = (int)((float)*(int *)((long)&DAT_101866834 + lVar13) * local_260._0_4_);
                if (iVar11 < 3000) {
                  iVar11 = 3000;
                }
                *(int *)((long)&DAT_101866834 + lVar13) = iVar11;
                FUN_100909eec();
              }
              lVar13 = lVar13 + 0x103c8;
            } while (lVar13 != 0xfcad88);
          }
        }
        local_238 = (int *)&DAT_10145c148;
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
          local_23c = 0xffffffff;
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
      local_23c = 0xffffffff;
      FUN_100a1fcde(&local_238,&local_23c,0);
      if ((undefined1 *)CONCAT71(uStack_22f,local_230) != local_220) {
        _free((undefined1 *)CONCAT71(uStack_22f,local_230));
      }
    }
  }
LAB_10091e5b4:
  if (DAT_10383948c == '\x01') {
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

