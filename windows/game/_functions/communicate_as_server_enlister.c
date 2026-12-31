// communicate_as_server_enlister(void*)  Windows 0x485760

/* WARNING: Removing unreachable block (ram,0x00485972) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00485760(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  byte bVar9;
  double *pdVar10;
  int iVar11;
  undefined4 *puVar12;
  code *pcVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  float10 fVar18;
  char *pcVar19;
  int local_3cc;
  int local_3c8;
  uint local_3c4;
  undefined1 local_3bd;
  int local_3bc [2];
  int local_3b4;
  undefined4 *local_3b0;
  int local_3ac;
  undefined4 local_3a8;
  uint local_3a4;
  uint *local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  double local_378;
  undefined1 local_370 [144];
  undefined1 local_2e0 [144];
  undefined1 local_250 [12];
  int local_244;
  undefined1 local_1c0 [8];
  undefined1 local_1b8 [156];
  int local_11c;
  undefined1 local_98 [148];
  
  local_3c4 = 0;
  FUN_00452e60(&DAT_007c0dd8);
  if (_DAT_0087c38c != 0x1c48) {
    FUN_00452e60("&port=");
    FUN_00453740(local_250);
    FUN_00452ed0();
    FUN_00453780(&DAT_0087c38c);
  }
  if (DAT_0087c339 != '\0') {
    pcVar13 = SteamGameServer_exref;
    do {
      Sleep(100);
      if ((DAT_0087c2f8 != 0) && (DAT_01d9a510 - DAT_01d9a50c >> 3 != 0)) {
        uVar14 = 0;
        puVar12 = (undefined4 *)0x0;
        local_3b4 = 0;
        local_3b0 = (undefined4 *)0x0;
        local_3ac = 0;
        local_3a4 = 0;
        local_39c = (uint *)0x0;
        local_398 = 0;
        local_394 = 0;
        FUN_0046b610(1);
        uVar16 = 0;
        if (DAT_01d9a510 - DAT_01d9a50c >> 3 != 0) {
          while( true ) {
            puVar5 = local_39c;
            puVar15 = (undefined4 *)(DAT_01d9a50c + uVar16 * 8);
            if (local_3b4 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = local_3ac - local_3b4 >> 3;
            }
            if ((uint)((int)puVar12 - local_3b4 >> 3) < uVar3) {
              *puVar12 = *puVar15;
              puVar12[1] = puVar15[1];
              local_3b0 = puVar12 + 2;
            }
            else {
              FUN_004895f0(puVar12,1,puVar15);
            }
            puVar12 = local_3b0;
            bVar9 = 0;
            puVar4 = DAT_01d9a520;
            if (uVar16 != 0) {
              if (((int)uVar16 < 0) && (uVar16 != 0)) {
                iVar11 = (-uVar16 - 1 >> 5) * -4 + -4;
              }
              else {
                iVar11 = (uVar16 >> 5) * 4;
              }
              puVar4 = (uint *)((int)DAT_01d9a520 + iVar11);
              bVar9 = (byte)uVar16 & 0x1f;
            }
            uVar3 = 0;
            local_3a8 = CONCAT31(local_3a8._1_3_,(*puVar4 & 1 << bVar9) != 0);
            if (uVar14 != 0) {
              if (((int)uVar14 < 0) && (uVar14 != 0)) {
                iVar11 = -((-uVar14 - 1 >> 5) * 4 + 4);
              }
              else {
                iVar11 = (uVar14 >> 5) * 4;
              }
              puVar5 = (uint *)((int)puVar5 + iVar11);
              uVar3 = uVar14 & 0x1f;
            }
            FUN_0048a530(puVar5,uVar3,1,local_3a8);
            uVar16 = uVar16 + 1;
            if ((uint)(DAT_01d9a510 - DAT_01d9a50c >> 3) <= uVar16) break;
            uVar14 = local_3a4;
          }
        }
        if (DAT_01d9a50c != DAT_01d9a510) {
          DAT_01d9a510 = DAT_01d9a50c;
        }
        uVar14 = 0;
        puVar5 = DAT_01d9a520;
        if (DAT_01d9a518 != 0) {
          if (((int)DAT_01d9a518 < 0) && (DAT_01d9a518 != 0)) {
            iVar11 = -((-DAT_01d9a518 - 1 >> 5) * 4 + 4);
          }
          else {
            iVar11 = (DAT_01d9a518 >> 5) * 4;
          }
          puVar5 = (uint *)((int)DAT_01d9a520 + iVar11);
          uVar14 = DAT_01d9a518 & 0x1f;
        }
        FUN_0047b220(local_1c0,DAT_01d9a520,0,puVar5,uVar14);
        iVar11 = ((int)puVar12 - local_3b4 >> 3) * 3;
        FUN_0046b630(1);
        uVar14 = 0;
        if (0 < iVar11) {
          local_3c8 = local_3b4;
          local_3cc = iVar11;
          do {
            FUN_00452e60("&key=");
            FUN_004538a0(local_3c8);
            FUN_00452e60("&temp=");
            FUN_00453740(local_370);
            FUN_00452ed0();
            bVar9 = 0;
            puVar5 = local_39c;
            if (uVar14 != 0) {
              if (((int)uVar14 < 0) && (uVar14 != 0)) {
                iVar11 = (-uVar14 - 1 >> 5) * -4 + -4;
              }
              else {
                iVar11 = (uVar14 >> 5) * 4;
              }
              puVar5 = (uint *)((int)local_39c + iVar11);
              bVar9 = (byte)uVar14 & 0x1f;
            }
            puVar6 = &DAT_007c5b64;
            if ((*puVar5 & 1 << bVar9) == 0) {
              puVar6 = &DAT_007c52f8;
            }
            FUN_00452e60(puVar6);
            FUN_00453740(local_370);
            FUN_00452ed0();
            FUN_00453740(local_98);
            FUN_00452e60("addban");
            FUN_0047efc0(local_370);
            FUN_00452ed0();
            FUN_00452e60("ERROR");
            cVar2 = FUN_00453140(local_370);
            FUN_00452ed0();
            if (cVar2 != '\0') {
              uVar14 = uVar14 - 1;
              local_3c8 = local_3c8 + -8;
            }
            FUN_00452ed0();
            FUN_00452ed0();
            local_3c8 = local_3c8 + 8;
            uVar14 = uVar14 + 1;
            local_3cc = local_3cc + -1;
          } while (local_3cc != 0);
        }
        if (local_39c != (uint *)0x0) {
          FUN_00624159(local_39c);
        }
        if (local_3b4 != 0) {
          FUN_00624159(local_3b4);
        }
        local_3b4 = 0;
        local_3b0 = (undefined4 *)0x0;
        local_3ac = 0;
        pcVar13 = SteamGameServer_exref;
      }
      fVar18 = (float10)FUN_0040e890(5);
      local_378 = (double)fVar18;
      bVar1 = false;
      if (DAT_0087c2f8 == 0) {
        if (0.0 < _DAT_0087c398) {
          FUN_00452e60("remove");
          FUN_0047efc0(local_1b8);
          FUN_00452ed0();
          FUN_00452e60("ERROR");
          cVar2 = FUN_00453140(local_1b8);
          FUN_00452ed0();
          if (cVar2 == '\0') {
            DAT_0087c3a0 = 0;
            _DAT_0087c398 = -1000.0;
          }
          FUN_00452ed0();
        }
      }
      else {
        pdVar10 = (double *)&DAT_00dea040;
        do {
          if ((*(int *)(pdVar10 + -8) == 2) && ((float10)*pdVar10 < fVar18 - (float10)300.0)) {
            bVar1 = true;
            break;
          }
          pdVar10 = pdVar10 + 0x2042;
        } while ((int)pdVar10 < 0x1d9a1d0);
        if (((float10)300.0 < fVar18 - (float10)_DAT_0087c398) ||
           (((bVar1 || (0 < DAT_0087c3a0)) && ((float10)10.0 < fVar18 - (float10)_DAT_0087c398)))) {
          iVar11 = 0;
          FUN_00452e60("&keys=");
          cVar2 = FUN_00453050("Napoleonic Wars");
          if (cVar2 == '\0') {
            cVar2 = FUN_00453050("Viking Conquest");
            if (cVar2 != '\0') {
              pcVar19 = "&gametype=vc&keys=";
              goto LAB_00485c65;
            }
          }
          else {
            pcVar19 = "&gametype=nw&keys=";
LAB_00485c65:
            FUN_00453000(pcVar19);
          }
          iVar17 = DAT_0087c3a0 + 1;
          if (iVar17 < 0xfa) {
            pdVar10 = (double *)(&DAT_00dd9e30 + iVar17 * 0x10210);
            do {
              if (0x14 < iVar11) goto LAB_00485ce1;
              if ((*(int *)(pdVar10 + -8) == 2) && (*pdVar10 < local_378 - 300.0)) {
                FUN_004538a0(pdVar10 + -1);
                FUN_00453220(0x7c);
                iVar11 = iVar11 + 1;
              }
              pdVar10 = pdVar10 + 0x2042;
              iVar17 = iVar17 + 1;
            } while ((int)pdVar10 < 0x1d9a1d0);
            if (iVar11 < 0x14) goto LAB_00485ce9;
LAB_00485ce1:
            DAT_0087c3a0 = iVar17;
          }
          else {
LAB_00485ce9:
            DAT_0087c3a0 = 0;
          }
          if (0 < local_11c) {
            local_3cc = local_11c;
            local_3c8 = local_11c + -1;
            FUN_00453cc0(&local_3c8,&local_3cc);
          }
          FUN_00453740(local_98);
          if (DAT_0087c310 == 0) {
            FUN_00452e60("&hidden=false");
          }
          else {
            FUN_00452e60("&hidden=true");
          }
          FUN_00453740(local_370);
          FUN_00452ed0();
          FUN_00452e60(&DAT_0080df3c);
          FUN_0047efc0(local_370);
          FUN_00452ed0();
          FUN_00452e60("ERROR");
          uVar14 = local_3c4;
          uVar16 = local_3c4 | 1;
          local_3c4 = uVar16;
          cVar2 = FUN_00453140(local_2e0);
          if (cVar2 == '\0') {
            FUN_00452e60(&DAT_0080de84);
            uVar16 = uVar14 | 3;
            local_3c4 = uVar16;
            cVar2 = FUN_00453140(local_370);
            bVar1 = true;
            if (cVar2 != '\0') goto LAB_00485dfe;
          }
          else {
LAB_00485dfe:
            bVar1 = false;
          }
          if ((uVar16 & 2) != 0) {
            uVar16 = uVar16 & 0xfffffffd;
            local_3c4 = uVar16;
            FUN_00452ed0();
          }
          if ((uVar16 & 1) != 0) {
            uVar16 = uVar16 & 0xfffffffe;
            local_3c4 = uVar16;
            FUN_00452ed0();
          }
          if ((bVar1) && (0 < local_244)) {
            local_3bd = 0x7c;
            iVar11 = FUN_00454720(&local_3bd,local_3bc);
            local_3cc = iVar11;
            pcVar19 = (char *)FUN_00452f30();
            FID_conflict__sscanf(pcVar19,"%I32d",&local_38c);
            local_390 = local_38c;
            FUN_0048b930(&local_390);
            FUN_004536e0(local_98);
            cVar2 = FUN_00453050("Napoleonic Wars");
            if (cVar2 == '\0') {
              cVar2 = FUN_00453050("Viking Conquest");
              if (cVar2 != '\0') {
                FUN_00452e60("&gametype=vc");
                goto LAB_00485f06;
              }
            }
            else {
              FUN_00452e60("&gametype=nw");
LAB_00485f06:
              FUN_00453740(local_2e0);
              FUN_00452ed0();
            }
            FUN_00452e60("&rand=");
            FUN_00453740(local_2e0);
            FUN_00452ed0();
            FUN_00453740(iVar11);
            if (DAT_0087c310 == 0) {
              FUN_00452e60("&hidden=false");
            }
            else {
              FUN_00452e60("&hidden=true");
            }
            FUN_00453740(local_2e0);
            FUN_00452ed0();
            FUN_00452e60("confirmping");
            puVar12 = (undefined4 *)FUN_0047efc0(local_2e0);
            FUN_00452fb0(local_250,puVar12);
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452e60("ERROR");
            uVar14 = uVar16 | 4;
            local_3c4 = uVar14;
            cVar2 = FUN_00453140(local_1b8);
            if (cVar2 == '\0') {
              FUN_00452e60(&DAT_0080de84);
              uVar14 = uVar16 | 0xc;
              local_3c4 = uVar14;
              cVar2 = FUN_00453140(local_2e0);
              bVar1 = true;
              if (cVar2 != '\0') goto LAB_0048604f;
            }
            else {
LAB_0048604f:
              bVar1 = false;
            }
            if ((uVar14 & 8) != 0) {
              uVar14 = uVar14 & 0xfffffff7;
              local_3c4 = uVar14;
              FUN_00452ed0();
            }
            if ((uVar14 & 4) != 0) {
              local_3c4 = uVar14 & 0xfffffffb;
              FUN_00452ed0();
            }
            if (bVar1) {
              _DAT_0087c398 = local_378;
            }
            if (1 < local_3bc[0]) {
              puVar12 = (undefined4 *)FUN_00623e32();
              iVar11 = 1;
              if (1 < local_3bc[0]) {
                puVar15 = puVar12;
                do {
                  pcVar19 = (char *)FUN_00452f30();
                  FID_conflict__sscanf(pcVar19,"%I64d",&uStack_388);
                  *puVar15 = uStack_388;
                  puVar15[1] = uStack_384;
                  iVar11 = iVar11 + 1;
                  puVar15 = puVar15 + 2;
                } while (iVar11 < local_3bc[0]);
              }
              FUN_0046b610(1);
              local_3c8 = 1;
              piVar8 = DAT_01d9a500;
              do {
                iVar11 = local_3c8 * 0x10210;
                if ((&DAT_00dd9df0)[local_3c8 * 0x4084] == 2) {
                  iVar17 = 0;
                  if (0 < local_3bc[0] + -1) {
                    do {
                      if ((*(int *)(&DAT_00dd9e28 + iVar11) == puVar12[iVar17 * 2]) &&
                         (*(int *)(&DAT_00dd9e2c + iVar11) == puVar12[iVar17 * 2 + 1])) {
                        if (DAT_01d9a4fc == 0) {
                          uVar14 = 0;
                        }
                        else {
                          uVar14 = DAT_01d9a504 - DAT_01d9a4fc >> 2;
                        }
                        if (uVar14 <= (uint)((int)piVar8 - DAT_01d9a4fc >> 2)) {
                          FUN_00438900(piVar8,1,&local_3c8);
                          goto LAB_00486171;
                        }
                        *piVar8 = local_3c8;
                        piVar8 = piVar8 + 1;
                        DAT_01d9a500 = piVar8;
                        goto LAB_00486177;
                      }
                      iVar17 = iVar17 + 1;
                    } while (iVar17 < local_3bc[0] + -1);
                  }
                  *(undefined1 *)(iVar11 + 0xdd9e38) = 1;
LAB_00486171:
                  piVar8 = DAT_01d9a500;
                }
LAB_00486177:
                local_3c8 = local_3c8 + 1;
              } while (local_3c8 < 0xfa);
              FUN_0046b630(1);
              iVar11 = local_3cc;
            }
            if (iVar11 != 0) {
              iVar17 = *(int *)(iVar11 + -4);
              while (iVar17 = iVar17 + -1, -1 < iVar17) {
                FUN_00452ed0();
              }
              FUN_00625b52(iVar11 + -4);
            }
            FUN_00452ed0();
            pcVar13 = SteamGameServer_exref;
          }
          FUN_00452ed0();
          FUN_00452ed0();
        }
      }
      if ((DAT_0087c30c != 0) && (iVar11 = (*pcVar13)(), iVar11 != 0)) {
        local_3cc = 1;
        do {
          iVar11 = local_3cc;
          iVar17 = local_3cc * 0x10210;
          if ((((&DAT_00dd9df0)[local_3cc * 0x4084] == 2) && (*(char *)(iVar17 + 0xde9ffc) == '\0'))
             && (iVar7 = (*pcVar13)(), iVar7 != 0)) {
            uStack_380 = (&DAT_00de97f0)[iVar11 * 0x4084];
            uStack_37c = (&DAT_00de97f4)[iVar11 * 0x4084];
            piVar8 = (int *)(*pcVar13)();
            uVar14 = (&DAT_00dd9e48)[iVar11 * 0x4084];
            cVar2 = (**(code **)(*piVar8 + 0x60))
                              ((uVar14 << 0x10 | uVar14 & 0xff00) << 8 |
                               (uint)*(byte *)((int)&DAT_00dd9e48 + iVar17 + 3) |
                               uVar14 >> 8 & 0xff00,iVar17 + 0xde97f8,
                               *(undefined4 *)(iVar17 + 0xde9ff8),&uStack_380);
            if (cVar2 != '\0') {
              piVar8 = (int *)(*pcVar13)();
              iVar7 = (**(code **)(*piVar8 + 0x80))
                                ((&DAT_00de97f0)[iVar11 * 0x4084],(&DAT_00de97f4)[iVar11 * 0x4084],
                                 0xbe3c);
              if (iVar7 == 0) {
                *(undefined1 *)(iVar17 + 0xde9ffc) = 1;
                goto LAB_0048643d;
              }
            }
            FUN_0046b610(1);
            if (DAT_01d9a4fc == 0) {
              uVar14 = 0;
            }
            else {
              uVar14 = DAT_01d9a504 - DAT_01d9a4fc >> 2;
            }
            if ((uint)((int)DAT_01d9a500 - DAT_01d9a4fc >> 2) < uVar14) {
              *DAT_01d9a500 = iVar11;
              DAT_01d9a500 = DAT_01d9a500 + 1;
            }
            else {
              FUN_00438900(DAT_01d9a500,1,&local_3cc);
            }
            FUN_0046b630(1);
          }
LAB_0048643d:
          local_3cc = iVar11 + 1;
        } while (local_3cc < 0xfa);
      }
    } while (DAT_0087c339 != '\0');
  }
  if (0.0 < _DAT_0087c398) {
    FUN_00452e60("remove");
    FUN_0047efc0(local_1b8);
    FUN_00452ed0();
    FUN_00452e60("ERROR");
    cVar2 = FUN_00453140(local_1b8);
    FUN_00452ed0();
    if (cVar2 == '\0') {
      DAT_0087c3a0 = 0;
      _DAT_0087c398 = -1000.0;
    }
    FUN_00452ed0();
  }
  FUN_00452ed0();
  return;
}

