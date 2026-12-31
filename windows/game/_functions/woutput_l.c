// __woutput_l  Windows 0x63b958

/* Library Function - Single Match
    __woutput_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __woutput_l(FILE *_File,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  wchar_t wVar1;
  short *psVar2;
  short sVar3;
  FILE *pFVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int extraout_ECX;
  uint uVar10;
  wchar_t *pwVar11;
  size_t sVar12;
  bool bVar13;
  longlong lVar14;
  uint local_470;
  uint local_46c;
  uint local_468;
  undefined4 local_464;
  int local_460;
  localeinfo_struct local_45c;
  int local_454;
  char local_450;
  int local_44c;
  wchar_t *local_448;
  wchar_t *local_444;
  int local_440;
  undefined2 local_43c;
  short local_43a;
  char local_438 [4];
  FILE *local_434;
  uint local_430;
  int local_42c;
  int local_428;
  int local_424;
  wchar_t *local_420;
  size_t local_41c;
  size_t local_418;
  wchar_t *local_414;
  uint local_410;
  uint local_40c;
  wchar_t local_408 [255];
  undefined2 local_209;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (int)register0x00000010 - 4U;
  local_434 = _File;
  local_420 = (wchar_t *)_ArgList;
  local_44c = 0;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_440 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_45c,_Locale);
  if ((local_434 == (FILE *)0x0) || (_Format == (wchar_t *)0x0)) {
    piVar5 = __errno();
    *piVar5 = 0x16;
LAB_0063b9d7:
    __invalid_parameter(0,0,0,0,0);
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  else {
    local_41c = (size_t)(ushort)*_Format;
    local_424 = 0;
    local_418 = 0;
    local_448 = (wchar_t *)0x0;
    iVar9 = 0;
    if (*_Format != L'\0') {
      while (local_444 = _Format + 1, -1 < local_424) {
        sVar3 = (short)local_41c;
        if ((ushort)(sVar3 - 0x20U) < 0x59) {
          uVar6 = (int)(char)(&DAT_00822440)[local_41c] & 0xf;
        }
        else {
          uVar6 = 0;
        }
        local_460 = (int)(char)(&DAT_00822460)[uVar6 * 8 + iVar9] >> 4;
        switch(local_460) {
        case 0:
switchD_0063ba72_caseD_0:
          local_42c = 1;
          write_char(local_41c);
          break;
        case 1:
          local_410 = 0xffffffff;
          local_464 = 0;
          local_440 = 0;
          local_430 = 0;
          local_428 = 0;
          local_40c = 0;
          local_42c = 0;
          break;
        case 2:
          if (local_41c == 0x20) {
            local_40c = local_40c | 2;
          }
          else if (local_41c == 0x23) {
            local_40c = local_40c | 0x80;
          }
          else if (local_41c == 0x2b) {
            local_40c = local_40c | 1;
          }
          else if (local_41c == 0x2d) {
            local_40c = local_40c | 4;
          }
          else if (local_41c == 0x30) {
            local_40c = local_40c | 8;
          }
          break;
        case 3:
          if (sVar3 == 0x2a) {
            local_420 = (wchar_t *)((int)_ArgList + 4);
            local_430 = *(uint *)_ArgList;
            if ((int)local_430 < 0) {
              local_40c = local_40c | 4;
              local_430 = -local_430;
            }
          }
          else {
            local_430 = local_41c + local_430 * 10 + -0x30;
          }
          break;
        case 4:
          local_410 = 0;
          break;
        case 5:
          if (sVar3 == 0x2a) {
            local_420 = (wchar_t *)((int)_ArgList + 4);
            local_410 = *(uint *)_ArgList;
            if ((int)local_410 < 0) {
              local_410 = 0xffffffff;
            }
          }
          else {
            local_410 = local_41c + local_410 * 10 + -0x30;
          }
          break;
        case 6:
          if (local_41c == 0x49) {
            wVar1 = *local_444;
            if ((wVar1 == L'6') && (_Format[2] == L'4')) {
              local_444 = _Format + 3;
              local_40c = local_40c | 0x8000;
            }
            else if ((wVar1 == L'3') && (_Format[2] == L'2')) {
              local_444 = _Format + 3;
              local_40c = local_40c & 0xffff7fff;
            }
            else if (((((wVar1 != L'd') && (wVar1 != L'i')) && (wVar1 != L'o')) &&
                     ((wVar1 != L'u' && (wVar1 != L'x')))) && (wVar1 != L'X')) {
              local_460 = 0;
              goto switchD_0063ba72_caseD_0;
            }
          }
          else if (local_41c == 0x68) {
            local_40c = local_40c | 0x20;
          }
          else if (local_41c == 0x6c) {
            if (*local_444 == L'l') {
              local_444 = _Format + 2;
              local_40c = local_40c | 0x1000;
            }
            else {
              local_40c = local_40c | 0x10;
            }
          }
          else if (local_41c == 0x77) {
            local_40c = local_40c | 0x800;
          }
          break;
        case 7:
          if (local_41c < 0x65) {
            if (local_41c == 100) {
LAB_0063bf8a:
              local_40c = local_40c | 0x40;
LAB_0063bf91:
              local_41c = 10;
LAB_0063bf9b:
              if (((local_40c & 0x8000) == 0) && ((local_40c & 0x1000) == 0)) {
                local_420 = (wchar_t *)((int)_ArgList + 4);
                if ((local_40c & 0x20) == 0) {
                  uVar6 = *(uint *)_ArgList;
                  if ((local_40c & 0x40) == 0) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = (int)uVar6 >> 0x1f;
                  }
                }
                else {
                  if ((local_40c & 0x40) == 0) {
                    uVar6 = (uint)(ushort)*(wchar_t *)_ArgList;
                  }
                  else {
                    uVar6 = (uint)*(wchar_t *)_ArgList;
                  }
                  uVar10 = (int)uVar6 >> 0x1f;
                }
              }
              else {
                uVar6 = *(uint *)_ArgList;
                uVar10 = *(uint *)((int)_ArgList + 4);
                local_420 = (wchar_t *)((int)_ArgList + 8);
              }
              if ((((local_40c & 0x40) != 0) && ((int)uVar10 < 1)) && ((int)uVar10 < 0)) {
                bVar13 = uVar6 != 0;
                uVar6 = -uVar6;
                uVar10 = -(uVar10 + bVar13);
                local_40c = local_40c | 0x100;
              }
              if ((local_40c & 0x9000) == 0) {
                uVar10 = 0;
              }
              lVar14 = CONCAT44(uVar10,uVar6);
              if ((int)local_410 < 0) {
                local_410 = 1;
              }
              else {
                local_40c = local_40c & 0xfffffff7;
                if (0x200 < (int)local_410) {
                  local_410 = 0x200;
                }
              }
              if (uVar6 == 0 && uVar10 == 0) {
                local_428 = 0;
              }
              pwVar11 = &local_209;
              while ((uVar6 = local_410 - 1, 0 < (int)local_410 || (lVar14 != 0))) {
                local_410 = uVar6;
                lVar14 = __aulldvrm(lVar14,local_41c,(int)local_41c >> 0x1f);
                iVar9 = extraout_ECX + 0x30;
                if (0x39 < iVar9) {
                  iVar9 = iVar9 + local_44c;
                }
                *(byte *)pwVar11 = (byte)iVar9;
                pwVar11 = (wchar_t *)((int)pwVar11 + -1);
              }
              local_418 = (int)&local_209 + -(int)pwVar11;
              local_414 = (wchar_t *)((int)pwVar11 + 1);
              local_410 = uVar6;
              if (((local_40c & 0x200) == 0) || ((local_418 != 0 && (*(byte *)local_414 == 0x30))))
              goto LAB_0063c2d9;
              *(byte *)pwVar11 = 0x30;
              local_418 = (int)&local_209 + -(int)pwVar11 + 1;
              local_414 = pwVar11;
            }
            else {
              if (local_41c < 0x54) {
                if (local_41c == 0x53) {
                  if ((local_40c & 0x830) == 0) {
                    local_40c = local_40c | 0x20;
                  }
                  goto LAB_0063bd66;
                }
                if (local_41c != 0x41) {
                  if (local_41c == 0x43) {
                    if ((local_40c & 0x830) == 0) {
                      local_40c = local_40c | 0x20;
                    }
                    goto LAB_0063be0f;
                  }
                  if ((local_41c != 0x45) && (local_41c != 0x47)) goto LAB_0063c2d9;
                }
                local_41c = local_41c + 0x20;
                local_464 = 1;
LAB_0063bcfd:
                local_40c = local_40c | 0x40;
                pwVar11 = local_408;
                local_418 = 0x200;
                local_414 = pwVar11;
                if ((int)local_410 < 0) {
                  local_410 = 6;
                }
                else if (local_410 == 0) {
                  if ((short)local_41c == 0x67) {
                    local_410 = 1;
                  }
                }
                else {
                  if (0x200 < (int)local_410) {
                    local_410 = 0x200;
                  }
                  if (0xa3 < (int)local_410) {
                    sVar12 = local_410 + 0x15d;
                    local_448 = __malloc_crt(sVar12);
                    if (local_448 == (wchar_t *)0x0) {
                      local_410 = 0xa3;
                    }
                    else {
                      pwVar11 = local_448;
                      local_418 = sVar12;
                      local_414 = local_448;
                    }
                  }
                }
                local_470 = *(uint *)_ArgList;
                local_420 = (wchar_t *)((int)_ArgList + 8);
                local_46c = *(uint *)((int)_ArgList + 4);
                pcVar7 = (code *)__decode_pointer(PTR_FUN_008631b8,&local_470,pwVar11,local_418,
                                                  (int)(char)local_41c,local_410,local_464,
                                                  &local_45c);
                (*pcVar7)();
                uVar6 = local_40c & 0x80;
                if ((uVar6 != 0) && (local_410 == 0)) {
                  pcVar7 = (code *)__decode_pointer(PTR_FUN_008631c4,pwVar11,&local_45c);
                  (*pcVar7)();
                }
                if (((short)local_41c == 0x67) && (uVar6 == 0)) {
                  pcVar7 = (code *)__decode_pointer(PTR_FUN_008631c0,pwVar11,&local_45c);
                  (*pcVar7)();
                }
                if ((byte)*pwVar11 == 0x2d) {
                  local_40c = local_40c | 0x100;
                  pwVar11 = (wchar_t *)((int)pwVar11 + 1);
                  local_414 = pwVar11;
                }
              }
              else {
                if (local_41c == 0x58) goto LAB_0063c0ee;
                if (local_41c != 0x5a) {
                  if (local_41c == 0x61) goto LAB_0063bcfd;
                  if (local_41c != 99) goto LAB_0063c2d9;
LAB_0063be0f:
                  wVar1 = *(wchar_t *)_ArgList;
                  local_468 = (uint)(ushort)wVar1;
                  local_420 = (wchar_t *)((int)_ArgList + 4);
                  local_42c = 1;
                  if ((local_40c & 0x20) == 0) {
                    local_408[0] = wVar1;
                  }
                  else {
                    local_438[0] = (char)wVar1;
                    local_438[1] = 0;
                    iVar9 = __mbtowc_l(local_408,local_438,
                                       (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                    if (iVar9 < 0) {
                      local_440 = 1;
                    }
                  }
                  local_414 = local_408;
                  local_418 = 1;
                  goto LAB_0063c2d9;
                }
                psVar2 = *(short **)_ArgList;
                local_420 = (wchar_t *)((int)_ArgList + 4);
                if ((psVar2 != (short *)0x0) &&
                   (local_414 = *(wchar_t **)(psVar2 + 2), local_414 != (wchar_t *)0x0)) {
                  local_418 = (size_t)*psVar2;
                  if ((local_40c & 0x800) != 0) {
                    iVar9 = local_418 - ((int)local_418 >> 0x1f);
                    goto LAB_0063c2d1;
                  }
                  local_42c = 0;
                  goto LAB_0063c2d3;
                }
                local_414 = (wchar_t *)PTR_DAT_00863200;
                pwVar11 = (wchar_t *)PTR_DAT_00863200;
              }
              local_418 = _strlen((char *)pwVar11);
            }
LAB_0063c2d3:
LAB_0063c2d9:
            sVar12 = local_418;
            if (local_440 == 0) {
              if ((local_40c & 0x40) != 0) {
                if ((local_40c & 0x100) == 0) {
                  if ((local_40c & 1) == 0) {
                    if ((local_40c & 2) == 0) goto LAB_0063c31b;
                    local_43c = 0x20;
                  }
                  else {
                    local_43c = 0x2b;
                  }
                }
                else {
                  local_43c = 0x2d;
                }
                local_428 = 1;
              }
LAB_0063c31b:
              iVar9 = local_430 + (-local_428 - local_418);
              if ((local_40c & 0xc) == 0) {
                write_multi_char(0x20,iVar9,local_434);
              }
              pFVar4 = local_434;
              write_string(local_428);
              if (((local_40c & 8) != 0) && ((local_40c & 4) == 0)) {
                write_multi_char(0x30,iVar9,pFVar4);
              }
              if ((local_42c == 0) && (0 < (int)sVar12)) {
                local_41c = sVar12;
                pwVar11 = local_414;
                do {
                  local_41c = local_41c - 1;
                  iVar8 = __mbtowc_l((wchar_t *)&local_468,(char *)pwVar11,
                                     (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                  if (iVar8 < 1) {
                    local_424 = -1;
                    break;
                  }
                  write_char(local_468);
                  pwVar11 = (wchar_t *)((int)pwVar11 + iVar8);
                } while (0 < (int)local_41c);
              }
              else {
                write_string(sVar12);
              }
              if ((-1 < local_424) && ((local_40c & 4) != 0)) {
                write_multi_char(0x20,iVar9,local_434);
              }
            }
          }
          else {
            if (0x70 < local_41c) {
              if (local_41c != 0x73) {
                if (local_41c == 0x75) goto LAB_0063bf91;
                if (local_41c != 0x78) goto LAB_0063c2d9;
                local_44c = 0x27;
                goto LAB_0063c11a;
              }
LAB_0063bd66:
              uVar6 = local_410;
              if (local_410 == 0xffffffff) {
                uVar6 = 0x7fffffff;
              }
              local_420 = (wchar_t *)((int)_ArgList + 4);
              local_414 = *(wchar_t **)_ArgList;
              if ((local_40c & 0x20) == 0) {
                if (local_414 == (wchar_t *)0x0) {
                  local_414 = (wchar_t *)PTR_u__null__00863204;
                }
                for (pwVar11 = local_414; (uVar6 != 0 && (uVar6 = uVar6 - 1, *pwVar11 != L'\0'));
                    pwVar11 = pwVar11 + 1) {
                }
                iVar9 = (int)pwVar11 - (int)local_414;
LAB_0063c2d1:
                local_420 = (wchar_t *)((int)_ArgList + 4);
                local_42c = 1;
                local_418 = iVar9 >> 1;
                goto LAB_0063c2d3;
              }
              if (local_414 == (wchar_t *)0x0) {
                local_414 = (wchar_t *)PTR_DAT_00863200;
              }
              local_418 = 0;
              pwVar11 = local_414;
              if (0 < (int)uVar6) {
                do {
                  if ((byte)*pwVar11 == 0) break;
                  iVar9 = __isleadbyte_l((uint)(byte)*pwVar11,&local_45c);
                  if (iVar9 != 0) {
                    pwVar11 = (wchar_t *)((int)pwVar11 + 1);
                  }
                  pwVar11 = (wchar_t *)((int)pwVar11 + 1);
                  local_418 = local_418 + 1;
                } while ((int)local_418 < (int)uVar6);
              }
              goto LAB_0063c2d9;
            }
            if (local_41c == 0x70) {
              local_410 = 8;
LAB_0063c0ee:
              local_44c = 7;
LAB_0063c11a:
              local_41c = 0x10;
              if ((local_40c & 0x80) != 0) {
                local_43c = 0x30;
                local_43a = (short)local_44c + 0x51;
                local_428 = 2;
              }
              goto LAB_0063bf9b;
            }
            if (local_41c < 0x65) goto LAB_0063c2d9;
            if (local_41c < 0x68) goto LAB_0063bcfd;
            if (local_41c == 0x69) goto LAB_0063bf8a;
            if (local_41c != 0x6e) {
              if (local_41c != 0x6f) goto LAB_0063c2d9;
              local_41c = 8;
              if ((local_40c & 0x80) != 0) {
                local_40c = local_40c | 0x200;
              }
              goto LAB_0063bf9b;
            }
            piVar5 = *(int **)_ArgList;
            local_420 = (wchar_t *)((int)_ArgList + 4);
            iVar9 = __get_printf_count_output();
            if (iVar9 == 0) {
              piVar5 = __errno();
              *piVar5 = 0x16;
              goto LAB_0063b9d7;
            }
            if ((local_40c & 0x20) == 0) {
              *piVar5 = local_424;
            }
            else {
              *(undefined2 *)piVar5 = (undefined2)local_424;
            }
            local_440 = 1;
          }
          if (local_448 != (wchar_t *)0x0) {
            _free(local_448);
            local_448 = (wchar_t *)0x0;
          }
        }
        local_41c = (size_t)(ushort)*local_444;
        if (*local_444 == L'\0') break;
        iVar9 = local_460;
        _ArgList = (va_list)local_420;
        _Format = local_444;
      }
    }
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  iVar9 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar9;
}

