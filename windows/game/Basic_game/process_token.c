// Basic_game::process_token(rglString&, rglString&)  Windows 0x4dd6e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_004dd6e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_10254;
  uint uStack_10250;
  int iStack_1024c;
  int iStack_10248;
  uint uStack_10244;
  undefined1 auStack_10240 [144];
  undefined1 auStack_101b0 [144];
  undefined1 auStack_10120 [12];
  uint uStack_10114;
  undefined1 auStack_10090 [144];
  char local_10000 [65532];
  undefined4 uStack_4;
  
  uStack_4 = 0x4dd6ea;
  uStack_10254 = 0;
  local_10000[0] = '\0';
  iStack_1024c = param_1;
  if (((*(int *)(param_3 + 0xc) == 3) && (cVar2 = FUN_00453050(&DAT_00810e30), cVar2 != '\0')) ||
     ((*(int *)(param_3 + 0xc) == 1 && (cVar2 = FUN_00453050(&DAT_00810e2c), cVar2 != '\0')))) {
    FUN_00452e60(&DAT_007c0dd8);
    return param_2;
  }
  iStack_10248 = 1;
  if (1 < *(int *)(param_3 + 0xc)) {
    do {
      pcVar3 = (char *)FUN_00452f50(iStack_10248);
      if (*pcVar3 == '{') {
        FUN_00452e60(&DAT_007c0dd8);
        iVar10 = iStack_10248 + 1;
        iVar8 = 0;
        if (iVar10 < *(int *)(param_3 + 0xc)) {
          do {
            pcVar3 = (char *)FUN_00452f50(iVar10);
            if ((*pcVar3 == '}') && (iVar8 < 1)) break;
            pcVar3 = (char *)FUN_00452f50(iVar10);
            if (*pcVar3 == '{') {
              iVar8 = iVar8 + 1;
            }
            else {
              pcVar3 = (char *)FUN_00452f50(iVar10);
              if (*pcVar3 == '}') {
                iVar8 = iVar8 + -1;
              }
            }
            puVar4 = (undefined1 *)FUN_00452f50(iVar10);
            FUN_00453220(*puVar4);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(param_3 + 0xc));
        }
        if ((iStack_10248 < iVar10) && (iVar10 < *(int *)(param_3 + 0xc))) {
          uStack_10250 = iVar10 + 1;
          FUN_00453cc0(&iStack_10248,&uStack_10250);
          uVar5 = FUN_004dd6e0(auStack_10120,auStack_101b0,param_4);
          FUN_004545b0(iStack_10248,uVar5);
          FUN_00452ed0();
        }
        FUN_00452ed0();
      }
      iStack_10248 = iStack_10248 + 1;
    } while (iStack_10248 < *(int *)(param_3 + 0xc));
  }
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_00404380(local_10000,0x10000,"UNRECOGNIZED TOKEN");
    goto LAB_004de148;
  }
  pcVar3 = (char *)FUN_00452f50(0);
  if (*pcVar3 == '.') {
    uStack_10254 = 1;
    FUN_004536e0(&DAT_008e23d0);
    cVar2 = FUN_00453050(&DAT_007c0b18);
    if (cVar2 == '\0') goto LAB_004dd8a9;
    bVar1 = true;
  }
  else {
LAB_004dd8a9:
    bVar1 = false;
  }
  if ((uStack_10254 & 1) != 0) {
    FUN_00452ed0();
  }
  if (!bVar1) {
    if (((((*(int *)(param_3 + 0xc) == 4) || (*(int *)(param_3 + 0xc) == 5)) &&
         (pcVar3 = (char *)FUN_00452f50(0), *pcVar3 == 'r')) &&
        ((pcVar3 = (char *)FUN_00452f50(1), *pcVar3 == 'e' &&
         (pcVar3 = (char *)FUN_00452f50(2), *pcVar3 == 'g')))) &&
       ((pcVar3 = (char *)FUN_00452f50(3), '/' < *pcVar3 &&
        (pcVar3 = (char *)FUN_00452f50(3), *pcVar3 < ':')))) {
      pcVar3 = (char *)FUN_00452f50(3);
      uVar11 = (int)*pcVar3 - 0x30;
      if (4 < *(int *)(param_3 + 0xc)) {
        pcVar3 = (char *)FUN_00452f50(4);
        uVar11 = *pcVar3 + -0x30 + uVar11 * 10;
      }
      if (uVar11 < 0x80) {
        FUN_00404380(local_10000,0x10000,&DAT_007c0be4,
                     *(undefined4 *)(iStack_1024c + 0x848 + uVar11 * 8),
                     *(undefined4 *)(iStack_1024c + 0x84c + uVar11 * 8));
        goto LAB_004de148;
      }
LAB_004ddfca:
      uVar5 = FUN_00452f30();
      pcVar3 = "TOKEN EXCEEDS MAX REGISTERS: <%s>";
    }
    else {
      if ((((5 < *(int *)(param_3 + 0xc)) && (pcVar3 = (char *)FUN_00452f50(0), *pcVar3 == 'r')) &&
          ((pcVar3 = (char *)FUN_00452f50(1), *pcVar3 == 'e' &&
           (((pcVar3 = (char *)FUN_00452f50(2), *pcVar3 == 'g' &&
             (pcVar3 = (char *)FUN_00452f50(3), '/' < *pcVar3)) &&
            (pcVar3 = (char *)FUN_00452f50(3), *pcVar3 < ':')))))) &&
         ((pcVar3 = (char *)FUN_00452f50(4), *pcVar3 == '?' ||
          (pcVar3 = (char *)FUN_00452f50(5), *pcVar3 == '?')))) {
        pcVar3 = (char *)FUN_00452f50(3);
        uVar11 = (int)*pcVar3 - 0x30;
        uStack_10250 = 5;
        pcVar3 = (char *)FUN_00452f50(4);
        if (('/' < *pcVar3) && (pcVar3 = (char *)FUN_00452f50(4), *pcVar3 < ':')) {
          pcVar3 = (char *)FUN_00452f50(4);
          uVar11 = *pcVar3 + -0x30 + uVar11 * 10;
          uStack_10250 = 6;
        }
        if (uVar11 < 0x80) {
          uVar9 = 0;
          uStack_10254 = 0xffffffff;
          if (0 < *(int *)(param_3 + 0xc)) {
            do {
              pcVar3 = (char *)FUN_00452f50(uVar9);
              if (*pcVar3 == ':') {
                uStack_10254 = uVar9;
              }
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < *(int *)(param_3 + 0xc));
            if (-1 < (int)uStack_10254) {
              if (*(int *)(iStack_1024c + 0x848 + uVar11 * 8) == 0 &&
                  *(int *)(iStack_1024c + 0x84c + uVar11 * 8) == 0) {
                iStack_1024c = *(int *)(param_3 + 0xc);
                uStack_10244 = uStack_10254 + 1;
                FUN_00453c40(auStack_10240,&uStack_10244,&iStack_1024c);
                uVar5 = FUN_00452f30();
              }
              else {
                FUN_00453c40(auStack_10240,&uStack_10250,&uStack_10254);
                uVar5 = FUN_00452f30();
              }
LAB_004de0f7:
              FUN_00404380(local_10000,0x10000,&DAT_007c48d8,uVar5);
              FUN_00452ed0();
              goto LAB_004de148;
            }
          }
          uVar5 = FUN_00452f30();
          FUN_00404380(local_10000,0x10000,"UNRECOGNIZED TOKEN <%s>",uVar5);
          goto LAB_004de148;
        }
        goto LAB_004ddfca;
      }
      if (((*(int *)(param_3 + 0xc) == 2) || (*(int *)(param_3 + 0xc) == 3)) &&
         ((pcVar3 = (char *)FUN_00452f50(0), *pcVar3 == 's' &&
          ((pcVar3 = (char *)FUN_00452f50(1), '/' < *pcVar3 &&
           (pcVar3 = (char *)FUN_00452f50(1), *pcVar3 < ':')))))) {
        pcVar3 = (char *)FUN_00452f50(1);
        uVar11 = (int)*pcVar3 - 0x30;
        if (2 < *(int *)(param_3 + 0xc)) {
          pcVar3 = (char *)FUN_00452f50(2);
          uVar11 = *pcVar3 + -0x30 + uVar11 * 10;
        }
        if (uVar11 < 0x80) {
          uVar5 = FUN_00452f30();
          FUN_00404380(local_10000,0x10000,&DAT_007c48d8,uVar5);
          goto LAB_004de148;
        }
        goto LAB_004ddfca;
      }
      cVar2 = FUN_00453050("playername");
      if (cVar2 != '\0') {
        pcVar3 = (char *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0))
        ;
        if (*pcVar3 == '\0') {
          FUN_004a5860(pcVar3 + 0x1b4);
        }
        uVar5 = FUN_00452f30();
        FUN_00404380(local_10000,0x10000,&DAT_007c48d8,uVar5);
        goto LAB_004de148;
      }
      uVar11 = 0;
      uStack_10254 = 0xffffffff;
      if (0 < *(int *)(param_3 + 0xc)) {
        do {
          pcVar3 = (char *)FUN_00452f50(uVar11);
          if (*pcVar3 == '/') {
            uStack_10254 = uVar11;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < *(int *)(param_3 + 0xc));
        if (-1 < (int)uStack_10254) {
          if (((byte)*(undefined4 *)
                      (*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x248 +
                      *(int *)(DAT_008b82a0 + 0x140f0)) & 0xf) == 1) {
            uStack_10244 = *(uint *)(param_3 + 0xc);
            uStack_10250 = uStack_10254 + 1;
            puVar6 = &uStack_10244;
            puVar7 = &uStack_10250;
          }
          else {
            uStack_10244 = 0;
            puVar6 = &uStack_10254;
            puVar7 = &uStack_10244;
          }
          FUN_00453c40(auStack_10240,puVar7,puVar6);
          uVar5 = FUN_00452f30();
          goto LAB_004de0f7;
        }
      }
      uVar5 = FUN_00452f30();
      pcVar3 = "UNRECOGNIZED TOKEN <%s>";
    }
    FUN_00404380(local_10000,0x10000,pcVar3,uVar5);
    goto LAB_004de148;
  }
  FUN_00452e40();
  FUN_004536e0(param_4);
  if ((0 < (int)uStack_10114) && (pcVar3 = (char *)FUN_00452f50(uStack_10114 - 1), *pcVar3 == '\''))
  {
    uStack_10250 = uStack_10114;
    uStack_10254 = uStack_10114 - 1;
    FUN_00453cc0(&uStack_10254,&uStack_10250);
  }
  cVar2 = FUN_00453050(&DAT_00810e28);
  if (cVar2 == '\0') {
    cVar2 = FUN_00453050(&DAT_00810e24);
    if (cVar2 != '\0') {
      uVar5 = FUN_00499d90(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810e20);
    if (cVar2 != '\0') {
      uVar5 = FUN_00499e30(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810e18);
    if (cVar2 != '\0') {
      uVar5 = FUN_00499f30(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810e10);
    if (cVar2 != '\0') {
      uVar5 = FUN_00499f90(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810e08);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a120(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&PTR_LAB_00810e04);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a190(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810e00);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a300(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810dfc);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a360(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810df8);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a460(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810df4);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a560(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810dec);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a620(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810de4);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a780(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(".leri");
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a8e0(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810dd8);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a960(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810dd0);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049a9c0(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810dc8);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049aa60(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(&DAT_00810dc4);
    if (cVar2 != '\0') {
      uVar5 = FUN_0049ab10(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(".siniz");
    if (cVar2 != '\0') {
      uVar5 = FUN_0049ab80(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
    cVar2 = FUN_00453050(".dirler");
    if (cVar2 != '\0') {
      uVar5 = FUN_0049ac70(auStack_10240,auStack_10120);
      goto LAB_004ddc21;
    }
  }
  else {
    uVar5 = FUN_00499d20(auStack_10240,auStack_10120);
LAB_004ddc21:
    FUN_00452fb0(uVar5);
    FUN_00452ed0();
  }
  uVar5 = FUN_00452f30();
  FUN_00404380(local_10000,0x10000,&DAT_007c48d8,uVar5);
  cVar2 = FUN_00499720(auStack_101b0);
  if (cVar2 != '\0') {
    FUN_00499780(param_4);
  }
  FUN_00452ed0();
  FUN_00452ed0();
LAB_004de148:
  if (local_10000[0] != '\0') {
    pcVar3 = local_10000;
    do {
      if (*pcVar3 == '^') {
        *pcVar3 = '\n';
      }
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  FUN_00452e60(local_10000);
  FUN_004536e0(auStack_10090);
  FUN_00452ed0();
  return param_2;
}

