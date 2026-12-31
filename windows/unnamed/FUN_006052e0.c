// FUN_006052e0  Windows 0x6052e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006052e0(int param_1,HWND param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  HANDLE h;
  HFONT wParam;
  HWND pHVar5;
  LPARAM LVar6;
  undefined4 uVar7;
  int iVar8;
  LOGFONTA *pLVar9;
  float *pfVar10;
  LRESULT LVar11;
  undefined4 uVar12;
  UINT UVar13;
  WPARAM WVar14;
  int iVar15;
  int *piVar16;
  short sVar17;
  uint *puVar18;
  uint uVar19;
  code *pcVar20;
  code *pcVar21;
  float fVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined4 *puVar26;
  float fVar27;
  bool bVar28;
  float10 fVar29;
  double dVar30;
  undefined8 uVar31;
  longlong lVar32;
  CHAR *pCVar33;
  HWND local_1704;
  float local_1700;
  float local_16fc;
  HWND local_16f8;
  float local_16f4;
  uint local_16f0;
  HWND local_16ec;
  char cStack_16e5;
  uint uStack_16e4;
  float fStack_16e0;
  float fStack_16dc;
  float fStack_16d8;
  undefined4 uStack_16d4;
  float fStack_16d0;
  float fStack_16cc;
  float fStack_16c8;
  byte abStack_16c0 [128];
  LOGFONTA local_1640;
  CHAR aCStack_1600 [508];
  undefined1 auStack_1404 [4];
  undefined1 auStack_1400 [1024];
  WPARAM aWStack_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x6052ea;
  if ((DAT_008b829c == (int *)0x0) || (DAT_008b82a0 == 0)) {
    return 0;
  }
  if (0x111 < param_3) {
    if (param_3 == 0x200) {
      return 1;
    }
    return 0;
  }
  if (param_3 != 0x111) {
    if (param_3 == 0x4e) {
      switch(param_4 & 0xffff) {
      case 0x472:
        pHVar5 = *(HWND *)(param_1 + 0x390);
        uVar31 = 0;
        UVar13 = 0x400;
        if (*(int *)(DAT_008b82a0 + 0x19390) == 2) {
          pHVar5 = GetDlgItem(pHVar5,0x472);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)(float)LVar11;
          *(HWND *)(DAT_008b82a0 + 0x193d4) = local_1704;
        }
        else if (*(int *)(DAT_008b82a0 + 0x19390) == 1) {
          pHVar5 = GetDlgItem(pHVar5,0x472);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)(float)LVar11;
          *(HWND *)(DAT_008b82a0 + 0x193d0) = local_1704;
        }
        else {
          pHVar5 = GetDlgItem(pHVar5,0x472);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)(float)LVar11;
          *(HWND *)(DAT_008b82a0 + 0x193d8) = local_1704;
        }
        FUN_00404380();
        pCVar33 = aCStack_1600;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47f);
        SetWindowTextA(pHVar5,pCVar33);
        break;
      case 0x473:
        uVar31 = 0;
        UVar13 = 0x400;
        if (*(int *)(DAT_008b82a0 + 0x19390) == 2) {
          pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)((float)LVar11 * 0.01);
          *(HWND *)(DAT_008b82a0 + 0x193e0) = local_1704;
        }
        else if (*(int *)(DAT_008b82a0 + 0x19390) == 1) {
          pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)((float)LVar11 * 0.01);
          *(HWND *)(DAT_008b82a0 + 0x193dc) = local_1704;
        }
        else {
          pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)((float)LVar11 * 0.01);
          *(HWND *)(DAT_008b82a0 + 0x193e4) = local_1704;
        }
        FUN_00404380();
        pCVar33 = aCStack_1600;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x480);
        SetWindowTextA(pHVar5,pCVar33);
        return 0;
      case 0x486:
        pHVar5 = *(HWND *)(param_1 + 0x390);
        uVar31 = 0;
        UVar13 = 0x400;
        if (*(int *)(DAT_008b82a0 + 0x19390) == 2) {
          pHVar5 = GetDlgItem(pHVar5,0x486);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)((float)LVar11 * 0.01);
          *(HWND *)(DAT_008b82a0 + 0x193ec) = local_1704;
        }
        else if (*(int *)(DAT_008b82a0 + 0x19390) == 1) {
          pHVar5 = GetDlgItem(pHVar5,0x486);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)((float)LVar11 * 0.01);
          *(HWND *)(DAT_008b82a0 + 0x193e8) = local_1704;
        }
        else {
          pHVar5 = GetDlgItem(pHVar5,0x486);
          LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
          local_1704 = (HWND)((float)LVar11 * 0.01);
          *(HWND *)(DAT_008b82a0 + 0x193f0) = local_1704;
        }
        FUN_00404380();
        pCVar33 = aCStack_1600;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x482);
        SetWindowTextA(pHVar5,pCVar33);
        return 0;
      case 0x4c8:
      case 0x4c9:
      case 0x4ca:
      case 0x4cc:
        uVar31 = 0;
        UVar13 = 0x400;
        cStack_16e5 = '\0';
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
        uStack_16e4 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20))
        ;
        uVar31 = 0;
        UVar13 = 0x400;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
        local_16ec = (HWND)SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,
                                        (LPARAM)((ulonglong)uVar31 >> 0x20));
        uVar31 = 0;
        UVar13 = 0x400;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
        local_16f0 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
        uVar31 = 0;
        UVar13 = 0x400;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
        local_1704 = (HWND)SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,
                                        (LPARAM)((ulonglong)uVar31 >> 0x20));
        __itoa(uStack_16e4,(char *)&local_1640,10);
        GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cd,(LPSTR)abStack_16c0,0x40);
        pbVar23 = abStack_16c0;
        pLVar9 = &local_1640;
        do {
          bVar3 = (byte)pLVar9->lfHeight;
          bVar28 = bVar3 < *pbVar23;
          if (bVar3 != *pbVar23) {
LAB_00605cf2:
            iVar8 = (1 - (uint)bVar28) - (uint)(bVar28 != 0);
            goto LAB_00605cf7;
          }
          if (bVar3 == 0) break;
          bVar3 = *(byte *)((int)&pLVar9->lfHeight + 1);
          bVar28 = bVar3 < pbVar23[1];
          if (bVar3 != pbVar23[1]) goto LAB_00605cf2;
          pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 2);
          pbVar23 = pbVar23 + 2;
        } while (bVar3 != 0);
        iVar8 = 0;
LAB_00605cf7:
        if (iVar8 != 0) {
          SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cd,(LPCSTR)&local_1640);
          cStack_16e5 = '\x01';
        }
        __itoa((int)local_16ec,(char *)&local_1640,10);
        GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cf,(LPSTR)abStack_16c0,0x40);
        pbVar23 = abStack_16c0;
        pLVar9 = &local_1640;
        do {
          bVar3 = (byte)pLVar9->lfHeight;
          bVar28 = bVar3 < *pbVar23;
          if (bVar3 != *pbVar23) {
LAB_00605d75:
            iVar8 = (1 - (uint)bVar28) - (uint)(bVar28 != 0);
            goto LAB_00605d7a;
          }
          if (bVar3 == 0) break;
          bVar3 = *(byte *)((int)&pLVar9->lfHeight + 1);
          bVar28 = bVar3 < pbVar23[1];
          if (bVar3 != pbVar23[1]) goto LAB_00605d75;
          pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 2);
          pbVar23 = pbVar23 + 2;
        } while (bVar3 != 0);
        iVar8 = 0;
LAB_00605d7a:
        if (iVar8 != 0) {
          SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cf,(LPCSTR)&local_1640);
          cStack_16e5 = '\x01';
        }
        __itoa(local_16f0,(char *)&local_1640,10);
        GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4ce,(LPSTR)abStack_16c0,0x40);
        pbVar23 = abStack_16c0;
        pLVar9 = &local_1640;
        do {
          bVar3 = (byte)pLVar9->lfHeight;
          bVar28 = bVar3 < *pbVar23;
          if (bVar3 != *pbVar23) {
LAB_00605df8:
            iVar8 = (1 - (uint)bVar28) - (uint)(bVar28 != 0);
            goto LAB_00605dfd;
          }
          if (bVar3 == 0) break;
          bVar3 = *(byte *)((int)&pLVar9->lfHeight + 1);
          bVar28 = bVar3 < pbVar23[1];
          if (bVar3 != pbVar23[1]) goto LAB_00605df8;
          pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 2);
          pbVar23 = pbVar23 + 2;
        } while (bVar3 != 0);
        iVar8 = 0;
LAB_00605dfd:
        if (iVar8 != 0) {
          SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4ce,(LPCSTR)&local_1640);
          cStack_16e5 = '\x01';
        }
        __itoa((int)local_1704,(char *)&local_1640,10);
        GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4d1,(LPSTR)abStack_16c0,0x40);
        pbVar23 = abStack_16c0;
        pLVar9 = &local_1640;
        do {
          bVar3 = (byte)pLVar9->lfHeight;
          bVar28 = bVar3 < *pbVar23;
          if (bVar3 != *pbVar23) {
LAB_00605e80:
            iVar8 = (1 - (uint)bVar28) - (uint)(bVar28 != 0);
            goto LAB_00605e85;
          }
          if (bVar3 == 0) break;
          bVar3 = *(byte *)((int)&pLVar9->lfHeight + 1);
          bVar28 = bVar3 < pbVar23[1];
          if (bVar3 != pbVar23[1]) goto LAB_00605e80;
          pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 2);
          pbVar23 = pbVar23 + 2;
        } while (bVar3 != 0);
        iVar8 = 0;
LAB_00605e85:
        if (iVar8 != 0) {
          SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4d1,(LPCSTR)&local_1640);
        }
        lVar32 = (ulonglong)
                 CONCAT21(CONCAT11((undefined1)local_16f0,local_16ec._0_1_),(undefined1)uStack_16e4)
                 << 0x20;
        UVar13 = 0x443;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cb);
        SendMessageA(pHVar5,UVar13,(WPARAM)lVar32,(LPARAM)((ulonglong)lVar32 >> 0x20));
        iVar15 = DAT_008b82a0;
        piVar16 = DAT_008b829c;
        iVar8 = *(int *)(DAT_008b82a0 + 0x19390);
        if (iVar8 == 3) {
          pfVar10 = (float *)(DAT_008b82a0 + 0x193f4);
LAB_00605f10:
          local_16f8 = (HWND)((float)(int)local_16f0 / 255.0);
          local_16fc = (float)(int)local_16ec / 255.0;
          local_1700 = (float)(int)uStack_16e4 / 255.0;
          *pfVar10 = local_1700;
          pfVar10[1] = local_16fc;
          pfVar10[2] = (float)local_16f8;
          pfVar10[3] = local_16f4;
          return 0;
        }
        if (iVar8 == 5) {
          iVar8 = DAT_008b829c[0x316c];
          if (iVar8 == 0) {
            local_16f0 = ((uStack_16e4 | 0xffffff00) << 8 | (uint)local_16ec & 0xff) << 8 |
                         local_16f0 & 0xff;
            local_1704 = (HWND)(((float)(int)local_1704 / 255.0) / 10.0);
            FUN_004fce00(&local_1704,&local_16f0);
            piVar16 = DAT_008b829c;
            fVar29 = (float10)FUN_004fcd00();
            piVar16[0x31b0] = (int)(float)fVar29;
            return 0;
          }
          if (iVar8 == 1) {
            iVar8 = *DAT_008b829c;
            *(float *)(iVar8 + 0x68) = (float)(int)uStack_16e4 / 255.0;
            *(float *)(iVar8 + 0x6c) = (float)(int)local_16ec / 255.0;
            *(float *)(iVar8 + 0x70) = (float)(int)local_16f0 / 255.0;
            *(undefined4 *)(iVar8 + 0x74) = 0x3f800000;
            return 0;
          }
          if (iVar8 == 2) {
            iVar8 = **(int **)(*DAT_008b829c + 0xdc);
            *(float *)(iVar8 + 4) = (float)(int)uStack_16e4 / 255.0;
            *(float *)(iVar8 + 8) = (float)(int)local_16ec / 255.0;
            *(float *)(iVar8 + 0xc) = (float)(int)local_16f0 / 255.0;
            *(undefined4 *)(iVar8 + 0x10) = 0x3f800000;
            iVar8 = **(int **)(*DAT_008b829c + 0xdc);
            *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * 4.0;
            *(float *)(iVar8 + 8) = *(float *)(iVar8 + 8) * 4.0;
            *(float *)(iVar8 + 0xc) = *(float *)(iVar8 + 0xc) * 4.0;
            *(undefined4 *)(iVar8 + 0x10) = 0x3f800000;
            return 0;
          }
          if (iVar8 == 3) {
            pfVar10 = (float *)(*(int *)(*(int *)(*DAT_008b829c + 0xdc) + 4) + 4);
            local_16f4 = 1.0;
            goto LAB_00605f10;
          }
          if (iVar8 == 4) {
            iVar8 = **(int **)(*DAT_008b829c + 0xdc);
            *(float *)(iVar8 + 0x44) = (float)(int)uStack_16e4 / 127.0;
            *(float *)(iVar8 + 0x48) = (float)(int)local_16ec / 127.0;
            *(float *)(iVar8 + 0x4c) = (float)(int)local_16f0 / 127.0;
            *(float *)(iVar8 + 0x50) = local_16f4;
            iVar8 = **(int **)(*DAT_008b829c + 0xdc);
            local_1700 = *(float *)(iVar8 + 0x44) - 1.0;
            local_16fc = *(float *)(iVar8 + 0x48) - 1.0;
            local_16f8 = (HWND)(*(float *)(iVar8 + 0x4c) - 1.0);
            *(float *)(iVar8 + 0x44) = local_1700;
            *(float *)(iVar8 + 0x48) = local_16fc;
            *(HWND *)(iVar8 + 0x4c) = local_16f8;
            *(float *)(iVar8 + 0x50) = local_16f4;
            FUN_0040f340((float *)(**(int **)(*DAT_008b829c + 0xdc) + 0x44));
            if (cStack_16e5 != '\0') {
              FUN_00605180();
              return 0;
            }
          }
          else {
            if (iVar8 == 5) {
              iVar8 = *(int *)(*(int *)(*DAT_008b829c + 0xdc) + 4);
              *(float *)(iVar8 + 0x44) = (float)(int)uStack_16e4 / 127.0;
              *(float *)(iVar8 + 0x48) = (float)(int)local_16ec / 127.0;
              *(float *)(iVar8 + 0x4c) = (float)(int)local_16f0 / 127.0;
              *(float *)(iVar8 + 0x50) = local_16f4;
              iVar8 = *(int *)(*(int *)(*DAT_008b829c + 0xdc) + 4);
              *(float *)(iVar8 + 0x44) = *(float *)(iVar8 + 0x44) - 1.0;
              *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) - 1.0;
              *(float *)(iVar8 + 0x4c) = *(float *)(iVar8 + 0x4c) - 1.0;
              *(float *)(iVar8 + 0x50) = local_16f4;
              return 0;
            }
            if (iVar8 == 6) {
              _DAT_00a6ea9c = ((float)(int)uStack_16e4 / 255.0) * _DAT_00a6eadc;
              _DAT_00a6eaa0 = _DAT_00a6eae0 * ((float)(int)local_16ec / 255.0);
              _DAT_00a6eaa4 = _DAT_00a6eae4 * ((float)(int)local_16f0 / 255.0);
              _DAT_00a6eaa8 = ((float)(int)local_1704 / 255.0) * _DAT_00a6eae8;
              return 0;
            }
            if (iVar8 == 7) {
              _DAT_00a6eaac = (float)(int)uStack_16e4 / 255.0;
              _DAT_00a6eab0 = (float)(int)local_16ec / 255.0;
              _DAT_00a6eab4 = (float)(int)local_16f0 / 255.0;
              _DAT_00a6eab8 = (float)(int)local_1704 / 255.0;
              local_1700 = _DAT_00a6eaac;
              local_16fc = _DAT_00a6eab0;
              local_16f8 = (HWND)_DAT_00a6eab4;
              local_16f4 = _DAT_00a6eab8;
              FUN_0056f830();
              _DAT_00a6eab8 = _DAT_00a6eab8 * _DAT_00a6eaf8;
              return 0;
            }
            if (iVar8 == 8) {
              _DAT_00a6eabc = (float)(int)uStack_16e4 / 255.0;
              _DAT_00a6eac0 = (float)(int)local_16ec / 255.0;
              _DAT_00a6eac4 = (float)(int)local_16f0 / 255.0;
              _DAT_00a6eac8 = (float)(int)local_1704 / 255.0;
              local_1700 = _DAT_00a6eabc;
              local_16fc = _DAT_00a6eac0;
              local_16f8 = (HWND)_DAT_00a6eac4;
              local_16f4 = _DAT_00a6eac8;
              FUN_0056f830();
              _DAT_00a6eac8 = _DAT_00a6eac8 * _DAT_00a6eb08;
              return 0;
            }
            if (iVar8 == 9) {
              DAT_00a6eacc = (float)(int)uStack_16e4 / 255.0;
              DAT_00a6ead0 = (float)(int)local_16ec / 255.0;
              DAT_00a6ead4 = (float)(int)local_16f0 / 255.0;
              DAT_00a6ead8 = (float)(int)local_1704 / 255.0;
              local_1700 = DAT_00a6eacc;
              local_16fc = DAT_00a6ead0;
              local_16f8 = (HWND)DAT_00a6ead4;
              local_16f4 = DAT_00a6ead8;
              FUN_0056f830();
              DAT_00a6ead8 = DAT_00a6ead8 * _DAT_00a6eb18;
              DAT_01d9e478 = DAT_00a6eacc;
              DAT_01d9e484 = DAT_00a6ead8;
              DAT_01d9e47c = DAT_00a6ead0;
              DAT_01d9e480 = DAT_00a6ead4;
              return 0;
            }
            if (iVar8 == 10) {
              iVar8 = *DAT_008b829c;
              iVar15 = DAT_008b829c[0x3192];
              fVar2 = (float)(int)local_1704 / 255.0;
              fVar1 = *(float *)(iVar8 + 0x70);
              fVar22 = *(float *)(iVar15 + 8);
              fVar27 = *(float *)(iVar15 + 0xc);
              *(float *)(iVar8 + 0x78) =
                   ((float)(int)uStack_16e4 / 255.0) *
                   (*(float *)(iVar8 + 0x68) + fVar2 * *(float *)(iVar15 + 4));
              *(float *)(*DAT_008b829c + 0x7c) =
                   ((float)(int)local_16ec / 255.0) * (*(float *)(iVar8 + 0x6c) + fVar22 * fVar2);
              *(float *)(*DAT_008b829c + 0x80) =
                   ((float)(int)local_16f0 / 255.0) * (fVar1 + fVar2 * fVar27);
              *(undefined4 *)(*DAT_008b829c + 0x84) = 0x3f800000;
              return 0;
            }
          }
        }
        else if ((iVar8 == 0) && (-1 < *(int *)(DAT_008b82a0 + 0x194e4))) {
          iVar8 = FUN_005904b0();
          if (iVar8 != 0) {
            local_1700 = (float)(int)uStack_16e4;
            local_16fc = (float)(int)local_16ec;
            *(float *)(iVar8 + 0x138) = local_1700;
            local_16f8 = (HWND)(float)(int)local_16f0;
            *(float *)(iVar8 + 0x13c) = local_16fc;
            *(HWND *)(iVar8 + 0x140) = local_16f8;
            *(float *)(iVar8 + 0x144) = local_16f4;
            *(float *)(iVar8 + 0x148) = (float)(int)local_1704;
            iVar15 = DAT_008b82a0;
            piVar16 = DAT_008b829c;
          }
          uVar19 = *(uint *)(iVar15 + 0x194e4);
          iVar8 = FUN_004918a0();
          if (((iVar8 != 0) &&
              (iVar8 = *(int *)(*(int *)(piVar16[0x31de] + (uVar19 >> 4) * 4) + 0x254 +
                               (uVar19 & 0xf) * 0x298), iVar8 != 0)) &&
             (iVar15 = *(int *)(iVar8 + 700), iVar15 != 0)) {
            local_1700 = (float)((int)uStack_16e4 / 10);
            local_16fc = (float)((int)local_16ec / 10);
            local_1704 = (HWND)(float)((int)local_16f0 / 10);
            *(float *)(iVar15 + 4) = local_1700;
            *(float *)(iVar15 + 8) = local_16fc;
            *(HWND *)(iVar15 + 0xc) = local_1704;
            *(float *)(iVar15 + 0x10) = local_16f4;
            iVar8 = *(int *)(iVar8 + 700);
            *(float *)(iVar8 + 0x14) = local_1700;
            *(float *)(iVar8 + 0x18) = local_16fc;
            *(HWND *)(iVar8 + 0x1c) = local_1704;
            *(float *)(iVar8 + 0x20) = local_16f4;
            local_16f8 = local_1704;
            FUN_0053daf0();
            return 0;
          }
        }
      }
    }
    else if (param_3 == 0x110) {
      *(HWND *)(param_1 + 0x390) = param_2;
      h = (HANDLE)SendMessageA(param_2,0x31,0,0);
      GetObjectA(h,0x3c,&local_1640);
      local_1640.lfCharSet = FUN_0040ca30();
      wParam = CreateFontIndirectA(&local_1640);
      SendDlgItemMessageA(param_2,0xc0,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,2,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x47c,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x47b,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x435,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x431,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x433,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x436,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x437,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x478,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x479,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x47a,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x438,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x439,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x43a,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x43b,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x44e,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x44f,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x470,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x46d,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x46e,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x46f,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x471,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x472,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x47d,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x473,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x47e,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x474,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x475,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x476,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x477,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4db,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x450,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x47f,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x480,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x486,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x481,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x482,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x489,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x48b,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x48c,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x48d,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x48f,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x48e,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x490,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x491,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x492,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x493,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x453,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x454,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x434,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x494,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x49a,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x49b,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x49d,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x497,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x498,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x499,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4a5,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4a3,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4a4,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4a6,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4a7,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4a8,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4aa,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4ac,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4ad,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4ae,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4af,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4c8,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4c9,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4ca,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4cb,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4cd,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4ce,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4cf,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x49c,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4d0,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4cc,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4d1,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4d8,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4d9,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4da,0x30,(WPARAM)wParam,1);
      FUN_00586320();
      local_16ec = GetDlgItem(param_2,0x46e);
      SendMessageA(local_16ec,0x14b,0,0);
      CheckRadioButton(*(HWND *)(param_1 + 0x390),0x474,0x477,
                       *(int *)(DAT_008b82a0 + 0x19404) + 0x474);
      uVar31 = 0x64000100000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      uVar31 = 0x64000000000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x486);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      uVar31 = 0x64000100000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x472);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      LVar6 = FUN_00624870();
      WVar14 = 1;
      UVar13 = 0x405;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
      SendMessageA(pHVar5,UVar13,WVar14,LVar6);
      LVar6 = FUN_00624870();
      WVar14 = 1;
      UVar13 = 0x405;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x486);
      SendMessageA(pHVar5,UVar13,WVar14,LVar6);
      LVar6 = FUN_00624870();
      WVar14 = 1;
      UVar13 = 0x405;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x472);
      SendMessageA(pHVar5,UVar13,WVar14,LVar6);
      uVar31 = 0xff000000000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      uVar31 = 0xff000000000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      uVar31 = 0xff000000000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      uVar31 = 0xff000000000000;
      UVar13 = 0x406;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
      SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
      iVar8 = DAT_008b82a0;
      local_1700 = 1.0;
      local_16fc = 1.0;
      local_16f8 = (HWND)0x3f800000;
      *(undefined4 *)(DAT_008b82a0 + 0x193f4) = 0x3f800000;
      *(undefined4 *)(iVar8 + 0x193f8) = 0x3f800000;
      *(undefined4 *)(iVar8 + 0x193fc) = 0x3f800000;
      *(float *)(iVar8 + 0x19400) = local_16f4;
      DAT_008b829c[0x316c] = 0;
      DAT_008b829c[0x316d] = 0;
      local_1704 = GetDlgItem(param_2,0x4d8);
      SendMessageA(local_1704,0x14b,0,0);
      if (local_1704 == (HWND)0x0) {
        pcVar20 = SendMessageA_exref;
      }
      else {
        if (*(int *)(DAT_008b82a0 + 0x19390) == 5) {
          FUN_0056d8b0();
        }
        else if (*(int *)(DAT_008b82a0 + 0x19390) == 0) {
          FUN_00586120();
        }
        pcVar20 = SendMessageA_exref;
        SendMessageA(local_1704,0x14e,0,0);
      }
      if (*(int *)(DAT_008b82a0 + 0x19390) == 5) {
        FUN_00576950();
      }
      else {
        uVar31 = 0xff00000001;
        uVar7 = 0x405;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
        (*pcVar20)(pHVar5,uVar7,uVar31);
        uVar31 = 0xff00000001;
        uVar7 = 0x405;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
        (*pcVar20)(pHVar5,uVar7,uVar31);
        uVar31 = 0xff00000001;
        uVar7 = 0x405;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
        (*pcVar20)(pHVar5,uVar7,uVar31);
      }
      local_1704 = (HWND)0x0;
      if (0 < DAT_008b829c[0x2f78] + -2) {
        local_16f0 = 0;
        piVar16 = DAT_008b829c;
        do {
          if (-1 < *(int *)(local_16f0 + 0xbe7c + (int)piVar16)) {
            uVar7 = FUN_00452f30();
            uVar7 = (*pcVar20)(local_16ec,0x143,0,uVar7);
            (*pcVar20)(local_16fc,0x151,uVar7);
            piVar16 = DAT_008b829c;
          }
          local_16f0 = local_16f0 + 0x98;
          local_1704 = (HWND)((int)&local_1704->unused + 1);
        } while ((int)local_1704 < piVar16[0x2f78] + -2);
      }
      (*pcVar20)(local_16ec,0x14e,0,0);
      pHVar5 = GetDlgItem(param_2,0x431);
      (*pcVar20)(pHVar5,0x14b,0,0);
      if (pHVar5 == (HWND)0x0) {
        return 1;
      }
      uVar7 = (*pcVar20)(pHVar5,0x143,0,"Scene Props");
      (*pcVar20)(pHVar5,0x151,uVar7,0);
      uVar7 = (*pcVar20)(pHVar5,0x143,0,"Entry Point");
      (*pcVar20)(pHVar5,0x151,uVar7,1);
      uVar7 = (*pcVar20)(pHVar5,0x143,0,"Item Kinds");
      (*pcVar20)(pHVar5,0x151,uVar7,2);
      uVar7 = (*pcVar20)(pHVar5,0x143,0,"Plants");
      (*pcVar20)(pHVar5,0x151,uVar7,4);
      uVar7 = (*pcVar20)(pHVar5,0x143,0,"Passage");
      (*pcVar20)(pHVar5,0x151,uVar7,5);
      DAT_008b829c[0x316b] = 0;
      (*pcVar20)(pHVar5,0x14e,0,0);
      FUN_00586a20();
      return 1;
    }
    return 0;
  }
  uVar19 = param_4 & 0xffff;
  if (uVar19 < 0x432) {
    if (uVar19 == 0x431) {
      if (param_4 >> 0x10 == 1) {
        FUN_00586a20();
        return 1;
      }
      return 1;
    }
    if (uVar19 == 2) {
      Sleep(500);
      FUN_005b1930();
      ShowWindow(*(HWND *)(param_1 + 0x390),0);
      Sleep(500);
      return 1;
    }
    return 1;
  }
  switch(uVar19) {
  case 0x433:
    if (param_4 >> 0x10 == 2) {
      *(undefined1 *)(DAT_008b82a0 + 0x193c4) = 1;
      return 1;
    }
    GetDlgItem(*(HWND *)(param_1 + 0x390),0x431);
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x433);
    LVar6 = 0;
    WVar14 = SendMessageA(pHVar5,0x188,0,0);
    LVar11 = SendMessageA(pHVar5,0x199,WVar14,LVar6);
    *(LRESULT *)(DAT_008b82a0 + 0x193b8) = LVar11;
    return 1;
  case 0x434:
    uVar31 = 0;
    UVar13 = 0xf0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x434);
    LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
    fStack_16e0 = 1.0;
    fStack_16dc = 1.0;
    fStack_16d8 = 1.0;
    *(uint *)(DAT_008b82a0 + 0x19394) = (uint)(LVar11 == 1);
    iVar8 = DAT_008b82a0;
    *(undefined4 *)(DAT_008b82a0 + 0x19398) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0x1939c) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0x193a0) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0x193a4) = uStack_16d4;
    *(undefined4 *)(DAT_008b82a0 + 0x193a8) = 0;
    if (*(int *)(DAT_008b82a0 + 0x19394) == 0) {
      FUN_00586590();
      return 1;
    }
    break;
  case 0x435:
  case 0x436:
  case 0x437:
    if (((param_4 >> 0x10 == 0x300) && (*(int *)(DAT_008b82a0 + 0x19394) == 0)) &&
       (-1 < *(int *)(DAT_008b82a0 + 0x194e4))) {
      iVar15 = (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298;
      iVar8 = *(int *)(DAT_008b829c[0x31de] + (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4);
      local_1700 = *(float *)(iVar8 + 0x48 + iVar15);
      fVar22 = *(float *)(iVar8 + 0x4c + iVar15);
      fVar27 = *(float *)(iVar8 + 0x50 + iVar15);
      local_16f4 = *(float *)(iVar8 + iVar15 + 0x54);
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x435,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if ((dVar30 < 1000000.0) && (-1000000.0 < dVar30)) {
        local_1700 = (float)dVar30;
      }
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x436,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if ((dVar30 < 1000000.0) && (-1000000.0 < dVar30)) {
        fVar22 = (float)dVar30;
        local_16fc = fVar22;
      }
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x437,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if ((dVar30 < 1000000.0) && (-1000000.0 < dVar30)) {
        fVar27 = (float)dVar30;
      }
      pfVar10 = (float *)(*(int *)(DAT_008b829c[0x31de] +
                                  (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x48 +
                         (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
      *pfVar10 = local_1700;
      pfVar10[1] = fVar22;
      pfVar10[2] = fVar27;
      pfVar10[3] = local_16f4;
      *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
      return 1;
    }
    break;
  case 0x438:
    sVar17 = (short)(param_4 >> 0x10);
    if (sVar17 == 2) {
      pHVar5 = GetDlgItem(param_2,0x438);
      local_1704 = (HWND)SendMessageA(pHVar5,0x18b,0,0);
      WVar14 = 0;
      if (0 < (int)local_1704) {
        do {
          LVar11 = SendMessageA(pHVar5,0x199,WVar14,0);
          if (*(int *)(DAT_008b82a0 + 0x194e4) != LVar11) {
            SendMessageA(pHVar5,0x185,0,WVar14);
          }
          WVar14 = WVar14 + 1;
        } while ((int)WVar14 < (int)local_1704);
      }
      FUN_00438ce0();
      if (-1 < *(int *)(DAT_008b82a0 + 0x194e4)) {
        FUN_004526c0();
      }
      FUN_005fafd0();
      uVar19 = *(uint *)(DAT_008b82a0 + 0x194e4);
      if (-1 < (int)uVar19) {
        puVar24 = (undefined4 *)
                  (*(int *)(DAT_008b829c[0x31de] + (uVar19 >> 4) * 4) + 0x18 +
                  (uVar19 & 0xf) * 0x298);
        puVar26 = (undefined4 *)(DAT_008b82a0 + 0x1943c);
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar26 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar26 = puVar26 + 1;
        }
        FUN_00448e50(0xc0000000);
      }
      FUN_00586590();
      return 1;
    }
    if ((sVar17 == 1) || (sVar17 == 3)) {
      local_16ec = GetDlgItem(param_2,0x438);
      uStack_16e4 = SendMessageA(local_16ec,0x191,0x400,(LPARAM)aWStack_1000);
      *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
      local_16fc = 0.0;
      local_16f8 = (HWND)0x0;
      local_16f4 = 0.0;
      local_1704 = (HWND)0x0;
      if (0 < (int)uStack_16e4) {
        do {
          uVar19 = SendMessageA(local_16ec,0x199,aWStack_1000[(int)local_1704],0);
          local_16f0 = uVar19;
          if (-1 < (int)uVar19) {
            FUN_004526c0();
            uVar25 = 0;
            if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
              puVar18 = *(uint **)(DAT_008b82a0 + 0x194ec);
              do {
                if (*puVar18 == uVar19) goto LAB_006079df;
                uVar25 = uVar25 + 1;
                puVar18 = puVar18 + 1;
              } while (uVar25 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) -
                                       *(int *)(DAT_008b82a0 + 0x194ec) >> 2));
            }
            FUN_004526c0();
            *(uint *)(DAT_008b82a0 + 0x194e4) = uVar19;
          }
LAB_006079df:
          local_1704 = (HWND)((int)&local_1704->unused + 1);
        } while ((int)local_1704 < (int)uStack_16e4);
      }
      local_1704 = (HWND)((int)local_16f8 - (int)local_16fc >> 2);
      iVar8 = DAT_008b82a0;
      if ((local_1704 !=
           (HWND)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2)) &&
         (uVar19 = 0, *(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0)
         ) {
        do {
          pHVar5 = (HWND)0x0;
          bVar28 = false;
          if (local_1704 == (HWND)0x0) {
LAB_00607a66:
            iVar15 = *(int *)(iVar8 + 0x194ec);
            *(undefined4 *)(iVar15 + uVar19 * 4) =
                 *(undefined4 *)(iVar15 + -4 + (*(int *)(iVar8 + 0x194f0) - iVar15 >> 2) * 4);
            FUN_004b5950();
            uVar19 = uVar19 - 1;
            iVar8 = DAT_008b82a0;
          }
          else {
            do {
              if (*(int *)(*(int *)(iVar8 + 0x194ec) + uVar19 * 4) ==
                  *(int *)((int)local_16fc + (int)pHVar5 * 4)) {
                bVar28 = true;
              }
              pHVar5 = (HWND)((int)&pHVar5->unused + 1);
            } while (pHVar5 < local_1704);
            if (!bVar28) goto LAB_00607a66;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (uint)(*(int *)(iVar8 + 0x194f0) - *(int *)(iVar8 + 0x194ec) >> 2));
      }
      if ((*(int *)(iVar8 + 0x194e4) == -1) &&
         (*(int *)(iVar8 + 0x194f0) - *(int *)(iVar8 + 0x194ec) >> 2 != 0)) {
        *(undefined4 *)(iVar8 + 0x194e4) =
             *(undefined4 *)
              (*(int *)(iVar8 + 0x194ec) + -4 +
              (*(int *)(iVar8 + 0x194f0) - *(int *)(iVar8 + 0x194ec) >> 2) * 4);
      }
      FUN_005fafd0();
      FUN_0042a880();
      return 1;
    }
    break;
  case 0x43a:
    if (param_4 >> 0x10 == 0x200) {
      UVar13 = GetDlgItemInt(*(HWND *)(param_1 + 0x390),0x43a,(BOOL *)&local_1704,0);
      if (((local_1704 != (HWND)0x0) &&
          (uVar19 = *(uint *)(DAT_008b82a0 + 0x194e4), -1 < (int)uVar19)) && (UVar13 < 0x80)) {
        *(UINT *)(*(int *)(DAT_008b829c[0x31de] + (uVar19 >> 4) * 4) + 0x244 +
                 (uVar19 & 0xf) * 0x298) = UVar13;
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
        return 1;
      }
LAB_006075f8:
      SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x43a,"");
      return 1;
    }
    break;
  case 0x43b:
    if (param_4 >> 0x10 == 0x200) {
      UVar13 = GetDlgItemInt(*(HWND *)(param_1 + 0x390),0x43b,(BOOL *)&local_1704,0);
      if (((local_1704 != (HWND)0x0) &&
          (uVar19 = *(uint *)(DAT_008b82a0 + 0x194e4), -1 < (int)uVar19)) && (UVar13 < 0x80)) {
        *(UINT *)(*(int *)(DAT_008b829c[0x31de] + (uVar19 >> 4) * 4) + 0x248 +
                 (uVar19 & 0xf) * 0x298) = UVar13;
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
        return 1;
      }
      goto LAB_006075f8;
    }
    break;
  case 0x453:
    uVar31 = 0;
    UVar13 = 0xf0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x453);
    LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
    *(uint *)(DAT_008b82a0 + 0x193c8) = (uint)(LVar11 == 1);
    return 1;
  case 0x454:
    uVar31 = 0;
    UVar13 = 0xf0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x454);
    LVar11 = SendMessageA(pHVar5,UVar13,(WPARAM)uVar31,(LPARAM)((ulonglong)uVar31 >> 0x20));
    *(uint *)(DAT_008b82a0 + 0x193cc) = (uint)(LVar11 == 1);
    return 1;
  case 0x46d:
    if (param_4 >> 0x10 != 0) {
      return 1;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x19390) = 2;
    FUN_00586320();
    LVar6 = FUN_00624870();
    pcVar20 = GetDlgItem_exref;
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x472);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    FUN_00404380();
    pbVar23 = abStack_16c0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47f);
    pcVar21 = SetWindowTextA_exref;
    SetWindowTextA(pHVar5,(LPCSTR)pbVar23);
    LVar6 = FUN_00624870();
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    FUN_00404380();
    pbVar23 = abStack_16c0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x480);
    SetWindowTextA(pHVar5,(LPCSTR)pbVar23);
    LVar6 = FUN_00624870();
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x486);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    goto LAB_00606db9;
  case 0x46e:
    if (param_4 >> 0x10 == 1) {
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x46e);
      LVar6 = 0;
      WVar14 = SendMessageA(pHVar5,0x147,0,0);
      LVar11 = SendMessageA(pHVar5,0x150,WVar14,LVar6);
      DAT_008b829c[0x316b] = LVar11;
      return 1;
    }
    break;
  case 0x46f:
    if (param_4 >> 0x10 == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x19390) = 0;
      FUN_00586320();
      FUN_005905e0();
      return 1;
    }
    break;
  case 0x470:
    if (param_4 >> 0x10 != 0) {
      return 1;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x19390) = 1;
    FUN_00586320();
    LVar6 = FUN_00624870();
    pcVar20 = GetDlgItem_exref;
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x472);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    FUN_00404380();
    pbVar23 = abStack_16c0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47f);
    pcVar21 = SetWindowTextA_exref;
    SetWindowTextA(pHVar5,(LPCSTR)pbVar23);
    LVar6 = FUN_00624870();
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    FUN_00404380();
    pbVar23 = abStack_16c0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x480);
    SetWindowTextA(pHVar5,(LPCSTR)pbVar23);
    LVar6 = FUN_00624870();
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x486);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    goto LAB_00606db9;
  case 0x471:
    if (param_4 >> 0x10 != 0) {
      return 1;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x19390) = 3;
    FUN_00586320();
    LVar6 = FUN_00624870();
    pcVar20 = GetDlgItem_exref;
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x472);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    FUN_00404380();
    pbVar23 = abStack_16c0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47f);
    pcVar21 = SetWindowTextA_exref;
    SetWindowTextA(pHVar5,(LPCSTR)pbVar23);
    LVar6 = FUN_00624870();
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
    FUN_00404380();
    pbVar23 = abStack_16c0;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x480);
    SetWindowTextA(pHVar5,(LPCSTR)pbVar23);
    LVar6 = FUN_00624870();
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x486);
    SendMessageA(pHVar5,UVar13,WVar14,LVar6);
LAB_00606db9:
    FUN_00404380();
    uVar7 = *(undefined4 *)(param_1 + 0x390);
    uVar31 = CONCAT44(abStack_16c0,0x482);
    uVar12 = (*pcVar20)();
    (*pcVar21)(uVar12,uVar7,uVar31);
    break;
  case 0x474:
    *(undefined4 *)(DAT_008b82a0 + 0x19404) = 0;
    goto LAB_00606b42;
  case 0x475:
    *(undefined4 *)(DAT_008b82a0 + 0x19404) = 1;
    goto LAB_00606b42;
  case 0x476:
    *(undefined4 *)(DAT_008b82a0 + 0x19404) = 2;
    goto LAB_00606b42;
  case 0x477:
    *(undefined4 *)(DAT_008b82a0 + 0x19404) = 3;
LAB_00606b42:
    CheckRadioButton(*(HWND *)(param_1 + 0x390),0x474,0x477,*(int *)(DAT_008b82a0 + 0x19404) + 0x474
                    );
    return 1;
  case 0x489:
    DialogBoxParamA(*(HINSTANCE *)(param_1 + 0x36c),&DAT_000000de,*(HWND *)(param_1 + 0x390),
                    FUN_005862f0,0);
    return 1;
  case 0x48b:
  case 0x48c:
  case 0x48d:
    if (((param_4 >> 0x10 == 0x300) && (*(int *)(DAT_008b82a0 + 0x19394) == 0)) &&
       (-1 < *(int *)(DAT_008b82a0 + 0x194e4))) {
      iVar15 = (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298;
      iVar8 = *(int *)(DAT_008b829c[0x31de] + (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4);
      local_1700 = *(float *)(iVar8 + 0x158 + iVar15);
      fVar22 = *(float *)(iVar8 + 0x15c + iVar15);
      fVar27 = *(float *)(iVar8 + 0x160 + iVar15);
      local_16f4 = *(float *)(iVar8 + iVar15 + 0x164);
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48b,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if (((dVar30 != 0.0) && (dVar30 < 1000000.0)) && (-1000000.0 < dVar30)) {
        local_1700 = (float)dVar30;
      }
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48c,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if (((dVar30 != 0.0) && (dVar30 < 1000000.0)) && (-1000000.0 < dVar30)) {
        fVar22 = (float)dVar30;
        local_16fc = fVar22;
      }
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48d,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if (((dVar30 != 0.0) && (dVar30 < 1000000.0)) && (-1000000.0 < dVar30)) {
        fVar27 = (float)dVar30;
        local_16f8 = (HWND)fVar27;
      }
      pfVar10 = (float *)(*(int *)(DAT_008b829c[0x31de] +
                                  (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x158 +
                         (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
      *pfVar10 = local_1700;
      pfVar10[1] = fVar22;
      pfVar10[2] = fVar27;
      pfVar10[3] = local_16f4;
      FUN_00588d30();
      *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
      return 1;
    }
    break;
  case 0x491:
  case 0x492:
  case 0x493:
    if ((param_4 >> 0x10 == 0) &&
       ((puVar18 = (uint *)(DAT_008b82a0 + 0x194e4), 0 < *(int *)(DAT_008b82a0 + 0x194e4) ||
        (*(int *)(DAT_008b82a0 + 0x19394) != 0)))) {
      local_1700 = 1.0;
      local_16fc = 1.0;
      local_16f8 = (HWND)0x3f800000;
      if ((short)param_4 == 0x491) {
        local_1700 = -1.0;
      }
      else if ((short)param_4 == 0x492) {
        local_16fc = -1.0;
      }
      else if ((short)param_4 == 0x493) {
        local_16f8 = (HWND)0xbf800000;
      }
      if (*(int *)(DAT_008b82a0 + 0x19394) == 0) {
        iVar8 = DAT_008b829c[0x31de];
        pfVar10 = (float *)(*(int *)(iVar8 + (*puVar18 >> 4) * 4) + 0x158 + (*puVar18 & 0xf) * 0x298
                           );
        piVar16 = DAT_008b829c + 0x31de;
        iVar15 = *piVar16;
        *pfVar10 = local_1700 * *pfVar10;
        pfVar10 = (float *)(*(int *)(iVar8 + (*puVar18 >> 4) * 4) + 0x15c + (*puVar18 & 0xf) * 0x298
                           );
        *pfVar10 = local_16fc * *pfVar10;
        pfVar10 = (float *)(*(int *)(iVar8 + (*puVar18 >> 4) * 4) + 0x160 + (*puVar18 & 0xf) * 0x298
                           );
        uVar19 = 0;
        *pfVar10 = (float)local_16f8 * *pfVar10;
        iVar8 = *(int *)(*(int *)(iVar15 + (*puVar18 >> 4) * 4) + 0x254 + (*puVar18 & 0xf) * 0x298);
        if (*(int *)(iVar8 + 0x10c) - *(int *)(iVar8 + 0x108) >> 2 != 0) {
          do {
            uVar25 = *puVar18;
            *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*piVar16 + (uVar25 >> 4) * 4) + 0x254 +
                                               (uVar25 & 0xf) * 0x298) + 0x108) + uVar19 * 4) +
                    0x150) =
                 1 - *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*piVar16 + (uVar25 >> 4) * 4) +
                                                         0x254 + (uVar25 & 0xf) * 0x298) + 0x108) +
                                      uVar19 * 4) + 0x150);
            puVar18 = (uint *)(DAT_008b82a0 + 0x194e4);
            iVar8 = *(int *)(*(int *)(DAT_008b829c[0x31de] +
                                     (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x254 +
                            (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
            piVar16 = DAT_008b829c + 0x31de;
            uVar19 = uVar19 + 1;
          } while (uVar19 < (uint)(*(int *)(iVar8 + 0x10c) - *(int *)(iVar8 + 0x108) >> 2));
        }
        iVar8 = *(int *)(*(int *)(DAT_008b829c[0x31de] +
                                 (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x254 +
                        (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
        uVar19 = 0;
        if (*(int *)(iVar8 + 0xfc) - *(int *)(iVar8 + 0xf8) >> 2 != 0) {
          do {
            FUN_005783e0();
            iVar8 = *(int *)(*(int *)(DAT_008b829c[0x31de] +
                                     (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x254 +
                            (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
            uVar19 = uVar19 + 1;
          } while (uVar19 < (uint)(*(int *)(iVar8 + 0xfc) - *(int *)(iVar8 + 0xf8) >> 2));
        }
        FUN_00588d30();
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
        return 1;
      }
      fStack_16e0 = *(float *)(DAT_008b82a0 + 0x19398);
      fStack_16dc = *(float *)(DAT_008b82a0 + 0x1939c);
      uStack_16d4 = *(undefined4 *)(DAT_008b82a0 + 0x193a4);
      fStack_16d8 = *(float *)(DAT_008b82a0 + 0x193a0);
      *(float *)(DAT_008b82a0 + 0x19398) = local_1700 * *(float *)(DAT_008b82a0 + 0x19398);
      uVar19 = 0;
      *(float *)(DAT_008b82a0 + 0x1939c) = local_16fc * *(float *)(DAT_008b82a0 + 0x1939c);
      *(float *)(DAT_008b82a0 + 0x193a0) = *(float *)(DAT_008b82a0 + 0x193a0) * (float)local_16f8;
      fStack_16d0 = 1.0 / fStack_16e0;
      fStack_16cc = 1.0 / fStack_16dc;
      fStack_16c8 = 1.0 / fStack_16d8;
      if (*(int *)(DAT_008b829c[0x319e] + 0x10c) - *(int *)(DAT_008b829c[0x319e] + 0x108) >> 2 != 0)
      {
        do {
          FUN_00444180();
          FUN_00444180();
          uVar19 = uVar19 + 1;
        } while (uVar19 < (uint)(*(int *)(DAT_008b829c[0x319e] + 0x10c) -
                                 *(int *)(DAT_008b829c[0x319e] + 0x108) >> 2));
      }
      uVar19 = 0;
      if (*(int *)(DAT_008b829c[0x319e] + 0xfc) - *(int *)(DAT_008b829c[0x319e] + 0xf8) >> 2 != 0) {
        do {
          FUN_005c3370();
          FUN_005c3370();
          uVar19 = uVar19 + 1;
        } while (uVar19 < (uint)(*(int *)(DAT_008b829c[0x319e] + 0xfc) -
                                 *(int *)(DAT_008b829c[0x319e] + 0xf8) >> 2));
        return 1;
      }
    }
    break;
  case 0x494:
    iVar8 = MessageBoxA(*(HWND *)(param_1 + 0x390),"Are you sure?","Warning",1);
    if (iVar8 == 1) {
      FUN_004f5e30();
      return 1;
    }
    break;
  case 0x497:
    if (param_4 >> 0x10 != 0) {
      return 1;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 0;
    FUN_00586320();
    goto LAB_00607198;
  case 0x498:
    if (param_4 >> 0x10 == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x19500) = 1;
      FUN_00586320();
      *(undefined1 *)(DAT_008b829c + 0x320c) = 1;
      *(undefined1 *)((int)DAT_008b829c + 0xc831) = 1;
      *(undefined1 *)((int)DAT_008b829c + 0xc832) = 1;
      return 1;
    }
    break;
  case 0x499:
    if (param_4 >> 0x10 == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x19500) = 2;
      FUN_00586320();
      *(undefined1 *)(DAT_008b829c + 0x320c) = 1;
      *(undefined1 *)((int)DAT_008b829c + 0xc831) = 1;
      *(undefined1 *)((int)DAT_008b829c + 0xc832) = 1;
      return 1;
    }
    break;
  case 0x49a:
    if (param_4 >> 0x10 == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x19390) = 4;
      FUN_00586320();
      return 1;
    }
    break;
  case 0x49b:
    FUN_005ba990();
    goto LAB_00607384;
  case 0x49c:
    if (param_4 >> 0x10 == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x19390) = 5;
      FUN_00586320();
      FUN_00576950();
      return 1;
    }
    break;
  case 0x49d:
    cVar4 = FUN_00590f40();
    if (cVar4 == '\0') {
      MessageBoxA(*(HWND *)(param_1 + 0x390),
                  "Action not performed. You must select only 1 edge that has a neighborhood of 2 triangular faces."
                  ,"Warning",0);
      return 1;
    }
    goto LAB_00607b88;
  case 0x4a3:
    FUN_00578690();
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 1;
    FUN_00586320();
    goto LAB_006072e7;
  case 0x4a4:
    FUN_00578720();
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 2;
    FUN_00586320();
    *(undefined1 *)(DAT_008b829c + 0x320c) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc832) = 1;
    return 1;
  case 0x4a5:
    FUN_00578600();
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 0;
    FUN_00586320();
    goto LAB_00607292;
  case 0x4a6:
    FUN_005787b0();
    *(undefined1 *)(*(int *)(DAT_008b82a0 + 0x19500) + 0xc830 + (int)DAT_008b829c) = 1;
    return 1;
  case 0x4a7:
    cVar4 = FUN_005104d0();
    if (cVar4 == '\0') {
      MessageBoxA(*(HWND *)(param_1 + 0x390),
                  "Action not performed. You must select only 2 vertices that are members of a face and do not have any edge neighborhood."
                  ,"Warning",0);
      return 1;
    }
LAB_00607384:
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
LAB_00607292:
    *(undefined1 *)(DAT_008b829c + 0x320c) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc832) = 1;
    return 1;
  case 0x4a8:
    FUN_005bb280();
    goto LAB_00607489;
  case 0x4aa:
    cVar4 = FUN_005be810((int)(DAT_008b829c + 0x31e3));
    if (cVar4 == '\0') {
      MessageBoxA(*(HWND *)(param_1 + 0x390),
                  "Action not performed. You must select only 3 or 4 vertices (or edges that has 3 or 4 different edges) that are not a member of the same face and that are not members of any edges with 2 faces."
                  ,"Warning",0);
      return 1;
    }
    goto LAB_00607489;
  case 0x4ac:
    cVar4 = FUN_005ab740();
    if (cVar4 == '\0') {
      if (DAT_008b829c[0x31fa] == 0) {
        MessageBoxA(*(HWND *)(param_1 + 0x390),
                    "Action not performed. You must select only 2 vertices that are members of the same edge or that are members of any edge having a neighborhood to only one face."
                    ,"Warning",0);
        return 1;
      }
      MessageBoxA(*(HWND *)(param_1 + 0x390),"Action not performed. You must select only 1 edge.",
                  "Warning",0);
      return 1;
    }
LAB_00607489:
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
LAB_006072e7:
    *(undefined1 *)(DAT_008b829c + 0x320c) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc832) = 1;
    return 1;
  case 0x4ad:
    cVar4 = FUN_005109b0();
    if (cVar4 == '\0') {
      MessageBoxA(*(HWND *)(param_1 + 0x390),"Action not performed. You must select only 1 edge.",
                  "Warning",0);
      return 1;
    }
    goto LAB_00607b88;
  case 0x4ae:
    FUN_005bb5f0();
LAB_00607b88:
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
LAB_00607198:
    *(undefined1 *)(DAT_008b829c + 0x320c) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)((int)DAT_008b829c + 0xc832) = 1;
    return 1;
  case 0x4af:
    iVar8 = MessageBoxA(*(HWND *)(param_1 + 0x390),
                        "This action will clear all texture and height data of the terrain that are added manually. Are you sure?"
                        ,"Warning",1);
    if (iVar8 == 1) {
      iVar8 = DAT_008b829c[0x2dff];
      bVar3 = 1;
      if ((-1 < iVar8) && (iVar8 < *(int *)(DAT_008b82a0 + 0x14148))) {
        bVar3 = (byte)(*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + iVar8 * 0x38b0) >> 9) &
                1;
      }
      FUN_005d4b90(DAT_008b829c + 0x2f78,bVar3 == 0);
      *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
      FUN_0057b170();
      return 1;
    }
    break;
  case 0x4cd:
    if (param_4 >> 0x10 != 0x400) {
      return 1;
    }
    GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cd,(LPSTR)abStack_16c0,0x40);
    if (abStack_16c0[0] == 0) {
LAB_006086d9:
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_00626c10((char *)abStack_16c0);
      if (iVar8 < 0x100) {
        if (-1 < iVar8) goto LAB_00608709;
        iVar8 = 0;
      }
      else {
        if (iVar8 < 0) goto LAB_006086d9;
        iVar8 = 0xff;
      }
    }
    __itoa(iVar8,(char *)abStack_16c0,10);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cd,(LPCSTR)abStack_16c0);
LAB_00608709:
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
    SendMessageA(pHVar5,UVar13,WVar14,iVar8);
    return 1;
  case 0x4ce:
    if (param_4 >> 0x10 == 0x400) {
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4ce,(LPSTR)abStack_16c0,0x40);
      if ((abStack_16c0[0] == 0) || (iVar8 = FUN_00626c10((char *)abStack_16c0), iVar8 < 0)) {
        iVar8 = 0;
      }
      else if (0xff < iVar8) {
        iVar8 = 0xff;
      }
      WVar14 = 1;
      UVar13 = 0x405;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
      SendMessageA(pHVar5,UVar13,WVar14,iVar8);
      return 1;
    }
    break;
  case 0x4cf:
    if (param_4 >> 0x10 != 0x400) {
      return 1;
    }
    GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cf,(LPSTR)abStack_16c0,0x40);
    if (abStack_16c0[0] == 0) {
LAB_0060878d:
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_00626c10((char *)abStack_16c0);
      if (iVar8 < 0x100) {
        if (-1 < iVar8) goto LAB_006087bd;
        iVar8 = 0;
      }
      else {
        if (iVar8 < 0) goto LAB_0060878d;
        iVar8 = 0xff;
      }
    }
    __itoa(iVar8,(char *)abStack_16c0,10);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4cf,(LPCSTR)abStack_16c0);
LAB_006087bd:
    WVar14 = 1;
    UVar13 = 0x405;
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
    SendMessageA(pHVar5,UVar13,WVar14,iVar8);
    return 1;
  case 0x4d0:
    if (*(int *)(DAT_008b82a0 + 0x19390) == 5) {
      if (DAT_008b829c[0x316c] == 4) {
        FUN_00605180();
        return 1;
      }
      uVar7 = FUN_00624870((double)_DAT_00a6eaac,(double)_DAT_00a6eab0,(double)_DAT_00a6eab4,
                           (double)_DAT_00a6eab8,(double)_DAT_00a6eabc,(double)_DAT_00a6eac0,
                           (double)_DAT_00a6eac4,(double)_DAT_00a6eac8,(double)DAT_00a6eacc,
                           (double)DAT_00a6ead0,(double)DAT_00a6ead4,(double)DAT_00a6ead8);
      FUN_00404380(auStack_1400,0x400,
                   "(\"latest_postfx_params\", %d, %d, [%.4f, %.4f, %.4f, %.4f], [%.4f, %.4f, %.4f, %.4f], [%.4f, %.4f, %.4f, %.4f])"
                   ,0,uVar7);
      piVar16 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
      piVar16 = (int *)(**(code **)(*piVar16 + 0x28))(auStack_1404);
      (**(code **)(*piVar16 + 0x28))();
      return 1;
    }
    break;
  case 0x4d1:
    if (param_4 >> 0x10 == 0x400) {
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4d1,(LPSTR)abStack_16c0,0x40);
      if ((abStack_16c0[0] == 0) || (iVar8 = FUN_00626c10((char *)abStack_16c0), iVar8 < 0)) {
        iVar8 = 0;
      }
      else if (0xff < iVar8) {
        iVar8 = 0xff;
      }
      WVar14 = 1;
      UVar13 = 0x405;
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
      SendMessageA(pHVar5,UVar13,WVar14,iVar8);
      return 1;
    }
    break;
  case 0x4d8:
    if (param_4 >> 0x10 == 1) {
      pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4d8);
      LVar6 = 0;
      WVar14 = SendMessageA(pHVar5,0x147,0,0);
      LVar11 = SendMessageA(pHVar5,0x150,WVar14,LVar6);
      if (*(int *)(DAT_008b82a0 + 0x19390) == 5) {
        DAT_008b829c[0x316c] = LVar11;
        FUN_00576950();
        return 1;
      }
      if (*(int *)(DAT_008b82a0 + 0x19390) == 0) {
        DAT_008b829c[0x316d] = LVar11;
        FUN_005905e0();
        return 1;
      }
    }
    break;
  case 0x4d9:
    if (param_4 >> 0x10 == 0x200) {
      GetDlgItemInt(*(HWND *)(param_1 + 0x390),0x4d9,(BOOL *)&local_1704,0);
      if (local_1704 == (HWND)0x0) {
        SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4d9,"");
        return 1;
      }
      FUN_00578920();
      return 1;
    }
    break;
  case 0x4db:
    if (param_4 >> 0x10 == 0x300) {
      GetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4db,(LPSTR)abStack_16c0,0x80);
      dVar30 = _atof((char *)abStack_16c0);
      if (((dVar30 != 0.0) && (dVar30 < 10000.0)) && (-10000.0 < dVar30)) {
        *(float *)(DAT_008b82a0 + 0x19408) = (float)dVar30;
        return 1;
      }
      return 1;
    }
  }
  return 1;
}

