// ___strgtold12_l  Windows 0x63492f

/* Library Function - Single Match
    ___strgtold12_l
   
   Library: Visual Studio 2008 Release */

uint __cdecl
___strgtold12_l(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
               int implicit_E,_locale_t _Locale)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ushort uVar8;
  char cVar9;
  int *piVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  int iVar16;
  undefined *puVar17;
  ushort uVar18;
  char *pcVar19;
  undefined4 uVar20;
  ushort uVar21;
  undefined4 uVar22;
  char *pcVar23;
  short *psVar24;
  int local_6c;
  int local_68;
  ushort *local_64;
  ushort *local_60;
  int local_5c;
  char *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_24 + 0x20);
  iVar16 = 0;
  pcVar23 = local_24;
  uVar8 = 0;
  local_6c = 1;
  local_50 = 0;
  bVar5 = false;
  bVar7 = false;
  bVar6 = false;
  local_68 = 0;
  local_54 = 0;
  if (_Locale != (_locale_t)0x0) {
    local_58 = str;
    for (; (((cVar9 = *str, cVar9 == ' ' || (cVar9 == '\t')) || (cVar9 == '\n')) || (cVar9 == '\r'))
        ; str = str + 1) {
    }
LAB_006349b6:
    cVar9 = *str;
    pcVar19 = str + 1;
    switch(iVar16) {
    case 0:
      if ((byte)(cVar9 - 0x31U) < 9) {
LAB_006349d3:
        iVar16 = 3;
        goto LAB_006349d5;
      }
      if (cVar9 == **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_006349ea;
      if (cVar9 == '+') {
        uVar8 = 0;
        iVar16 = 2;
        str = pcVar19;
      }
      else if (cVar9 == '-') {
        iVar16 = 2;
        uVar8 = 0x8000;
        str = pcVar19;
      }
      else {
        if (cVar9 != '0') goto LAB_00634b8f;
LAB_00634a04:
        iVar16 = 1;
        str = pcVar19;
      }
      goto LAB_006349b6;
    case 1:
      bVar5 = true;
      if ((byte)(cVar9 - 0x31U) < 9) goto LAB_006349d3;
      if (cVar9 == **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_00634a3b;
      if ((cVar9 == '+') || (cVar9 == '-')) goto LAB_00634a6b;
      if (cVar9 == '0') goto LAB_00634a04;
LAB_00634a4b:
      bVar5 = true;
      if ((cVar9 < 'D') || (('E' < cVar9 && ((cVar9 < 'd' || ('e' < cVar9)))))) goto LAB_00634b8f;
      iVar16 = 6;
      break;
    case 2:
      if ((byte)(cVar9 - 0x31U) < 9) goto LAB_006349d3;
      if (cVar9 != **(char **)_Locale->locinfo[1].lc_codepage) {
        if (cVar9 == '0') goto LAB_00634a04;
        goto LAB_00634a9e;
      }
LAB_006349ea:
      iVar16 = 5;
      break;
    case 3:
      while (('/' < cVar9 && (cVar9 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar23 = cVar9 + -0x30;
          pcVar23 = pcVar23 + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        cVar9 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (cVar9 != **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_00634ade;
LAB_00634a3b:
      bVar5 = true;
      iVar16 = 4;
      break;
    case 4:
      bVar7 = true;
      if (local_50 == 0) {
        while (cVar9 == '0') {
          local_54 = local_54 + -1;
          cVar9 = *pcVar19;
          pcVar19 = pcVar19 + 1;
        }
      }
      while (('/' < cVar9 && (cVar9 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar23 = cVar9 + -0x30;
          pcVar23 = pcVar23 + 1;
          local_54 = local_54 + -1;
        }
        cVar9 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
LAB_00634ade:
      if ((cVar9 != '+') && (cVar9 != '-')) goto LAB_00634a4b;
LAB_00634a6b:
      bVar5 = true;
      pcVar19 = pcVar19 + -1;
      iVar16 = 0xb;
      break;
    case 5:
      bVar7 = true;
      if ((byte)(cVar9 - 0x30U) < 10) {
        iVar16 = 4;
        goto LAB_006349d5;
      }
LAB_00634a9e:
      pcVar19 = local_58;
      goto LAB_00634bba;
    case 6:
      local_58 = str + -1;
      if (8 < (byte)(cVar9 - 0x31U)) {
        if (cVar9 == '+') goto LAB_00634b76;
        if (cVar9 == '-') goto LAB_00634b6a;
LAB_00634b5d:
        if (cVar9 != '0') goto LAB_00634a9e;
        iVar16 = 8;
        break;
      }
      goto LAB_00634b47;
    case 7:
      if (8 < (byte)(cVar9 - 0x31U)) goto LAB_00634b5d;
      goto LAB_00634b47;
    case 8:
      bVar6 = true;
      while (cVar9 == '0') {
        cVar9 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (8 < (byte)(cVar9 - 0x31U)) goto LAB_00634b8f;
LAB_00634b47:
      iVar16 = 9;
LAB_006349d5:
      str = pcVar19 + -1;
      goto LAB_006349b6;
    case 9:
      bVar6 = true;
      local_68 = 0;
      goto LAB_00634c1c;
    default:
      goto switchD_006349c2_caseD_a;
    case 0xb:
      if (implicit_E != 0) {
        local_58 = str;
        if (cVar9 == '+') {
LAB_00634b76:
          iVar16 = 7;
          break;
        }
        if (cVar9 != '-') {
          pcVar19 = str;
          goto LAB_00634bba;
        }
LAB_00634b6a:
        local_6c = -1;
        iVar16 = 7;
        str = pcVar19;
        goto LAB_006349b6;
      }
      iVar16 = 10;
      pcVar19 = str;
switchD_006349c2_caseD_a:
      str = pcVar19;
      if (iVar16 == 10) goto LAB_00634bba;
      goto LAB_006349b6;
    }
    str = pcVar19;
    goto LAB_006349b6;
  }
  piVar10 = __errno();
  *piVar10 = 0x16;
  __invalid_parameter(0,0,0,0,0);
  iVar16 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  uVar14 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
  goto LAB_00634fe7;
LAB_00634c1c:
  if ((cVar9 < '0') || ('9' < cVar9)) goto LAB_00634c37;
  local_68 = local_68 * 10 + -0x30 + (int)cVar9;
  if (local_68 < 0x1451) {
    cVar9 = *pcVar19;
    pcVar19 = pcVar19 + 1;
    goto LAB_00634c1c;
  }
  local_68 = 0x1451;
LAB_00634c37:
  while (('/' < cVar9 && (cVar9 < ':'))) {
    cVar9 = *pcVar19;
    pcVar19 = pcVar19 + 1;
  }
LAB_00634b8f:
  pcVar19 = pcVar19 + -1;
LAB_00634bba:
  *p_end_ptr = pcVar19;
  if (bVar5) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      pcVar23 = pcVar23 + -1;
      local_54 = local_54 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) goto LAB_00634fc9;
    while (pcVar23 = pcVar23 + -1, *pcVar23 == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar16 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    uVar14 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    if (local_6c < 0) {
      local_68 = -local_68;
    }
    local_58 = (char *)(local_68 + local_54);
    if (!bVar6) {
      local_58 = (char *)((int)local_58 + scale);
    }
    if (!bVar7) {
      local_58 = (char *)((int)local_58 - decpt);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_00634fc9;
      puVar17 = &DAT_008640a8;
      iVar1 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
      uVar12 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
      iVar3 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
      iVar4 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
      if (local_58 != (char *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (char *)-(int)local_58;
          puVar17 = &DAT_00864208;
        }
        if (mult12 == 0) {
          local_40._0_2_ = 0;
        }
        iVar16 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar1 = uStack_4a;
        uVar12 = uVar14;
        iVar3 = uStack_2e;
        iVar2 = uStack_2a;
        iVar4 = local_3c;
        if (local_58 != (char *)0x0) {
          do {
            uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
            puVar17 = puVar17 + 0x54;
            iVar3 = uStack_2e;
            iVar2 = uStack_2a;
            iVar4 = local_3c;
            if (((uint)local_58 & 7) == 0) goto LAB_00634f86;
            puVar11 = (ushort *)(puVar17 + ((uint)local_58 & 7) * 0xc);
            if (0x7fff < *puVar11) {
              local_4c = (ushort)*(undefined4 *)puVar11;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar11 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(puVar11 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(puVar11 + 2) >> 0x10);
              local_44 = *(undefined4 *)(puVar11 + 4);
              iVar1 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar1;
              uStack_4a._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
              puVar11 = &local_4c;
            }
            local_54 = 0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            iVar3 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar2 = 0;
            uStack_26 = 0;
            uVar15 = puVar11[5] & 0x7fff;
            uVar21 = (puVar11[5] ^ uStack_38._2_2_) & 0x8000;
            uVar18 = uVar15 + (uStack_38._2_2_ & 0x7fff);
            if ((((uStack_38._2_2_ & 0x7fff) < 0x7fff) && (uVar15 < 0x7fff)) && (uVar18 < 0xbffe)) {
              if (uVar18 < 0x3fc0) {
                uVar12 = 0;
                local_3c._0_2_ = 0;
                local_3c._2_2_ = 0;
                local_40._0_2_ = 0;
                local_40._2_2_ = 0;
                goto LAB_00634f83;
              }
              if ((((uVar12 & 0x7fff0000) == 0) && (uVar18 = uVar18 + 1, (uVar12 & 0x7fffffff) == 0)
                  ) && ((local_3c == 0 && (iVar16 == 0)))) {
                uStack_38._2_2_ = 0;
                uVar12 = uVar12 & 0xffff;
                iVar3 = 0;
                iVar2 = 0;
              }
              else if (((uVar15 == 0) &&
                       (uVar18 = uVar18 + 1, (*(uint *)(puVar11 + 4) & 0x7fffffff) == 0)) &&
                      ((*(int *)(puVar11 + 2) == 0 && (*(int *)puVar11 == 0)))) {
                uStack_38._0_2_ = 0;
                uStack_38._2_2_ = 0;
                uVar12 = 0;
                local_3c._0_2_ = 0;
                local_3c._2_2_ = 0;
                local_40._0_2_ = 0;
                local_40._2_2_ = 0;
                iVar16 = 0;
                iVar4 = 0;
              }
              else {
                local_6c = 0;
                psVar24 = (short *)((int)&uStack_2e + 2);
                local_5c = 5;
                do {
                  local_68 = local_5c;
                  if (0 < local_5c) {
                    local_60 = (ushort *)(local_24 + local_6c * 2 + -0x1c);
                    local_64 = puVar11 + 4;
                    do {
                      bVar5 = false;
                      uVar14 = *(uint *)(psVar24 + -2) + (uint)*local_64 * (uint)*local_60;
                      if ((uVar14 < *(uint *)(psVar24 + -2)) ||
                         (uVar14 < (uint)*local_64 * (uint)*local_60)) {
                        bVar5 = true;
                      }
                      *(uint *)(psVar24 + -2) = uVar14;
                      if (bVar5) {
                        *psVar24 = *psVar24 + 1;
                      }
                      local_60 = local_60 + 1;
                      local_64 = local_64 + -1;
                      local_68 = local_68 + -1;
                    } while (0 < local_68);
                  }
                  psVar24 = psVar24 + 1;
                  local_6c = local_6c + 1;
                  local_5c = local_5c + -1;
                } while (0 < local_5c);
                uVar18 = uVar18 + 0xc002;
                if ((short)uVar18 < 1) {
LAB_00634e7f:
                  uVar18 = uVar18 - 1;
                  if ((short)uVar18 < 0) {
                    uVar14 = (uint)(ushort)-uVar18;
                    uVar18 = 0;
                    do {
                      if ((local_30 & 1) != 0) {
                        local_54 = local_54 + 1;
                      }
                      iVar2 = CONCAT22(uStack_26,uStack_2a._2_2_);
                      uVar12 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                      iVar16 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                      uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                      uStack_26 = uStack_26 >> 1;
                      uStack_2a._0_2_ =
                           (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                      uVar13 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                      uStack_2e._0_2_ =
                           (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar16 << 0x1f) >> 0x10);
                      uVar14 = uVar14 - 1;
                      uStack_2e._2_2_ = (ushort)(uVar12 >> 1);
                      local_30 = (byte)uVar13;
                      uStack_2f = (undefined1)(uVar13 >> 8);
                    } while (uVar14 != 0);
                    if (local_54 != 0) {
                      local_30 = local_30 | 1;
                    }
                  }
                }
                else {
                  do {
                    uVar15 = (ushort)uStack_2e;
                    if ((short)uStack_26 < 0) break;
                    iVar16 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                    local_30 = (byte)iVar16;
                    uStack_2f = (undefined1)((uint)iVar16 >> 8);
                    uStack_2e._0_2_ = (ushort)((uint)iVar16 >> 0x10);
                    iVar16 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                    uStack_2e._2_2_ = (ushort)iVar16 | uVar15 >> 0xf;
                    iVar2 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                    uStack_2a._2_2_ = (ushort)iVar2 | (ushort)uStack_2a >> 0xf;
                    uVar18 = uVar18 - 1;
                    uStack_2a._0_2_ = (ushort)((uint)iVar16 >> 0x10);
                    uStack_26 = (ushort)((uint)iVar2 >> 0x10);
                  } while (0 < (short)uVar18);
                  if ((short)uVar18 < 1) goto LAB_00634e7f;
                }
                if ((0x8000 < CONCAT11(uStack_2f,local_30)) ||
                   (iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a),
                   iVar3 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e),
                   (CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) == 0x18000))
                {
                  if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                    uStack_2e._0_2_ = 0;
                    uStack_2e._2_2_ = 0;
                    iVar3 = 0;
                    if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                      uStack_2a._0_2_ = 0;
                      uStack_2a._2_2_ = 0;
                      if (uStack_26 == 0xffff) {
                        uStack_26 = 0x8000;
                        uVar18 = uVar18 + 1;
                        iVar2 = 0;
                        iVar3 = 0;
                      }
                      else {
                        uStack_26 = uStack_26 + 1;
                        iVar2 = 0;
                        iVar3 = 0;
                      }
                    }
                    else {
                      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                      uStack_2a._0_2_ = (ushort)iVar2;
                      uStack_2a._2_2_ = (ushort)((uint)iVar2 >> 0x10);
                    }
                  }
                  else {
                    iVar3 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                    uStack_2e._0_2_ = (ushort)iVar3;
                    uStack_2e._2_2_ = (ushort)((uint)iVar3 >> 0x10);
                    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                  }
                }
                if (uVar18 < 0x7fff) {
                  local_40 = iVar3;
                  local_3c = iVar2;
                  uStack_38._0_2_ = uStack_26;
                  uStack_38._2_2_ = uVar18 | uVar21;
                  uVar12 = CONCAT22(uVar18 | uVar21,uStack_26);
                  iVar16 = iVar3;
                  iVar4 = iVar2;
                }
                else {
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  uVar12 = ((uVar21 == 0) - 1 & 0x80000000) + 0x7fff8000;
                  uStack_38._0_2_ = (ushort)uVar12;
                  uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
                  iVar16 = 0;
                  iVar4 = 0;
                }
              }
            }
            else {
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              uVar12 = ((uVar21 == 0) - 1 & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
LAB_00634f83:
              uStack_38._0_2_ = (ushort)uVar12;
              uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
              iVar3 = 0;
              iVar2 = 0;
              iVar16 = 0;
              iVar4 = 0;
            }
LAB_00634f86:
            if ((int)local_58 >> 3 == 0) break;
            local_58 = (char *)((int)local_58 >> 3);
            uStack_2e = iVar3;
            uStack_2a = iVar2;
            local_3c = iVar4;
          } while( true );
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar4;
      local_40._2_2_ = (undefined2)((uint)iVar16 >> 0x10);
      local_40._0_2_ = (undefined2)iVar16;
      uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
      uStack_38._0_2_ = (ushort)uVar12;
      uVar22 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar20 = CONCAT22((ushort)uStack_38,local_3c._2_2_);
      uStack_4a = iVar1;
      uVar14 = uVar12;
      uStack_2e = iVar3;
      uStack_2a = iVar2;
      local_3c = iVar4;
    }
    else {
      uVar22 = 0;
      uStack_38._2_2_ = 0x7fff;
      uVar20 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_00634fc9:
    iVar16 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    uVar14 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    local_40._0_2_ = 0;
    uStack_38._2_2_ = 0;
    uVar20 = 0;
    uVar22 = 0;
  }
  *(undefined2 *)pld12->ld12 = (undefined2)local_40;
  *(ushort *)(pld12->ld12 + 10) = uStack_38._2_2_ | uVar8;
  *(undefined4 *)(pld12->ld12 + 2) = uVar22;
  *(undefined4 *)(pld12->ld12 + 6) = uVar20;
LAB_00634fe7:
  uStack_38 = uVar14;
  local_40 = iVar16;
  uVar14 = __security_check_cookie(local_8 ^ (uint)(local_24 + 0x20));
  return uVar14;
}

