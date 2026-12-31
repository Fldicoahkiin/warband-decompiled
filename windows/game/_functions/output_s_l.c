// __output_s_l  Windows 0x639815

/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __output_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __output_s_l(FILE *_File,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  byte bVar1;
  wchar_t _WCh;
  short *psVar2;
  ulonglong uVar3;
  FILE *pFVar4;
  wchar_t *pwVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  errno_t eVar9;
  int iVar10;
  undefined *puVar11;
  int extraout_ECX;
  byte *pbVar12;
  wchar_t *pwVar13;
  undefined1 *puVar14;
  bool bVar15;
  longlong lVar16;
  undefined4 local_27c;
  undefined4 local_278;
  int local_274;
  undefined4 local_270;
  undefined1 *local_268;
  FILE *local_264;
  int local_260;
  int local_25c;
  wchar_t *local_258;
  localeinfo_struct local_254;
  int local_24c;
  char local_248;
  uint local_244;
  byte *local_240;
  int local_23c;
  int local_238;
  int local_234;
  undefined1 local_230;
  char local_22f;
  int local_22c;
  wchar_t *local_228;
  undefined1 *local_224;
  wchar_t *local_220;
  int local_21c;
  byte local_215;
  uint local_214;
  wchar_t local_210 [255];
  undefined2 local_11;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)((int)local_210 + 0x20cU);
  local_264 = _File;
  local_228 = (wchar_t *)_ArgList;
  local_260 = 0;
  local_214 = 0;
  local_238 = 0;
  local_21c = 0;
  local_234 = 0;
  local_25c = 0;
  local_23c = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_254,_Locale);
  if (_File == (FILE *)0x0) {
LAB_00639880:
    piVar6 = __errno();
    *piVar6 = 0x16;
  }
  else {
    if ((_File->_flag & 0x40) == 0) {
      uVar7 = __fileno(_File);
      if ((uVar7 == 0xffffffff) || (uVar7 == 0xfffffffe)) {
        puVar11 = &DAT_00863828;
      }
      else {
        puVar11 = (undefined *)((uVar7 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar7 >> 5]);
      }
      if ((puVar11[0x24] & 0x7f) == 0) {
        if ((uVar7 == 0xffffffff) || (uVar7 == 0xfffffffe)) {
          puVar11 = &DAT_00863828;
        }
        else {
          puVar11 = (undefined *)((uVar7 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar7 >> 5]);
        }
        if ((puVar11[0x24] & 0x80) == 0) goto LAB_00639919;
      }
      goto LAB_00639880;
    }
LAB_00639919:
    if (_Format == (char *)0x0) goto LAB_00639880;
    local_215 = *_Format;
    local_22c = 0;
    local_224 = (undefined1 *)0x0;
    local_244 = 0;
    local_258 = (wchar_t *)0x0;
    if (local_215 == 0) {
LAB_0063a39b:
      if (local_248 != '\0') {
        *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
      }
      goto LAB_0063a3b4;
    }
    while( true ) {
      pbVar12 = (byte *)(_Format + 1);
      uVar7 = 0;
      local_240 = pbVar12;
      if (local_22c < 0) break;
      if ((byte)(local_215 - 0x20) < 0x59) {
        uVar7 = (byte)"GetUserObjectInformationA"[(char)local_215 + 0x18] & 0xf;
      }
      local_244 = (uint)((byte)(&DAT_008281d0)[local_244 + uVar7 * 9] >> 4);
      if (local_244 == 8) goto LAB_00639880;
      switch(local_244) {
      case 0:
switchD_006399a7_caseD_0:
        local_23c = 0;
        iVar10 = __isleadbyte_l((uint)local_215,&local_254);
        if (iVar10 != 0) {
          write_char();
          local_240 = (byte *)(_Format + 2);
          if (*pbVar12 == 0) goto LAB_00639880;
        }
        write_char();
        break;
      case 1:
        local_21c = -1;
        local_270 = 0;
        local_25c = 0;
        local_238 = 0;
        local_234 = 0;
        local_214 = 0;
        local_23c = 0;
        break;
      case 2:
        if (local_215 == 0x20) {
          local_214 = local_214 | 2;
        }
        else if (local_215 == 0x23) {
          local_214 = local_214 | 0x80;
        }
        else if (local_215 == 0x2b) {
          local_214 = local_214 | 1;
        }
        else if (local_215 == 0x2d) {
          local_214 = local_214 | 4;
        }
        else if (local_215 == 0x30) {
          local_214 = local_214 | 8;
        }
        break;
      case 3:
        if (local_215 == 0x2a) {
          local_228 = (wchar_t *)((int)_ArgList + 4);
          local_238 = *(int *)_ArgList;
          if (local_238 < 0) {
            local_214 = local_214 | 4;
            local_238 = -local_238;
          }
        }
        else {
          local_238 = local_238 * 10 + -0x30 + (int)(char)local_215;
        }
        break;
      case 4:
        local_21c = 0;
        break;
      case 5:
        if (local_215 == 0x2a) {
          local_228 = (wchar_t *)((int)_ArgList + 4);
          local_21c = *(int *)_ArgList;
          if (local_21c < 0) {
            local_21c = -1;
          }
        }
        else {
          local_21c = local_21c * 10 + -0x30 + (int)(char)local_215;
        }
        break;
      case 6:
        if (local_215 == 0x49) {
          bVar1 = *pbVar12;
          if ((bVar1 == 0x36) && (_Format[2] == 0x34)) {
            local_214 = local_214 | 0x8000;
            local_240 = (byte *)(_Format + 3);
          }
          else if ((bVar1 == 0x33) && (_Format[2] == 0x32)) {
            local_214 = local_214 & 0xffff7fff;
            local_240 = (byte *)(_Format + 3);
          }
          else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                   ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
            local_244 = 0;
            goto switchD_006399a7_caseD_0;
          }
        }
        else if (local_215 == 0x68) {
          local_214 = local_214 | 0x20;
        }
        else if (local_215 == 0x6c) {
          if (*pbVar12 == 0x6c) {
            local_214 = local_214 | 0x1000;
            local_240 = (byte *)(_Format + 2);
          }
          else {
            local_214 = local_214 | 0x10;
          }
        }
        else if (local_215 == 0x77) {
          local_214 = local_214 | 0x800;
        }
        break;
      case 7:
        if ((char)local_215 < 'e') {
          if (local_215 == 100) {
LAB_00639e93:
            local_214 = local_214 | 0x40;
LAB_00639e9a:
            local_224 = (undefined1 *)0xa;
            goto LAB_00639ea4;
          }
          if ((char)local_215 < 'T') {
            if (local_215 == 0x53) {
              if ((local_214 & 0x830) == 0) {
                local_214 = local_214 | 0x800;
              }
              goto LAB_00639cc2;
            }
            if (local_215 != 0x41) {
              if (local_215 == 0x43) {
                if ((local_214 & 0x830) == 0) {
                  local_214 = local_214 | 0x800;
                }
                goto LAB_00639d35;
              }
              if ((local_215 != 0x45) && (local_215 != 0x47)) goto LAB_0063a1cf;
            }
            local_215 = local_215 + 0x20;
            local_270 = 1;
LAB_00639c53:
            local_214 = local_214 | 0x40;
            local_268 = (undefined1 *)0x200;
            pwVar13 = local_210;
            puVar14 = local_268;
            pwVar5 = local_210;
            if (local_21c < 0) {
              local_21c = 6;
            }
            else if (local_21c == 0) {
              if (local_215 == 0x67) {
                local_21c = 1;
              }
            }
            else {
              if (0x200 < local_21c) {
                local_21c = 0x200;
              }
              if (0xa3 < local_21c) {
                puVar14 = (undefined1 *)(local_21c + 0x15d);
                local_220 = local_210;
                local_258 = __malloc_crt((size_t)puVar14);
                pwVar13 = local_258;
                pwVar5 = local_258;
                if (local_258 == (wchar_t *)0x0) {
                  local_21c = 0xa3;
                  pwVar13 = local_210;
                  puVar14 = local_268;
                  pwVar5 = local_220;
                }
              }
            }
            local_220 = pwVar5;
            local_268 = puVar14;
            local_228 = (wchar_t *)((int)_ArgList + 8);
            local_27c = *(undefined4 *)_ArgList;
            local_278 = *(undefined4 *)((int)_ArgList + 4);
            pcVar8 = (code *)__decode_pointer(PTR_FUN_008631b8,&local_27c,pwVar13,local_268,
                                              (int)(char)local_215,local_21c,local_270,&local_254);
            (*pcVar8)();
            uVar7 = local_214 & 0x80;
            if ((uVar7 != 0) && (local_21c == 0)) {
              pcVar8 = (code *)__decode_pointer(PTR_FUN_008631c4,pwVar13,&local_254);
              (*pcVar8)();
            }
            if ((local_215 == 0x67) && (uVar7 == 0)) {
              pcVar8 = (code *)__decode_pointer(PTR_FUN_008631c0,pwVar13,&local_254);
              (*pcVar8)();
            }
            if ((char)*pwVar13 == '-') {
              local_214 = local_214 | 0x100;
              pwVar13 = (wchar_t *)((int)pwVar13 + 1);
              local_220 = pwVar13;
            }
          }
          else {
            if (local_215 == 0x58) goto LAB_00639ff6;
            if (local_215 != 0x5a) {
              if (local_215 == 0x61) goto LAB_00639c53;
              if (local_215 != 99) goto LAB_0063a1cf;
LAB_00639d35:
              local_228 = (wchar_t *)((int)_ArgList + 4);
              if ((local_214 & 0x810) == 0) {
                local_210[0]._0_1_ = (char)*(wchar_t *)_ArgList;
                local_224 = (undefined1 *)0x1;
              }
              else {
                eVar9 = _wctomb_s((int *)&local_224,(char *)local_210,0x200,*(wchar_t *)_ArgList);
                if (eVar9 != 0) {
                  local_25c = 1;
                }
              }
              local_220 = local_210;
              goto LAB_0063a1cf;
            }
            psVar2 = *(short **)_ArgList;
            local_228 = (wchar_t *)((int)_ArgList + 4);
            if ((psVar2 != (short *)0x0) &&
               (local_220 = *(wchar_t **)(psVar2 + 2), local_220 != (wchar_t *)0x0)) {
              local_224 = (undefined1 *)(int)*psVar2;
              if ((local_214 & 0x800) == 0) {
                local_23c = 0;
              }
              else {
                local_224 = (undefined1 *)((int)local_224 / 2);
                local_23c = 1;
              }
              goto LAB_0063a1c9;
            }
            local_220 = (wchar_t *)PTR_DAT_00863200;
            pwVar13 = (wchar_t *)PTR_DAT_00863200;
          }
          local_224 = (undefined1 *)_strlen((char *)pwVar13);
LAB_0063a1c9:
LAB_0063a1cf:
          if (local_25c == 0) {
            if ((local_214 & 0x40) != 0) {
              if ((local_214 & 0x100) == 0) {
                if ((local_214 & 1) == 0) {
                  if ((local_214 & 2) == 0) goto LAB_0063a218;
                  local_230 = 0x20;
                }
                else {
                  local_230 = 0x2b;
                }
              }
              else {
                local_230 = 0x2d;
              }
              local_234 = 1;
            }
LAB_0063a218:
            iVar10 = (local_238 - (int)local_224) - local_234;
            if ((local_214 & 0xc) == 0) {
              write_multi_char(0x20,iVar10,local_264);
            }
            pFVar4 = local_264;
            write_string(local_234);
            if (((local_214 & 8) != 0) && ((local_214 & 4) == 0)) {
              write_multi_char(0x30,iVar10,pFVar4);
            }
            if ((local_23c == 0) || ((int)local_224 < 1)) {
              write_string(local_224);
            }
            else {
              local_268 = local_224;
              pwVar13 = local_220;
              do {
                _WCh = *pwVar13;
                local_268 = local_268 + -1;
                pwVar13 = pwVar13 + 1;
                eVar9 = _wctomb_s(&local_274,(char *)((int)&local_11 + 1),6,_WCh);
                if ((eVar9 != 0) || (local_274 == 0)) {
                  local_22c = -1;
                  break;
                }
                write_string(local_274);
              } while (local_268 != (undefined1 *)0x0);
            }
            if ((-1 < local_22c) && ((local_214 & 4) != 0)) {
              write_multi_char(0x20,iVar10,pFVar4);
            }
          }
        }
        else {
          if ('p' < (char)local_215) {
            if (local_215 == 0x73) {
LAB_00639cc2:
              iVar10 = local_21c;
              if (local_21c == -1) {
                iVar10 = 0x7fffffff;
              }
              local_228 = (wchar_t *)((int)_ArgList + 4);
              local_220 = *(wchar_t **)_ArgList;
              if ((local_214 & 0x810) == 0) {
                if (local_220 == (wchar_t *)0x0) {
                  local_220 = (wchar_t *)PTR_DAT_00863200;
                }
                for (pwVar13 = local_220;
                    (iVar10 != 0 && (iVar10 = iVar10 + -1, (char)*pwVar13 != '\0'));
                    pwVar13 = (wchar_t *)((int)pwVar13 + 1)) {
                }
                local_224 = (undefined1 *)((int)pwVar13 - (int)local_220);
              }
              else {
                if (local_220 == (wchar_t *)0x0) {
                  local_220 = (wchar_t *)PTR_u__null__00863204;
                }
                local_23c = 1;
                for (pwVar13 = local_220; (iVar10 != 0 && (iVar10 = iVar10 + -1, *pwVar13 != L'\0'))
                    ; pwVar13 = pwVar13 + 1) {
                }
                local_224 = (undefined1 *)((int)pwVar13 - (int)local_220 >> 1);
              }
              goto LAB_0063a1c9;
            }
            if (local_215 == 0x75) goto LAB_00639e9a;
            if (local_215 != 0x78) goto LAB_0063a1cf;
            local_260 = 0x27;
LAB_0063a022:
            local_224 = (undefined1 *)0x10;
            if ((local_214 & 0x80) != 0) {
              local_22f = (char)local_260 + 'Q';
              local_230 = 0x30;
              local_234 = 2;
            }
LAB_00639ea4:
            if (((local_214 & 0x8000) == 0) && ((local_214 & 0x1000) == 0)) {
              local_228 = (wchar_t *)((int)_ArgList + 4);
              if ((local_214 & 0x20) == 0) {
                uVar7 = *(uint *)_ArgList;
                if ((local_214 & 0x40) == 0) {
                  iVar10 = 0;
                }
                else {
                  iVar10 = (int)uVar7 >> 0x1f;
                }
              }
              else {
                if ((local_214 & 0x40) == 0) {
                  uVar7 = (uint)(ushort)*(wchar_t *)_ArgList;
                }
                else {
                  uVar7 = (uint)*(wchar_t *)_ArgList;
                }
                iVar10 = (int)uVar7 >> 0x1f;
              }
            }
            else {
              local_228 = (wchar_t *)((int)_ArgList + 8);
              uVar7 = *(uint *)_ArgList;
              iVar10 = *(int *)((int)_ArgList + 4);
            }
            if ((((local_214 & 0x40) != 0) && (iVar10 < 1)) && (iVar10 < 0)) {
              bVar15 = uVar7 != 0;
              uVar7 = -uVar7;
              iVar10 = -(iVar10 + (uint)bVar15);
              local_214 = local_214 | 0x100;
            }
            if ((local_214 & 0x9000) == 0) {
              iVar10 = 0;
            }
            lVar16 = CONCAT44(iVar10,uVar7);
            if (local_21c < 0) {
              local_21c = 1;
            }
            else {
              local_214 = local_214 & 0xfffffff7;
              if (0x200 < local_21c) {
                local_21c = 0x200;
              }
            }
            if (uVar7 == 0 && iVar10 == 0) {
              local_234 = 0;
            }
            pwVar13 = &local_11;
            while( true ) {
              uVar3 = (ulonglong)lVar16 >> 0x20;
              iVar10 = local_21c + -1;
              if ((local_21c < 1) && (lVar16 == 0)) break;
              local_21c = iVar10;
              lVar16 = __aulldvrm(lVar16,local_224,(int)local_224 >> 0x1f);
              iVar10 = extraout_ECX + 0x30;
              if (0x39 < iVar10) {
                iVar10 = iVar10 + local_260;
              }
              *(char *)pwVar13 = (char)iVar10;
              pwVar13 = (wchar_t *)((int)pwVar13 + -1);
              local_268 = (undefined1 *)uVar3;
            }
            local_224 = (undefined1 *)((int)local_210 + -(int)pwVar13 + 0x1ff);
            local_220 = (wchar_t *)((int)pwVar13 + 1);
            local_21c = iVar10;
            if ((local_214 & 0x200) != 0) {
              if (local_224 != (undefined1 *)0x0) {
                if (*(char *)local_220 == '0') goto LAB_0063a1cf;
              }
              *(char *)pwVar13 = '0';
              local_224 = (undefined1 *)((int)local_210 + -(int)pwVar13 + 0x200);
              local_220 = pwVar13;
              goto LAB_0063a1c9;
            }
            goto LAB_0063a1cf;
          }
          if (local_215 == 0x70) {
            local_21c = 8;
LAB_00639ff6:
            local_260 = 7;
            goto LAB_0063a022;
          }
          if ((char)local_215 < 'e') goto LAB_0063a1cf;
          if ((char)local_215 < 'h') goto LAB_00639c53;
          if (local_215 == 0x69) goto LAB_00639e93;
          if (local_215 != 0x6e) {
            if (local_215 != 0x6f) goto LAB_0063a1cf;
            local_224 = (undefined1 *)0x8;
            if ((local_214 & 0x80) != 0) {
              local_214 = local_214 | 0x200;
            }
            goto LAB_00639ea4;
          }
          piVar6 = *(int **)_ArgList;
          local_228 = (wchar_t *)((int)_ArgList + 4);
          iVar10 = __get_printf_count_output();
          if (iVar10 == 0) goto LAB_00639880;
          if ((local_214 & 0x20) == 0) {
            *piVar6 = local_22c;
          }
          else {
            *(undefined2 *)piVar6 = (undefined2)local_22c;
          }
          local_25c = 1;
        }
        if (local_258 != (wchar_t *)0x0) {
          _free(local_258);
          local_258 = (wchar_t *)0x0;
        }
      }
      local_215 = *local_240;
      if (local_215 == 0) break;
      _Format = (char *)local_240;
      _ArgList = (va_list)local_228;
    }
    if ((local_244 == 0) || (local_244 == 7)) goto LAB_0063a39b;
    piVar6 = __errno();
    *piVar6 = 0x16;
  }
  __invalid_parameter(0,0,0,0,0);
  if (local_248 != '\0') {
    *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
  }
LAB_0063a3b4:
  iVar10 = __security_check_cookie(local_8 ^ (uint)((int)local_210 + 0x20cU));
  return iVar10;
}

