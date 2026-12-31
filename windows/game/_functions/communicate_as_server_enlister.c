// communicate_as_server_enlister(void*)  Windows 0x485760

/* WARNING: Removing unreachable block (ram,0x00485972) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00485760(void)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  byte bVar11;
  double *pdVar12;
  int iVar13;
  undefined4 *puVar14;
  code *pcVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  float10 fVar20;
  char *pcVar21;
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
    pcVar15 = SteamGameServer_exref;
    do {
      Sleep(100);
      if ((DAT_0087c2f8 != 0) && (DAT_01d9a510 - DAT_01d9a50c >> 3 != 0)) {
        uVar16 = 0;
        puVar14 = (undefined4 *)0x0;
        local_3b4 = 0;
        local_3b0 = (undefined4 *)0x0;
        local_3ac = 0;
        local_3a4 = 0;
        local_39c = (uint *)0x0;
        local_398 = 0;
        local_394 = 0;
        FUN_0046b610(1);
        uVar18 = 0;
        if (DAT_01d9a510 - DAT_01d9a50c >> 3 != 0) {
          while( true ) {
            puVar6 = local_39c;
            puVar17 = (undefined4 *)(DAT_01d9a50c + uVar18 * 8);
            if (local_3b4 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = local_3ac - local_3b4 >> 3;
            }
            if ((uint)((int)puVar14 - local_3b4 >> 3) < uVar4) {
              *puVar14 = *puVar17;
              puVar14[1] = puVar17[1];
              local_3b0 = puVar14 + 2;
            }
            else {
              FUN_004895f0(puVar14,1,puVar17);
            }
            puVar14 = local_3b0;
            bVar11 = 0;
            puVar5 = DAT_01d9a520;
            if (uVar18 != 0) {
              if (((int)uVar18 < 0) && (uVar18 != 0)) {
                iVar13 = (-uVar18 - 1 >> 5) * -4 + -4;
              }
              else {
                iVar13 = (uVar18 >> 5) * 4;
              }
              puVar5 = (uint *)((int)DAT_01d9a520 + iVar13);
              bVar11 = (byte)uVar18 & 0x1f;
            }
            uVar4 = 0;
            local_3a8 = CONCAT31(local_3a8._1_3_,(*puVar5 & 1 << bVar11) != 0);
            if (uVar16 != 0) {
              if (((int)uVar16 < 0) && (uVar16 != 0)) {
                iVar13 = -((-uVar16 - 1 >> 5) * 4 + 4);
              }
              else {
                iVar13 = (uVar16 >> 5) * 4;
              }
              puVar6 = (uint *)((int)puVar6 + iVar13);
              uVar4 = uVar16 & 0x1f;
            }
            FUN_0048a530(puVar6,uVar4,1,local_3a8);
            uVar18 = uVar18 + 1;
            if ((uint)(DAT_01d9a510 - DAT_01d9a50c >> 3) <= uVar18) break;
            uVar16 = local_3a4;
          }
        }
        if (DAT_01d9a50c != DAT_01d9a510) {
          DAT_01d9a510 = DAT_01d9a50c;
        }
        uVar16 = 0;
        puVar6 = DAT_01d9a520;
        if (DAT_01d9a518 != 0) {
          if (((int)DAT_01d9a518 < 0) && (DAT_01d9a518 != 0)) {
            iVar13 = -((-DAT_01d9a518 - 1 >> 5) * 4 + 4);
          }
          else {
            iVar13 = (DAT_01d9a518 >> 5) * 4;
          }
          puVar6 = (uint *)((int)DAT_01d9a520 + iVar13);
          uVar16 = DAT_01d9a518 & 0x1f;
        }
        FUN_0047b220(local_1c0,DAT_01d9a520,0,puVar6,uVar16);
        iVar13 = ((int)puVar14 - local_3b4 >> 3) * 3;
        FUN_0046b630(1);
        uVar16 = 0;
        if (0 < iVar13) {
          local_3c8 = local_3b4;
          local_3cc = iVar13;
          do {
            FUN_00452e60("&key=");
            FUN_004538a0(local_3c8);
            FUN_00452e60("&temp=");
            FUN_00453740(local_370);
            FUN_00452ed0();
            bVar11 = 0;
            puVar6 = local_39c;
            if (uVar16 != 0) {
              if (((int)uVar16 < 0) && (uVar16 != 0)) {
                iVar13 = (-uVar16 - 1 >> 5) * -4 + -4;
              }
              else {
                iVar13 = (uVar16 >> 5) * 4;
              }
              puVar6 = (uint *)((int)local_39c + iVar13);
              bVar11 = (byte)uVar16 & 0x1f;
            }
            puVar7 = &DAT_007c5b64;
            if ((*puVar6 & 1 << bVar11) == 0) {
              puVar7 = &DAT_007c52f8;
            }
            FUN_00452e60(puVar7);
            FUN_00453740(local_370);
            FUN_00452ed0();
            FUN_00453740(local_98);
            FUN_00452e60("addban");
            FUN_0047efc0(local_370);
            FUN_00452ed0();
            FUN_00452e60("ERROR");
            cVar3 = FUN_00453140(local_370);
            FUN_00452ed0();
            if (cVar3 != '\0') {
              uVar16 = uVar16 - 1;
              local_3c8 = local_3c8 + -8;
            }
            FUN_00452ed0();
            FUN_00452ed0();
            local_3c8 = local_3c8 + 8;
            uVar16 = uVar16 + 1;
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
        pcVar15 = SteamGameServer_exref;
      }
      fVar20 = (float10)FUN_0040e890(5);
      local_378 = (double)fVar20;
      bVar2 = false;
      if (DAT_0087c2f8 == 0) {
        if (0.0 < _DAT_0087c398) {
          FUN_00452e60("remove");
          FUN_0047efc0(local_1b8);
          FUN_00452ed0();
          FUN_00452e60("ERROR");
          cVar3 = FUN_00453140(local_1b8);
          FUN_00452ed0();
          if (cVar3 == '\0') {
            DAT_0087c3a0 = 0;
            _DAT_0087c398 = -1000.0;
          }
          FUN_00452ed0();
        }
      }
      else {
        pdVar12 = (double *)&DAT_00dea040;
        do {
          if ((*(int *)(pdVar12 + -8) == 2) && ((float10)*pdVar12 < fVar20 - (float10)300.0)) {
            bVar2 = true;
            break;
          }
          pdVar12 = pdVar12 + 0x2042;
        } while ((int)pdVar12 < 0x1d9a1d0);
        if (((float10)300.0 < fVar20 - (float10)_DAT_0087c398) ||
           (((bVar2 || (0 < DAT_0087c3a0)) && ((float10)10.0 < fVar20 - (float10)_DAT_0087c398)))) {
          iVar13 = 0;
          FUN_00452e60("&keys=");
          cVar3 = FUN_00453050("Napoleonic Wars");
          if (cVar3 == '\0') {
            cVar3 = FUN_00453050("Viking Conquest");
            if (cVar3 != '\0') {
              pcVar21 = "&gametype=vc&keys=";
              goto LAB_00485c65;
            }
          }
          else {
            pcVar21 = "&gametype=nw&keys=";
LAB_00485c65:
            FUN_00453000(pcVar21);
          }
          iVar19 = DAT_0087c3a0 + 1;
          if (iVar19 < 0xfa) {
            pdVar12 = (double *)(&DAT_00dd9e30 + iVar19 * 0x10210);
            do {
              if (0x14 < iVar13) goto LAB_00485ce1;
              if ((*(int *)(pdVar12 + -8) == 2) && (*pdVar12 < local_378 - 300.0)) {
                FUN_004538a0(pdVar12 + -1);
                FUN_00453220(0x7c);
                iVar13 = iVar13 + 1;
              }
              pdVar12 = pdVar12 + 0x2042;
              iVar19 = iVar19 + 1;
            } while ((int)pdVar12 < 0x1d9a1d0);
            if (iVar13 < 0x14) goto LAB_00485ce9;
LAB_00485ce1:
            DAT_0087c3a0 = iVar19;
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
          uVar16 = local_3c4;
          uVar18 = local_3c4 | 1;
          local_3c4 = uVar18;
          cVar3 = FUN_00453140(local_2e0);
          if (cVar3 == '\0') {
            FUN_00452e60(&DAT_0080de84);
            uVar18 = uVar16 | 3;
            local_3c4 = uVar18;
            cVar3 = FUN_00453140(local_370);
            bVar2 = true;
            if (cVar3 != '\0') goto LAB_00485dfe;
          }
          else {
LAB_00485dfe:
            bVar2 = false;
          }
          if ((uVar18 & 2) != 0) {
            uVar18 = uVar18 & 0xfffffffd;
            local_3c4 = uVar18;
            FUN_00452ed0();
          }
          if ((uVar18 & 1) != 0) {
            uVar18 = uVar18 & 0xfffffffe;
            local_3c4 = uVar18;
            FUN_00452ed0();
          }
          if ((bVar2) && (0 < local_244)) {
            local_3bd = 0x7c;
            iVar13 = FUN_00454720(&local_3bd,local_3bc);
            local_3cc = iVar13;
            pcVar21 = (char *)FUN_00452f30();
            FID_conflict__sscanf(pcVar21,"%I32d",&local_38c);
            local_390 = local_38c;
            FUN_0048b930(&local_390);
            FUN_004536e0(local_98);
            cVar3 = FUN_00453050("Napoleonic Wars");
            if (cVar3 == '\0') {
              cVar3 = FUN_00453050("Viking Conquest");
              if (cVar3 != '\0') {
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
            FUN_00453740(iVar13);
            if (DAT_0087c310 == 0) {
              FUN_00452e60("&hidden=false");
            }
            else {
              FUN_00452e60("&hidden=true");
            }
            FUN_00453740(local_2e0);
            FUN_00452ed0();
            FUN_00452e60("confirmping");
            uVar8 = FUN_0047efc0(local_2e0);
            FUN_00452fb0(uVar8);
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452e60("ERROR");
            uVar16 = uVar18 | 4;
            local_3c4 = uVar16;
            cVar3 = FUN_00453140(local_1b8);
            if (cVar3 == '\0') {
              FUN_00452e60(&DAT_0080de84);
              uVar16 = uVar18 | 0xc;
              local_3c4 = uVar16;
              cVar3 = FUN_00453140(local_2e0);
              bVar2 = true;
              if (cVar3 != '\0') goto LAB_0048604f;
            }
            else {
LAB_0048604f:
              bVar2 = false;
            }
            if ((uVar16 & 8) != 0) {
              uVar16 = uVar16 & 0xfffffff7;
              local_3c4 = uVar16;
              FUN_00452ed0();
            }
            if ((uVar16 & 4) != 0) {
              local_3c4 = uVar16 & 0xfffffffb;
              FUN_00452ed0();
            }
            if (bVar2) {
              _DAT_0087c398 = local_378;
            }
            if (1 < local_3bc[0]) {
              lVar1 = (ulonglong)(local_3bc[0] - 1) * 8;
              puVar14 = (undefined4 *)
                        FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
              iVar13 = 1;
              if (1 < local_3bc[0]) {
                puVar17 = puVar14;
                do {
                  pcVar21 = (char *)FUN_00452f30();
                  FID_conflict__sscanf(pcVar21,"%I64d",&uStack_388);
                  *puVar17 = uStack_388;
                  puVar17[1] = uStack_384;
                  iVar13 = iVar13 + 1;
                  puVar17 = puVar17 + 2;
                } while (iVar13 < local_3bc[0]);
              }
              FUN_0046b610(1);
              local_3c8 = 1;
              piVar10 = DAT_01d9a500;
              do {
                iVar13 = local_3c8 * 0x10210;
                if ((&DAT_00dd9df0)[local_3c8 * 0x4084] == 2) {
                  iVar19 = 0;
                  if (0 < local_3bc[0] + -1) {
                    do {
                      if ((*(int *)(&DAT_00dd9e28 + iVar13) == puVar14[iVar19 * 2]) &&
                         (*(int *)(&DAT_00dd9e2c + iVar13) == puVar14[iVar19 * 2 + 1])) {
                        if (DAT_01d9a4fc == 0) {
                          uVar16 = 0;
                        }
                        else {
                          uVar16 = DAT_01d9a504 - DAT_01d9a4fc >> 2;
                        }
                        if (uVar16 <= (uint)((int)piVar10 - DAT_01d9a4fc >> 2)) {
                          FUN_00438900(piVar10,1,&local_3c8);
                          goto LAB_00486171;
                        }
                        *piVar10 = local_3c8;
                        piVar10 = piVar10 + 1;
                        DAT_01d9a500 = piVar10;
                        goto LAB_00486177;
                      }
                      iVar19 = iVar19 + 1;
                    } while (iVar19 < local_3bc[0] + -1);
                  }
                  *(undefined1 *)(iVar13 + 0xdd9e38) = 1;
LAB_00486171:
                  piVar10 = DAT_01d9a500;
                }
LAB_00486177:
                local_3c8 = local_3c8 + 1;
              } while (local_3c8 < 0xfa);
              FUN_0046b630(1);
              iVar13 = local_3cc;
            }
            if (iVar13 != 0) {
              iVar19 = *(int *)(iVar13 + -4);
              while (iVar19 = iVar19 + -1, -1 < iVar19) {
                FUN_00452ed0();
              }
              FUN_00625b52(iVar13 + -4);
            }
            FUN_00452ed0();
            pcVar15 = SteamGameServer_exref;
          }
          FUN_00452ed0();
          FUN_00452ed0();
        }
      }
      if ((DAT_0087c30c != 0) && (iVar13 = (*pcVar15)(), iVar13 != 0)) {
        local_3cc = 1;
        do {
          iVar13 = local_3cc;
          iVar19 = local_3cc * 0x10210;
          if ((((&DAT_00dd9df0)[local_3cc * 0x4084] == 2) && (*(char *)(iVar19 + 0xde9ffc) == '\0'))
             && (iVar9 = (*pcVar15)(), iVar9 != 0)) {
            uStack_380 = (&DAT_00de97f0)[iVar13 * 0x4084];
            uStack_37c = (&DAT_00de97f4)[iVar13 * 0x4084];
            piVar10 = (int *)(*pcVar15)();
            uVar16 = (&DAT_00dd9e48)[iVar13 * 0x4084];
            cVar3 = (**(code **)(*piVar10 + 0x60))
                              ((uVar16 << 0x10 | uVar16 & 0xff00) << 8 |
                               (uint)*(byte *)((int)&DAT_00dd9e48 + iVar19 + 3) |
                               uVar16 >> 8 & 0xff00,iVar19 + 0xde97f8,
                               *(undefined4 *)(iVar19 + 0xde9ff8),&uStack_380);
            if (cVar3 != '\0') {
              piVar10 = (int *)(*pcVar15)();
              iVar9 = (**(code **)(*piVar10 + 0x80))
                                ((&DAT_00de97f0)[iVar13 * 0x4084],(&DAT_00de97f4)[iVar13 * 0x4084],
                                 0xbe3c);
              if (iVar9 == 0) {
                *(undefined1 *)(iVar19 + 0xde9ffc) = 1;
                goto LAB_0048643d;
              }
            }
            FUN_0046b610(1);
            if (DAT_01d9a4fc == 0) {
              uVar16 = 0;
            }
            else {
              uVar16 = DAT_01d9a504 - DAT_01d9a4fc >> 2;
            }
            if ((uint)((int)DAT_01d9a500 - DAT_01d9a4fc >> 2) < uVar16) {
              *DAT_01d9a500 = iVar13;
              DAT_01d9a500 = DAT_01d9a500 + 1;
            }
            else {
              FUN_00438900(DAT_01d9a500,1,&local_3cc);
            }
            FUN_0046b630(1);
          }
LAB_0048643d:
          local_3cc = iVar13 + 1;
        } while (local_3cc < 0xfa);
      }
    } while (DAT_0087c339 != '\0');
  }
  if (0.0 < _DAT_0087c398) {
    FUN_00452e60("remove");
    FUN_0047efc0(local_1b8);
    FUN_00452ed0();
    FUN_00452e60("ERROR");
    cVar3 = FUN_00453140(local_1b8);
    FUN_00452ed0();
    if (cVar3 == '\0') {
      DAT_0087c3a0 = 0;
      _DAT_0087c398 = -1000.0;
    }
    FUN_00452ed0();
  }
  FUN_00452ed0();
  return;
}

