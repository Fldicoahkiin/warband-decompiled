// __input_l  Windows 0x63162a

/* Library Function - Single Match
    __input_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __input_l(FILE *_File,uchar *param_2,_locale_t _Locale,va_list _ArgList)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  undefined *puVar11;
  byte bVar12;
  uint uVar13;
  char cVar14;
  byte *pbVar15;
  wchar_t *pwVar16;
  bool bVar17;
  longlong lVar18;
  FILE *pFVar19;
  va_list local_200;
  localeinfo_struct local_1fc;
  int local_1f4;
  char local_1f0;
  wchar_t local_1ec [2];
  va_list local_1e8;
  byte local_1e4;
  undefined1 local_1e3;
  undefined4 local_1e0;
  int local_1dc;
  byte local_1d5;
  int local_1d4;
  undefined8 local_1d0;
  int local_1c8;
  wchar_t *local_1c4;
  wchar_t *local_1c0;
  byte *local_1bc;
  int local_1b8;
  char local_1b1;
  undefined1 *local_1b0;
  int local_1ac;
  uint local_1a8;
  char local_1a4;
  byte local_1a3;
  char local_1a2;
  char local_1a1;
  FILE *local_1a0;
  char local_19a;
  char local_199;
  int local_198;
  char local_191;
  wchar_t *local_190;
  uint local_18c;
  undefined1 local_188 [352];
  byte local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_28 + 0x24);
  local_1e8 = _ArgList;
  local_1b0 = local_188;
  local_1a0 = _File;
  local_1e0 = 0x15e;
  local_1d4 = 0;
  local_1ec[0] = L'\0';
  local_1ec[1] = L'\0';
  local_18c = 0;
  if ((param_2 == (uchar *)0x0) || (_File == (FILE *)0x0)) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    goto LAB_006325d9;
  }
  if ((_File->_flag & 0x40) == 0) {
    uVar4 = __fileno(_File);
    if ((uVar4 == 0xffffffff) || (uVar4 == 0xfffffffe)) {
      puVar11 = &DAT_00863828;
    }
    else {
      puVar11 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar4 >> 5]);
    }
    if ((puVar11[0x24] & 0x7f) == 0) {
      if ((uVar4 == 0xffffffff) || (uVar4 == 0xfffffffe)) {
        puVar11 = &DAT_00863828;
      }
      else {
        puVar11 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar4 >> 5]);
      }
      if ((puVar11[0x24] & 0x80) == 0) goto LAB_00631729;
    }
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    goto LAB_006325d9;
  }
LAB_00631729:
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1fc,_Locale);
  bVar2 = *param_2;
  local_1a1 = '\0';
  local_190 = (wchar_t *)0x0;
  local_1c8 = 0;
  if (bVar2 != 0) {
LAB_00631754:
    pFVar19 = local_1a0;
    iVar10 = _isspace((uint)bVar2);
    if (iVar10 != 0) {
      local_190 = (wchar_t *)((int)local_190 + -1);
      uVar5 = __whiteout(pFVar19,pFVar19);
      __un_inc(uVar5);
      do {
        param_2 = param_2 + 1;
        iVar10 = _isspace((uint)*param_2);
      } while (iVar10 != 0);
      goto LAB_00632541;
    }
    if (*param_2 == 0x25) {
      if (param_2[1] == 0x25) {
        if (param_2[1] == 0x25) {
          param_2 = param_2 + 1;
        }
        goto LAB_006324d3;
      }
      local_1c4 = (wchar_t *)0x0;
      local_1d5 = 0;
      local_1ac = 0;
      local_1b8 = 0;
      local_198 = 0;
      local_1a3 = 0;
      local_1a4 = '\0';
      local_19a = '\0';
      local_1b1 = '\0';
      local_1a2 = '\0';
      local_191 = '\0';
      local_199 = '\x01';
      local_1dc = 0;
      do {
        pbVar15 = param_2 + 1;
        uVar4 = (uint)*pbVar15;
        iVar10 = _isdigit(uVar4);
        if (iVar10 == 0) {
          if (uVar4 < 0x4f) {
            if (uVar4 != 0x4e) {
              if (uVar4 == 0x2a) {
                local_19a = local_19a + '\x01';
              }
              else if (uVar4 != 0x46) {
                if (uVar4 == 0x49) {
                  bVar2 = param_2[2];
                  if ((bVar2 == 0x36) && (pbVar6 = param_2 + 3, *pbVar6 == 0x34)) goto LAB_00631875;
                  if ((bVar2 == 0x33) && (param_2[3] == 0x32)) {
                    pbVar15 = param_2 + 3;
                  }
                  else if ((((bVar2 != 100) && (bVar2 != 0x69)) && (bVar2 != 0x6f)) &&
                          ((bVar2 != 0x78 && (bVar2 != 0x58)))) goto LAB_006318ce;
                }
                else if (uVar4 == 0x4c) {
                  local_199 = local_199 + '\x01';
                }
                else {
LAB_006318ce:
                  local_1b1 = local_1b1 + '\x01';
                }
              }
            }
          }
          else if (uVar4 == 0x68) {
            local_199 = local_199 + -1;
            local_191 = local_191 + -1;
          }
          else {
            if (uVar4 == 0x6c) {
              pbVar6 = param_2 + 2;
              if (*pbVar6 == 0x6c) {
LAB_00631875:
                local_1dc = local_1dc + 1;
                local_1d0 = 0;
                pbVar15 = pbVar6;
                goto LAB_006318f8;
              }
              local_199 = local_199 + '\x01';
            }
            else if (uVar4 != 0x77) goto LAB_006318ce;
            local_191 = local_191 + '\x01';
          }
        }
        else {
          local_1b8 = local_1b8 + 1;
          local_198 = local_198 * 10 + -0x30 + uVar4;
        }
LAB_006318f8:
        param_2 = pbVar15;
      } while (local_1b1 == '\0');
      if (local_19a == '\0') {
        local_1c0 = *(wchar_t **)local_1e8;
        local_200 = local_1e8;
        local_1e8 = local_1e8 + 4;
      }
      else {
        local_1c0 = (wchar_t *)0x0;
      }
      cVar14 = '\0';
      if ((local_191 == '\0') && ((*pbVar15 == 0x53 || (local_191 = -1, *pbVar15 == 0x43)))) {
        local_191 = '\x01';
      }
      local_1a8 = *pbVar15 | 0x20;
      local_1bc = pbVar15;
      if (local_1a8 != 0x6e) {
        if ((local_1a8 == 99) || (local_1a8 == 0x7b)) {
          local_190 = (wchar_t *)((int)local_190 + 1);
          local_18c = __inc();
        }
        else {
          local_18c = __whiteout(local_1a0);
        }
        if (local_18c == 0xffffffff) goto LAB_00632577;
      }
      if ((local_1b8 != 0) && (local_198 == 0)) {
LAB_0063254d:
        pFVar19 = local_1a0;
        goto LAB_00632559;
      }
      if (0x6f < (int)local_1a8) {
        if (local_1a8 == 0x70) {
          local_199 = '\x01';
LAB_006321df:
          if (local_18c == 0x2d) {
            local_1a4 = '\x01';
          }
          else if (local_18c != 0x2b) goto LAB_00632221;
          local_198 = local_198 + -1;
          if ((local_198 == 0) && (local_1b8 != 0)) {
            cVar14 = '\x01';
          }
          else {
            local_190 = (wchar_t *)((int)local_190 + 1);
            local_18c = __inc();
          }
        }
        else {
          if (local_1a8 == 0x73) {
LAB_00631e05:
            if ('\0' < local_191) {
              local_1a2 = '\x01';
            }
LAB_00631e15:
            pFVar19 = local_1a0;
            pwVar16 = local_1c0;
            local_190 = (wchar_t *)((int)local_190 + -1);
            local_1c4 = local_1c0;
            __un_inc(local_18c,local_1a0);
            do {
              if ((local_1b8 != 0) &&
                 (iVar10 = local_198 + -1, bVar17 = local_198 == 0, local_198 = iVar10, bVar17))
              goto LAB_00632185;
              local_190 = (wchar_t *)((int)local_190 + 1);
              local_18c = __inc();
              if (local_18c == 0xffffffff) goto LAB_00632176;
              bVar2 = (byte)local_18c;
              if (local_1a8 != 99) {
                if (local_1a8 == 0x73) {
                  if ((8 < (int)local_18c) && ((int)local_18c < 0xe)) goto LAB_00632176;
                  if (local_18c != 0x20) goto LAB_00631ec5;
                }
                if ((local_1a8 != 0x7b) ||
                   (((int)(char)(local_28[(int)local_18c >> 3] ^ local_1a3) & 1 << (bVar2 & 7)) == 0
                   )) goto LAB_00632176;
              }
LAB_00631ec5:
              if (local_19a == '\0') {
                if (local_1a2 == '\0') {
                  *(byte *)pwVar16 = bVar2;
                  pwVar16 = (wchar_t *)((int)pwVar16 + 1);
                }
                else {
                  local_1e4 = bVar2;
                  iVar10 = _isleadbyte(local_18c & 0xff);
                  if (iVar10 != 0) {
                    local_190 = (wchar_t *)((int)local_190 + 1);
                    local_1e3 = __inc();
                  }
                  local_1ec[0] = L'?';
                  local_1ec[1] = L'\0';
                  __mbtowc_l(local_1ec,(char *)&local_1e4,
                             (size_t)(local_1fc.locinfo)->locale_name[3],&local_1fc);
                  *pwVar16 = local_1ec[0];
                  pwVar16 = pwVar16 + 1;
                }
                local_1c0 = pwVar16;
              }
              else {
                local_1c4 = (wchar_t *)((int)local_1c4 + 1);
              }
            } while( true );
          }
          if (local_1a8 == 0x75) goto LAB_006321df;
          if (local_1a8 != 0x78) {
            if (local_1a8 == 0x7b) {
              if ('\0' < local_191) {
                local_1a2 = '\x01';
              }
              pbVar15 = local_1bc + 1;
              if (*pbVar15 == 0x5e) {
                pbVar15 = local_1bc + 2;
                local_1a3 = 0xff;
              }
              _memset(local_28,0,0x20);
              if (*pbVar15 == 0x5d) {
                local_28[0xb] = 0x20;
                uVar4 = 0x5d;
                pbVar15 = pbVar15 + 1;
              }
              else {
                uVar4 = (uint)local_1d5;
              }
              while( true ) {
                bVar2 = *pbVar15;
                if (bVar2 == 0x5d) break;
                if (((bVar2 == 0x2d) && (bVar12 = (byte)uVar4, bVar12 != 0)) &&
                   (bVar1 = pbVar15[1], bVar1 != 0x5d)) {
                  if (bVar12 < bVar1) {
                    bVar12 = bVar1;
                  }
                  else {
                    uVar4 = (uint)bVar1;
                  }
                  if ((byte)uVar4 <= bVar12) {
                    uVar13 = (uint)(byte)((bVar12 - (byte)uVar4) + 1);
                    do {
                      local_28[uVar4 >> 3] = local_28[uVar4 >> 3] | '\x01' << ((byte)uVar4 & 7);
                      uVar4 = uVar4 + 1;
                      uVar13 = uVar13 - 1;
                    } while (uVar13 != 0);
                  }
                  uVar4 = 0;
                  pbVar15 = pbVar15 + 2;
                }
                else {
                  local_28[bVar2 >> 3] = local_28[bVar2 >> 3] | '\x01' << (bVar2 & 7);
                  uVar4 = (uint)bVar2;
                  pbVar15 = pbVar15 + 1;
                }
              }
              local_1bc = pbVar15;
              goto LAB_00631e15;
            }
            goto LAB_00631f72;
          }
LAB_00631a29:
          if (local_18c == 0x2d) {
            local_1a4 = '\x01';
LAB_00632073:
            local_198 = local_198 + -1;
            if ((local_198 == 0) && (local_1b8 != 0)) {
              cVar14 = '\x01';
            }
            else {
              local_190 = (wchar_t *)((int)local_190 + 1);
              local_18c = __inc();
            }
          }
          else if (local_18c == 0x2b) goto LAB_00632073;
          if (local_18c == 0x30) {
            local_190 = (wchar_t *)((int)local_190 + 1);
            local_18c = __inc();
            if (((char)local_18c == 'x') || ((char)local_18c == 'X')) {
              local_190 = (wchar_t *)((int)local_190 + 1);
              local_18c = __inc();
              if ((local_1b8 != 0) && (local_198 = local_198 + -2, local_198 < 1)) {
                cVar14 = cVar14 + '\x01';
              }
              local_1a8 = 0x78;
            }
            else {
              local_1ac = 1;
              if (local_1a8 == 0x78) {
                local_190 = (wchar_t *)((int)local_190 + -1);
                __un_inc(local_18c,local_1a0);
                local_18c = 0x30;
              }
              else {
                if ((local_1b8 != 0) && (local_198 = local_198 + -1, local_198 == 0)) {
                  cVar14 = cVar14 + '\x01';
                }
                local_1a8 = 0x6f;
              }
            }
          }
        }
LAB_00632221:
        lVar18 = local_1d0;
        if (local_1dc == 0) {
          pwVar16 = local_1c4;
          if (cVar14 == '\0') {
            while ((local_1a8 != 0x78 && (local_1a8 != 0x70))) {
              iVar10 = _isdigit(local_18c & 0xff);
              if (iVar10 == 0) goto LAB_0063242e;
              if (local_1a8 == 0x6f) {
                if (0x37 < (int)local_18c) goto LAB_0063242e;
                iVar10 = (int)pwVar16 << 3;
              }
              else {
                iVar10 = (int)pwVar16 * 10;
              }
LAB_006323f1:
              local_1ac = local_1ac + 1;
              pwVar16 = (wchar_t *)(iVar10 + -0x30 + local_18c);
              if (local_1b8 != 0) {
                local_198 = local_198 + -1;
                lVar18 = local_1d0;
                if (local_198 == 0) goto LAB_00632447;
              }
              local_190 = (wchar_t *)((int)local_190 + 1);
              local_18c = __inc();
            }
            iVar10 = _isxdigit(local_18c & 0xff);
            if (iVar10 != 0) {
              iVar10 = (int)pwVar16 << 4;
              local_18c = __hextodec(local_18c);
              goto LAB_006323f1;
            }
LAB_0063242e:
            local_190 = (wchar_t *)((int)local_190 + -1);
            __un_inc(local_18c,local_1a0);
            lVar18 = local_1d0;
          }
LAB_00632447:
          if (local_1a4 != '\0') {
            pwVar16 = (wchar_t *)-(int)pwVar16;
          }
        }
        else {
          if (cVar14 == '\0') {
            while ((local_1a8 != 0x78 && (local_1a8 != 0x70))) {
              iVar10 = _isdigit(local_18c & 0xff);
              if (iVar10 == 0) goto LAB_00632328;
              if (local_1a8 == 0x6f) {
                if (0x37 < (int)local_18c) goto LAB_00632328;
                lVar18 = local_1d0 << 3;
              }
              else {
                lVar18 = __allmul(local_1d0,10,0);
              }
LAB_006322db:
              local_1ac = local_1ac + 1;
              local_1d0 = lVar18 + (int)(local_18c - 0x30);
              if (local_1b8 != 0) {
                local_198 = local_198 + -1;
                lVar18 = local_1d0;
                if (local_198 == 0) goto LAB_00632341;
              }
              local_190 = (wchar_t *)((int)local_190 + 1);
              local_18c = __inc();
            }
            iVar10 = _isxdigit(local_18c & 0xff);
            if (iVar10 != 0) {
              lVar18 = local_1d0 << 4;
              local_18c = __hextodec(local_18c);
              goto LAB_006322db;
            }
LAB_00632328:
            local_190 = (wchar_t *)((int)local_190 + -1);
            __un_inc(local_18c,local_1a0);
            lVar18 = local_1d0;
          }
LAB_00632341:
          local_1d0._4_4_ = (int)((ulonglong)lVar18 >> 0x20);
          local_1d0._0_4_ = (int)lVar18;
          pwVar16 = local_1c4;
          if (local_1a4 != '\0') {
            lVar18 = CONCAT44(-(local_1d0._4_4_ + (uint)((int)local_1d0 != 0)),-(int)local_1d0);
          }
        }
        if (local_1a8 == 0x46) {
          local_1ac = 0;
        }
        local_1d0 = lVar18;
        if (local_1ac != 0) {
          if (local_19a == '\0') {
            local_1c8 = local_1c8 + 1;
LAB_00632484:
            local_1d0 = lVar18;
            if (local_1dc == 0) {
              if (local_199 == '\0') {
                *local_1c0 = (wchar_t)pwVar16;
              }
              else {
                *(wchar_t **)local_1c0 = pwVar16;
              }
            }
            else {
              *(longlong *)local_1c0 = lVar18;
            }
          }
          goto LAB_006324b0;
        }
        goto LAB_00632577;
      }
      if (local_1a8 == 0x6f) goto LAB_006321df;
      if (local_1a8 == 99) {
        if (local_1b8 == 0) {
          local_198 = local_198 + 1;
          local_1b8 = 1;
        }
        goto LAB_00631e05;
      }
      if (local_1a8 == 100) goto LAB_006321df;
      if ((int)local_1a8 < 0x65) {
LAB_00631f72:
        if (*local_1bc != local_18c) goto LAB_0063254d;
        local_1a1 = local_1a1 + -1;
        if (local_19a == '\0') {
          local_1e8 = local_200;
        }
      }
      else {
        if (0x67 < (int)local_1a8) {
          if (local_1a8 == 0x69) {
            local_1a8 = 100;
            goto LAB_00631a29;
          }
          if (local_1a8 != 0x6e) goto LAB_00631f72;
          pwVar16 = local_190;
          lVar18 = local_1d0;
          if (local_19a != '\0') goto LAB_006324b0;
          goto LAB_00632484;
        }
        iVar10 = 0;
        if (local_18c == 0x2d) {
          *local_1b0 = 0x2d;
          iVar10 = 1;
LAB_00631a62:
          local_198 = local_198 + -1;
          local_190 = (wchar_t *)((int)local_190 + 1);
          local_18c = __inc();
        }
        else if (local_18c == 0x2b) goto LAB_00631a62;
        if (local_1b8 == 0) {
          local_198 = -1;
        }
        while( true ) {
          iVar7 = _isdigit(local_18c & 0xff);
          if ((iVar7 == 0) ||
             (iVar7 = local_198 + -1, bVar17 = local_198 == 0, local_198 = iVar7, bVar17)) break;
          local_1ac = local_1ac + 1;
          local_1b0[iVar10] = (byte)local_18c;
          iVar10 = iVar10 + 1;
          iVar7 = ___check_float_string(iVar10,local_188,&local_1d4);
          if (iVar7 == 0) goto LAB_00632577;
          local_190 = (wchar_t *)((int)local_190 + 1);
          local_18c = __inc();
        }
        local_1a3 = **(byte **)local_1fc.locinfo[1].lc_codepage;
        if ((local_1a3 == (byte)local_18c) &&
           (iVar7 = local_198 + -1, bVar17 = local_198 != 0, local_198 = iVar7, bVar17)) {
          local_190 = (wchar_t *)((int)local_190 + 1);
          local_18c = __inc();
          local_1b0[iVar10] = local_1a3;
          iVar10 = iVar10 + 1;
          iVar7 = ___check_float_string(iVar10,local_188,&local_1d4);
          if (iVar7 == 0) goto LAB_00632577;
          while( true ) {
            iVar7 = _isdigit(local_18c & 0xff);
            if ((iVar7 == 0) ||
               (iVar7 = local_198 + -1, bVar17 = local_198 == 0, local_198 = iVar7, bVar17)) break;
            local_1ac = local_1ac + 1;
            local_1b0[iVar10] = (byte)local_18c;
            iVar10 = iVar10 + 1;
            iVar7 = ___check_float_string(iVar10,local_188,&local_1d4);
            if (iVar7 == 0) goto LAB_00632577;
            local_190 = (wchar_t *)((int)local_190 + 1);
            local_18c = __inc();
          }
        }
        iVar7 = iVar10;
        if ((local_1ac != 0) &&
           (((local_18c == 0x65 || (local_18c == 0x45)) &&
            (iVar8 = local_198 + -1, bVar17 = local_198 != 0, local_198 = iVar8, bVar17)))) {
          local_1b0[iVar10] = 0x65;
          iVar7 = iVar10 + 1;
          iVar8 = ___check_float_string(iVar7,local_188,&local_1d4);
          if (iVar8 == 0) goto LAB_00632577;
          local_190 = (wchar_t *)((int)local_190 + 1);
          local_18c = __inc();
          if (local_18c == 0x2d) {
            local_1b0[iVar7] = 0x2d;
            iVar7 = iVar10 + 2;
            iVar10 = ___check_float_string(iVar7,local_188,&local_1d4);
            if (iVar10 == 0) goto LAB_00632577;
LAB_00631cd3:
            if (local_198 == 0) {
              local_198 = 0;
            }
            else {
              local_190 = (wchar_t *)((int)local_190 + 1);
              local_198 = local_198 + -1;
              local_18c = __inc();
            }
          }
          else if (local_18c == 0x2b) goto LAB_00631cd3;
          while( true ) {
            iVar10 = _isdigit(local_18c & 0xff);
            if ((iVar10 == 0) ||
               (iVar10 = local_198 + -1, bVar17 = local_198 == 0, local_198 = iVar10, bVar17))
            break;
            local_1ac = local_1ac + 1;
            local_1b0[iVar7] = (byte)local_18c;
            iVar7 = iVar7 + 1;
            iVar10 = ___check_float_string(iVar7,local_188,&local_1d4);
            if (iVar10 == 0) goto LAB_00632577;
            local_190 = (wchar_t *)((int)local_190 + 1);
            local_18c = __inc();
          }
        }
        local_190 = (wchar_t *)((int)local_190 + -1);
        __un_inc(local_18c,local_1a0);
        if (local_1ac == 0) goto LAB_00632577;
        if (local_19a == '\0') {
          local_1c8 = local_1c8 + 1;
          local_1b0[iVar7] = 0;
          pcVar9 = (code *)__decode_pointer(PTR_FUN_008631bc,local_199 + -1,local_1c0,local_1b0,
                                            &local_1fc);
          (*pcVar9)();
        }
      }
      goto LAB_006324b0;
    }
LAB_006324d3:
    local_190 = (wchar_t *)((int)local_190 + 1);
    uVar4 = __inc();
    pbVar15 = param_2 + 1;
    local_1bc = pbVar15;
    local_18c = uVar4;
    if (*param_2 == uVar4) {
      iVar10 = _isleadbyte(uVar4 & 0xff);
      if (iVar10 == 0) goto LAB_00632525;
      local_190 = (wchar_t *)((int)local_190 + 1);
      uVar13 = __inc();
      bVar2 = *pbVar15;
      pbVar15 = param_2 + 2;
      local_1bc = pbVar15;
      if (bVar2 != uVar13) {
        __un_inc(uVar13,pFVar19);
        __un_inc(uVar4,pFVar19);
        goto LAB_00632577;
      }
      local_190 = (wchar_t *)((int)local_190 + -1);
      goto LAB_00632525;
    }
LAB_00632559:
    __un_inc(local_18c,pFVar19);
LAB_00632577:
    if (local_1d4 == 1) {
      _free(local_1b0);
    }
    if (local_18c == 0xffffffff) {
      if (local_1f0 != '\0') {
        *(uint *)(local_1f4 + 0x70) = *(uint *)(local_1f4 + 0x70) & 0xfffffffd;
      }
      goto LAB_006325d9;
    }
  }
  if (local_1f0 != '\0') {
    *(uint *)(local_1f4 + 0x70) = *(uint *)(local_1f4 + 0x70) & 0xfffffffd;
  }
LAB_006325d9:
  iVar10 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return iVar10;
LAB_00632176:
  local_190 = (wchar_t *)((int)local_190 + -1);
  __un_inc(local_18c,pFVar19);
LAB_00632185:
  if (local_1c4 == pwVar16) goto LAB_00632577;
  if ((local_19a == '\0') && (local_1c8 = local_1c8 + 1, local_1a8 != 99)) {
    if (local_1a2 == '\0') {
      *(byte *)local_1c0 = 0;
    }
    else {
      *local_1c0 = L'\0';
    }
  }
LAB_006324b0:
  local_1a1 = local_1a1 + '\x01';
  pbVar15 = local_1bc + 1;
  local_1bc = pbVar15;
LAB_00632525:
  param_2 = pbVar15;
  if (local_18c == 0xffffffff) {
    if ((*pbVar15 != 0x25) || (local_1bc[1] != 0x6e)) goto LAB_00632577;
    param_2 = local_1bc;
  }
LAB_00632541:
  bVar2 = *param_2;
  if (bVar2 == 0) goto LAB_00632577;
  goto LAB_00631754;
}

