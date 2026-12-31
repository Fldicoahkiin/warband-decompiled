// __input_s_l  Windows 0x63269b

/* Library Function - Single Match
    __input_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __input_s_l(FILE *_File,uchar *param_2,_locale_t _Locale,va_list _ArgList)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  va_list pcVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  undefined *puVar12;
  byte bVar13;
  wchar_t *pwVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  FILE *pFVar20;
  localeinfo_struct local_204;
  int local_1fc;
  char local_1f8;
  int local_1f4;
  wchar_t local_1f0 [2];
  va_list local_1ec;
  uint local_1e8;
  va_list local_1e4;
  byte local_1e0;
  undefined1 local_1df;
  undefined4 local_1dc;
  byte local_1d5;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  wchar_t *local_1c0;
  undefined8 local_1bc;
  wchar_t *local_1b4;
  byte *local_1b0;
  int local_1ac;
  undefined1 *local_1a8;
  char local_1a3;
  byte local_1a2;
  char local_1a1;
  FILE *local_1a0;
  char local_19a;
  char local_199;
  int local_198;
  char local_193;
  char local_192;
  char local_191;
  int local_190;
  uint local_18c;
  undefined1 local_188 [352];
  byte local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_28 + 0x24);
  local_1e4 = _ArgList;
  local_1a8 = local_188;
  local_1a0 = _File;
  local_1b0 = param_2;
  local_1dc = 0x15e;
  local_1d4 = 0;
  local_1f0[0] = L'\0';
  local_1f0[1] = L'\0';
  local_18c = 0;
  local_1f4 = 0;
  if ((param_2 == (uchar *)0x0) || (_File == (FILE *)0x0)) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    goto LAB_006337b1;
  }
  if ((_File->_flag & 0x40) == 0) {
    uVar4 = __fileno(_File);
    if ((uVar4 == 0xffffffff) || (uVar4 == 0xfffffffe)) {
      puVar12 = &DAT_00863828;
    }
    else {
      puVar12 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar4 >> 5]);
    }
    if ((puVar12[0x24] & 0x7f) == 0) {
      if ((uVar4 == 0xffffffff) || (uVar4 == 0xfffffffe)) {
        puVar12 = &DAT_00863828;
      }
      else {
        puVar12 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar4 >> 5]);
      }
      if ((puVar12[0x24] & 0x80) == 0) goto LAB_006327a6;
    }
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
LAB_006327a6:
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_204,_Locale);
    bVar2 = *param_2;
    local_1a1 = '\0';
    local_190 = 0;
    local_1c8 = 0;
    if (bVar2 != 0) {
      do {
        iVar11 = _isspace((uint)bVar2);
        pFVar20 = local_1a0;
        if (iVar11 == 0) {
          pbVar16 = local_1b0;
          if (*local_1b0 == 0x25) {
            if (local_1b0[1] == 0x25) {
              if (local_1b0[1] == 0x25) {
                pbVar16 = local_1b0 + 1;
              }
              goto LAB_00633601;
            }
            local_1cc = 0;
            local_1d5 = 0;
            local_1ac = 0;
            local_1c4 = 0;
            local_198 = 0;
            local_1d0 = 0;
            local_1a2 = 0;
            local_1a3 = '\0';
            local_193 = '\0';
            local_191 = '\0';
            local_19a = '\0';
            local_192 = '\0';
            local_199 = '\x01';
            local_1b4 = (wchar_t *)0x0;
            do {
              pbVar15 = pbVar16 + 1;
              uVar4 = (uint)*pbVar15;
              iVar11 = _isdigit(uVar4);
              if (iVar11 == 0) {
                if (uVar4 < 0x4f) {
                  if (uVar4 != 0x4e) {
                    if (uVar4 == 0x2a) {
                      local_193 = local_193 + '\x01';
                    }
                    else if (uVar4 != 0x46) {
                      if (uVar4 == 0x49) {
                        bVar2 = pbVar16[2];
                        if ((bVar2 == 0x36) && (pbVar6 = pbVar16 + 3, *pbVar6 == 0x34))
                        goto LAB_0063290e;
                        if ((bVar2 == 0x33) && (pbVar16[3] == 0x32)) {
                          pbVar15 = pbVar16 + 3;
                        }
                        else if ((((bVar2 != 100) && (bVar2 != 0x69)) && (bVar2 != 0x6f)) &&
                                ((bVar2 != 0x78 && (bVar2 != 0x58)))) goto LAB_00632967;
                      }
                      else if (uVar4 == 0x4c) {
                        local_199 = local_199 + '\x01';
                      }
                      else {
LAB_00632967:
                        local_191 = local_191 + '\x01';
                      }
                    }
                  }
                }
                else if (uVar4 == 0x68) {
                  local_199 = local_199 + -1;
                  local_192 = local_192 + -1;
                }
                else {
                  if (uVar4 == 0x6c) {
                    pbVar6 = pbVar16 + 2;
                    if (*pbVar6 == 0x6c) {
LAB_0063290e:
                      local_1b4 = (wchar_t *)((int)local_1b4 + 1);
                      local_1bc = 0;
                      pbVar15 = pbVar6;
                      goto LAB_00632991;
                    }
                    local_199 = local_199 + '\x01';
                  }
                  else if (uVar4 != 0x77) goto LAB_00632967;
                  local_192 = local_192 + '\x01';
                }
              }
              else {
                local_1c4 = local_1c4 + 1;
                local_198 = local_198 * 10 + -0x30 + uVar4;
              }
LAB_00632991:
              pbVar16 = pbVar15;
            } while (local_191 == '\0');
            if (local_193 == '\0') {
              local_1c0 = *(wchar_t **)local_1e4;
              local_1ec = local_1e4;
              local_1e4 = local_1e4 + 4;
            }
            else {
              local_1c0 = (wchar_t *)0x0;
            }
            local_191 = '\0';
            if ((local_192 == '\0') && ((*pbVar15 == 0x53 || (local_192 = -1, *pbVar15 == 0x43)))) {
              local_192 = '\x01';
            }
            uVar4 = *pbVar15 | 0x20;
            local_1e8 = uVar4;
            local_1b0 = pbVar15;
            if (uVar4 != 0x6e) {
              if ((uVar4 == 99) || (uVar4 == 0x7b)) {
                local_190 = local_190 + 1;
                local_18c = __inc();
              }
              else {
                local_18c = __whiteout(local_1a0);
              }
              if (local_18c == 0xffffffff) break;
            }
            if ((local_1c4 != 0) && (local_198 == 0)) {
              pFVar20 = local_1a0;
              goto LAB_006336a0;
            }
            if ((local_193 == '\0') && (((uVar4 == 99 || (uVar4 == 0x73)) || (uVar4 == 0x7b)))) {
              local_1c0 = *(wchar_t **)local_1ec;
              pcVar7 = local_1ec + 4;
              local_1e4 = local_1ec + 8;
              local_1d0 = *(int *)(local_1ec + 4);
              local_1ec = pcVar7;
              if (local_1d0 == 0) {
                if (local_192 < '\x01') {
                  *(byte *)local_1c0 = 0;
                }
                else {
                  *local_1c0 = L'\0';
                }
                piVar3 = __errno();
                *piVar3 = 0xc;
                break;
              }
            }
            if (uVar4 < 0x70) {
              if (uVar4 == 0x6f) goto LAB_006332d3;
              if (uVar4 == 99) {
                if (local_1c4 == 0) {
                  local_198 = local_198 + 1;
                  local_1c4 = 1;
                }
                goto LAB_00632ee3;
              }
              if (uVar4 == 100) goto LAB_006332d3;
              if (100 < uVar4) {
                if (0x67 < uVar4) {
                  if (uVar4 == 0x69) {
                    uVar4 = 100;
                    goto LAB_00632b07;
                  }
                  if (uVar4 != 0x6e) goto LAB_00633064;
                  iVar11 = local_190;
                  lVar19 = local_1bc;
                  if (local_193 != '\0') goto LAB_006335de;
                  goto LAB_006334af;
                }
                iVar11 = 0;
                if (local_18c == 0x2d) {
                  *local_1a8 = 0x2d;
                  iVar11 = 1;
LAB_00632b40:
                  local_198 = local_198 + -1;
                  local_190 = local_190 + 1;
                  local_18c = __inc();
                }
                else if (local_18c == 0x2b) goto LAB_00632b40;
                if (local_1c4 == 0) {
                  local_198 = -1;
                }
                while( true ) {
                  iVar8 = _isdigit(local_18c & 0xff);
                  if ((iVar8 == 0) ||
                     (iVar8 = local_198 + -1, bVar18 = local_198 == 0, local_198 = iVar8, bVar18))
                  break;
                  local_1ac = local_1ac + 1;
                  local_1a8[iVar11] = (byte)local_18c;
                  iVar11 = iVar11 + 1;
                  iVar8 = ___check_float_string(iVar11,local_188,&local_1d4);
                  if (iVar8 == 0) goto LAB_0063372c;
                  local_190 = local_190 + 1;
                  local_18c = __inc();
                }
                local_1a2 = **(byte **)local_204.locinfo[1].lc_codepage;
                if ((local_1a2 == (byte)local_18c) &&
                   (iVar8 = local_198 + -1, bVar18 = local_198 != 0, local_198 = iVar8, bVar18)) {
                  local_190 = local_190 + 1;
                  local_18c = __inc();
                  local_1a8[iVar11] = local_1a2;
                  iVar11 = iVar11 + 1;
                  iVar8 = ___check_float_string(iVar11,local_188,&local_1d4);
                  if (iVar8 == 0) break;
                  while( true ) {
                    iVar8 = _isdigit(local_18c & 0xff);
                    if ((iVar8 == 0) ||
                       (iVar8 = local_198 + -1, bVar18 = local_198 == 0, local_198 = iVar8, bVar18))
                    break;
                    local_1ac = local_1ac + 1;
                    local_1a8[iVar11] = (byte)local_18c;
                    iVar11 = iVar11 + 1;
                    iVar8 = ___check_float_string(iVar11,local_188,&local_1d4);
                    if (iVar8 == 0) goto LAB_0063372c;
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                  }
                }
                iVar8 = iVar11;
                if ((local_1ac != 0) &&
                   (((local_18c == 0x65 || (local_18c == 0x45)) &&
                    (iVar9 = local_198 + -1, bVar18 = local_198 != 0, local_198 = iVar9, bVar18))))
                {
                  local_1a8[iVar11] = 0x65;
                  iVar8 = iVar11 + 1;
                  iVar9 = ___check_float_string(iVar8,local_188,&local_1d4);
                  if (iVar9 == 0) break;
                  local_190 = local_190 + 1;
                  local_18c = __inc();
                  if (local_18c == 0x2d) {
                    local_1a8[iVar8] = 0x2d;
                    iVar8 = iVar11 + 2;
                    iVar11 = ___check_float_string(iVar8,local_188,&local_1d4);
                    if (iVar11 == 0) break;
LAB_00632db1:
                    if (local_198 == 0) {
                      local_198 = 0;
                    }
                    else {
                      local_190 = local_190 + 1;
                      local_198 = local_198 + -1;
                      local_18c = __inc();
                    }
                  }
                  else if (local_18c == 0x2b) goto LAB_00632db1;
                  while( true ) {
                    iVar11 = _isdigit(local_18c & 0xff);
                    if ((iVar11 == 0) ||
                       (iVar11 = local_198 + -1, bVar18 = local_198 == 0, local_198 = iVar11, bVar18
                       )) break;
                    local_1ac = local_1ac + 1;
                    local_1a8[iVar8] = (byte)local_18c;
                    iVar8 = iVar8 + 1;
                    iVar11 = ___check_float_string(iVar8,local_188,&local_1d4);
                    if (iVar11 == 0) goto LAB_0063372c;
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                  }
                }
                local_190 = local_190 + -1;
                __un_inc(local_18c,local_1a0);
                if (local_1ac != 0) {
                  if (local_193 == '\0') {
                    local_1c8 = local_1c8 + 1;
                    local_1a8[iVar8] = 0;
                    pcVar10 = (code *)__decode_pointer(PTR_FUN_008631bc,local_199 + -1,local_1c0,
                                                       local_1a8,&local_204);
                    (*pcVar10)();
                  }
                  goto LAB_006335de;
                }
                break;
              }
LAB_00633064:
              if (*local_1b0 != local_18c) {
                __un_inc(local_18c,local_1a0);
                local_1f4 = 1;
                break;
              }
              local_1a1 = local_1a1 + -1;
              if (local_193 == '\0') {
                local_1e4 = local_1ec;
              }
            }
            else {
              if (uVar4 == 0x70) {
                local_199 = '\x01';
LAB_006332d3:
                if (local_18c == 0x2d) {
                  local_1a3 = '\x01';
                }
                else if (local_18c != 0x2b) goto LAB_0063331a;
                local_198 = local_198 + -1;
                if ((local_198 == 0) && (local_1c4 != 0)) {
                  local_191 = '\x01';
                }
                else {
                  local_190 = local_190 + 1;
                  local_18c = __inc();
                }
              }
              else {
                if (uVar4 == 0x73) {
LAB_00632ee3:
                  if ('\0' < local_192) {
                    local_19a = '\x01';
                  }
LAB_00632ef3:
                  pFVar20 = local_1a0;
                  pwVar14 = local_1c0;
                  local_190 = local_190 + -1;
                  local_1b4 = local_1c0;
                  __un_inc(local_18c,local_1a0);
                  if (uVar4 == 99) goto LAB_00632f1e;
LAB_00632f18:
                  local_1d0 = local_1d0 + -1;
LAB_00632f1e:
                  do {
                    if ((local_1c4 != 0) &&
                       (iVar11 = local_198 + -1, bVar18 = local_198 == 0, local_198 = iVar11, bVar18
                       )) {
LAB_0063327d:
                      if (local_1b4 == pwVar14) goto LAB_0063372c;
                      if ((local_193 == '\0') && (local_1c8 = local_1c8 + 1, uVar4 != 99)) {
                        if (local_19a == '\0') {
                          *(byte *)local_1c0 = 0;
                        }
                        else {
                          *local_1c0 = L'\0';
                        }
                      }
                      goto LAB_006335de;
                    }
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                    if (local_18c == 0xffffffff) {
LAB_0063326e:
                      local_190 = local_190 + -1;
                      __un_inc(local_18c,pFVar20);
                      goto LAB_0063327d;
                    }
                    bVar2 = (byte)local_18c;
                    if (uVar4 != 99) {
                      if (uVar4 == 0x73) {
                        if ((8 < (int)local_18c) && ((int)local_18c < 0xe)) goto LAB_0063326e;
                        if (local_18c != 0x20) goto LAB_00632fa8;
                      }
                      if ((uVar4 != 0x7b) ||
                         (uVar4 = local_1e8,
                         ((int)(char)(local_28[(int)local_18c >> 3] ^ local_1a2) & 1 << (bVar2 & 7))
                         == 0)) goto LAB_0063326e;
                    }
LAB_00632fa8:
                    if (local_193 == '\0') goto code_r0x00632fb5;
                    local_1b4 = (wchar_t *)((int)local_1b4 + 1);
                  } while( true );
                }
                if (uVar4 == 0x75) goto LAB_006332d3;
                if (uVar4 != 0x78) {
                  if (uVar4 == 0x7b) {
                    if ('\0' < local_192) {
                      local_19a = '\x01';
                    }
                    pbVar16 = local_1b0 + 1;
                    if (*pbVar16 == 0x5e) {
                      pbVar16 = local_1b0 + 2;
                      local_1a2 = 0xff;
                    }
                    _memset(local_28,0,0x20);
                    if (*pbVar16 == 0x5d) {
                      local_28[0xb] = 0x20;
                      uVar17 = 0x5d;
                      pbVar16 = pbVar16 + 1;
                    }
                    else {
                      uVar17 = (uint)local_1d5;
                    }
                    while( true ) {
                      bVar2 = *pbVar16;
                      if (bVar2 == 0x5d) break;
                      if (((bVar2 == 0x2d) && (bVar13 = (byte)uVar17, bVar13 != 0)) &&
                         (bVar1 = pbVar16[1], bVar1 != 0x5d)) {
                        if (bVar13 < bVar1) {
                          bVar13 = bVar1;
                        }
                        else {
                          uVar17 = (uint)bVar1;
                        }
                        if ((byte)uVar17 <= bVar13) {
                          uVar4 = (uint)(byte)((bVar13 - (byte)uVar17) + 1);
                          do {
                            local_28[uVar17 >> 3] =
                                 local_28[uVar17 >> 3] | '\x01' << ((byte)uVar17 & 7);
                            uVar17 = uVar17 + 1;
                            uVar4 = uVar4 - 1;
                          } while (uVar4 != 0);
                          uVar4 = local_1e8;
                        }
                        uVar17 = 0;
                        pbVar16 = pbVar16 + 2;
                      }
                      else {
                        local_28[bVar2 >> 3] = local_28[bVar2 >> 3] | '\x01' << (bVar2 & 7);
                        uVar17 = (uint)bVar2;
                        pbVar16 = pbVar16 + 1;
                        uVar4 = local_1e8;
                      }
                    }
                    local_1b0 = pbVar16;
                    goto LAB_00632ef3;
                  }
                  goto LAB_00633064;
                }
LAB_00632b07:
                if (local_18c == 0x2d) {
                  local_1a3 = '\x01';
LAB_0063316d:
                  local_198 = local_198 + -1;
                  if ((local_198 == 0) && (local_1c4 != 0)) {
                    local_191 = '\x01';
                  }
                  else {
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                  }
                }
                else if (local_18c == 0x2b) goto LAB_0063316d;
                if (local_18c == 0x30) {
                  local_190 = local_190 + 1;
                  local_18c = __inc();
                  if (((char)local_18c == 'x') || ((char)local_18c == 'X')) {
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                    if ((local_1c4 != 0) && (local_198 = local_198 + -2, local_198 < 1)) {
                      local_191 = local_191 + '\x01';
                    }
                    uVar4 = 0x78;
                  }
                  else {
                    local_1ac = 1;
                    if (uVar4 == 0x78) {
                      local_190 = local_190 + -1;
                      __un_inc(local_18c,local_1a0);
                      local_18c = 0x30;
                    }
                    else {
                      if ((local_1c4 != 0) && (local_198 = local_198 + -1, local_198 == 0)) {
                        local_191 = local_191 + '\x01';
                      }
                      uVar4 = 0x6f;
                    }
                  }
                }
              }
LAB_0063331a:
              lVar19 = local_1bc;
              if (local_1b4 == (wchar_t *)0x0) {
                if (local_191 == '\0') {
                  while ((uVar4 != 0x78 && (uVar4 != 0x70))) {
                    iVar11 = _isdigit(local_18c & 0xff);
                    if (iVar11 == 0) goto LAB_0063359b;
                    if (uVar4 == 0x6f) {
                      if (0x37 < (int)local_18c) goto LAB_0063359b;
                      local_1cc = local_1cc << 3;
                    }
                    else {
                      local_1cc = local_1cc * 10;
                    }
LAB_00633558:
                    local_1ac = local_1ac + 1;
                    local_1cc = local_1cc + -0x30 + local_18c;
                    if (local_1c4 != 0) {
                      local_198 = local_198 + -1;
                      lVar19 = local_1bc;
                      if (local_198 == 0) goto LAB_006335b4;
                    }
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                  }
                  iVar11 = _isxdigit(local_18c & 0xff);
                  if (iVar11 != 0) {
                    local_1cc = local_1cc << 4;
                    local_18c = __hextodec(local_18c);
                    goto LAB_00633558;
                  }
LAB_0063359b:
                  local_190 = local_190 + -1;
                  __un_inc(local_18c,local_1a0);
                  lVar19 = local_1bc;
                }
LAB_006335b4:
                if (local_1a3 == '\0') goto LAB_00633477;
                iVar11 = -local_1cc;
              }
              else {
                if (local_191 == '\0') {
                  while ((uVar4 != 0x78 && (uVar4 != 0x70))) {
                    iVar11 = _isdigit(local_18c & 0xff);
                    if (iVar11 == 0) goto LAB_00633436;
                    if (uVar4 == 0x6f) {
                      if (0x37 < (int)local_18c) goto LAB_00633436;
                      local_1bc = local_1bc << 3;
                    }
                    else {
                      lVar19 = __allmul(local_1bc,10,0);
                      local_1bc = lVar19;
                    }
LAB_006333ed:
                    local_1ac = local_1ac + 1;
                    local_1bc = local_1bc + (int)(local_18c - 0x30);
                    if (local_1c4 != 0) {
                      local_198 = local_198 + -1;
                      lVar19 = local_1bc;
                      if (local_198 == 0) goto LAB_0063344f;
                    }
                    local_190 = local_190 + 1;
                    local_18c = __inc();
                  }
                  iVar11 = _isxdigit(local_18c & 0xff);
                  if (iVar11 != 0) {
                    local_1bc = local_1bc << 4;
                    local_18c = __hextodec(local_18c);
                    goto LAB_006333ed;
                  }
LAB_00633436:
                  local_190 = local_190 + -1;
                  __un_inc(local_18c,local_1a0);
                  lVar19 = local_1bc;
                }
LAB_0063344f:
                local_1bc._4_4_ = (int)((ulonglong)lVar19 >> 0x20);
                local_1bc._0_4_ = (int)lVar19;
                if (local_1a3 != '\0') {
                  lVar19 = CONCAT44(-(local_1bc._4_4_ + (uint)((int)local_1bc != 0)),-(int)local_1bc
                                   );
                }
LAB_00633477:
                iVar11 = local_1cc;
              }
              if (uVar4 == 0x46) {
                local_1ac = 0;
              }
              local_1bc = lVar19;
              if (local_1ac == 0) break;
              if (local_193 == '\0') {
                local_1c8 = local_1c8 + 1;
LAB_006334af:
                local_1bc = lVar19;
                if (local_1b4 == (wchar_t *)0x0) {
                  if (local_199 == '\0') {
                    *local_1c0 = (wchar_t)iVar11;
                  }
                  else {
                    *(int *)local_1c0 = iVar11;
                  }
                }
                else {
                  *(longlong *)local_1c0 = lVar19;
                }
              }
            }
LAB_006335de:
            local_1a1 = local_1a1 + '\x01';
            pbVar15 = local_1b0 + 1;
            local_1b0 = pbVar15;
          }
          else {
LAB_00633601:
            local_190 = local_190 + 1;
            uVar4 = __inc();
            pbVar15 = pbVar16 + 1;
            local_1b0 = pbVar15;
            local_18c = uVar4;
            if (*pbVar16 != uVar4) {
LAB_006336a0:
              __un_inc(local_18c,pFVar20);
              break;
            }
            iVar11 = _isleadbyte(uVar4 & 0xff);
            if (iVar11 != 0) {
              local_190 = local_190 + 1;
              uVar17 = __inc();
              bVar2 = *pbVar15;
              pbVar15 = pbVar16 + 2;
              local_1b0 = pbVar15;
              if (bVar2 != uVar17) {
                __un_inc(uVar17,pFVar20);
                __un_inc(uVar4,pFVar20);
                break;
              }
              local_190 = local_190 + -1;
            }
          }
          if (local_18c == 0xffffffff) {
            if ((*pbVar15 != 0x25) || (local_1b0[1] != 0x6e)) break;
            pbVar15 = local_1b0;
          }
        }
        else {
          local_190 = local_190 + -1;
          uVar5 = __whiteout(local_1a0,local_1a0);
          __un_inc(uVar5);
          pbVar15 = local_1b0;
          do {
            pbVar15 = pbVar15 + 1;
            iVar11 = _isspace((uint)*pbVar15);
          } while (iVar11 != 0);
          local_1b0 = pbVar15;
        }
        bVar2 = *pbVar15;
      } while (bVar2 != 0);
LAB_0063372c:
      if (local_1d4 == 1) {
        _free(local_1a8);
      }
      if (local_18c == 0xffffffff) {
        if (local_1f8 != '\0') {
          *(uint *)(local_1fc + 0x70) = *(uint *)(local_1fc + 0x70) & 0xfffffffd;
        }
        goto LAB_006337b1;
      }
      if (local_1f4 == 1) {
        piVar3 = __errno();
        *piVar3 = 0x16;
        __invalid_parameter(0,0,0,0,0);
      }
    }
    if (local_1f8 != '\0') {
      *(uint *)(local_1fc + 0x70) = *(uint *)(local_1fc + 0x70) & 0xfffffffd;
    }
  }
LAB_006337b1:
  iVar11 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return iVar11;
code_r0x00632fb5:
  if (local_1d0 == 0) {
    piVar3 = __errno();
    *piVar3 = 0xc;
    if (local_19a == '\0') {
      *(byte *)local_1b4 = 0;
    }
    else {
      *local_1b4 = L'\0';
    }
    goto LAB_0063372c;
  }
  if (local_19a == '\0') {
    *(byte *)pwVar14 = bVar2;
    pwVar14 = (wchar_t *)((int)pwVar14 + 1);
  }
  else {
    local_1e0 = bVar2;
    iVar11 = _isleadbyte(local_18c & 0xff);
    if (iVar11 != 0) {
      local_190 = local_190 + 1;
      local_1df = __inc();
    }
    local_1f0[0] = L'?';
    local_1f0[1] = L'\0';
    __mbtowc_l(local_1f0,(char *)&local_1e0,(size_t)(local_204.locinfo)->locale_name[3],&local_204);
    *pwVar14 = local_1f0[0];
    pwVar14 = pwVar14 + 1;
  }
  local_1c0 = pwVar14;
  goto LAB_00632f18;
}

