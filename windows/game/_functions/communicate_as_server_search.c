// communicate_as_server_search(void*)  Windows 0x486830

void FUN_00486830(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  float10 fVar12;
  undefined1 local_bc2;
  char local_bc1;
  int local_bc0;
  uint local_bbc;
  undefined8 local_bb8;
  uint local_bb0;
  uint local_bac;
  int local_ba8;
  uint local_ba4;
  undefined1 local_ba0 [4];
  undefined2 local_b9c;
  double local_b98;
  undefined4 local_b8c;
  double local_b88;
  int local_b7c;
  int local_b78;
  undefined4 local_b74;
  int local_b6c;
  undefined4 local_b68;
  undefined4 local_b64;
  uint local_b60 [36];
  undefined1 local_ad0 [140];
  undefined1 auStack_a44 [4];
  uint local_a40 [36];
  undefined4 local_9b0 [36];
  undefined1 local_920 [772];
  int iStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 local_608;
  undefined4 local_604;
  undefined1 local_600 [1500];
  int local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_10;
  
  local_bbc = 0;
  local_10 = 0;
  local_20 = local_600;
  local_608 = 0;
  local_604 = 12000;
  local_24 = 0;
  local_18 = 0;
  local_1c = 0;
  FUN_0046b610(1);
  local_bb8 = (double)((ulonglong)local_bb8._6_2_ << 0x30);
  local_ba4 = 0;
  FUN_00479e50(&local_ba4,&local_bb8);
  FUN_0048a730(2);
  DAT_00dd9cf4 = 0;
  if ((DAT_00dd9cf8 == '\0') || (param_1 != 3)) {
    FUN_00453000(&DAT_007c0dd8);
  }
  FUN_0046b630(1);
  if (DAT_00dd9cf8 == '\0') goto LAB_00487cef;
  if (param_1 == 0) {
    DAT_0087c374 = 4;
    FUN_0047bf80(&local_bb8,DAT_00dd9ce8,DAT_00dd9cec);
    FUN_0046b610(1);
    FUN_0047bf80(&local_bb8,DAT_00dd9cd8,DAT_00dd9cdc);
    FUN_0046b630(1);
    FUN_004536e0(&DAT_00dd09b8);
    FUN_00452e60("handlerservers.ashx?type=list");
    FUN_00453740(local_b60);
    FUN_00452ed0();
    cVar1 = FUN_00453050("Napoleonic Wars");
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("Viking Conquest");
      if (cVar1 == '\0') goto LAB_00486a07;
      FUN_00452e60("&gametype=vc");
    }
    else {
      FUN_00452e60("&gametype=nw");
    }
    FUN_00453740(local_b60);
    FUN_00452ed0();
LAB_00486a07:
    iVar9 = 0;
    FUN_00452e60("ERROR");
    do {
      if ((DAT_00dd9cf8 == '\0') || (2 < iVar9)) {
LAB_00486a59:
        local_bc1 = '\0';
      }
      else {
        FUN_00452e60("ERROR");
        local_bbc = local_bbc | 1;
        cVar1 = FUN_00453140(local_b60);
        local_bc1 = '\x01';
        if (cVar1 == '\0') goto LAB_00486a59;
      }
      if ((local_bbc & 1) != 0) {
        local_bbc = local_bbc & 0xfffffffe;
        FUN_00452ed0();
      }
      if (local_bc1 == '\0') goto LAB_00486aac;
      puVar2 = (undefined4 *)FUN_0047ecf0(local_b60,local_9b0);
      FUN_00452fb0(local_a40,puVar2);
      FUN_00452ed0();
      iVar9 = iVar9 + 1;
    } while( true );
  }
  if (param_1 == 1) {
    DAT_0087c374 = 3;
    FUN_0046b610(1);
    FUN_0047bf80(&local_bb8,DAT_00dd9cd8,DAT_00dd9cdc);
    FUN_0046b630(1);
    FUN_0047ddc0(local_a40);
    if (DAT_00dd9cf8 != '\0') {
      do {
        fVar12 = (float10)FUN_0040e890(5);
        local_b88 = (double)fVar12;
        FUN_0047bf80(&local_bac,DAT_00dd9ce8,DAT_00dd9cec);
        iVar9 = 0;
        cVar1 = DAT_00dd9cf8;
        if (0 < local_ba8) {
          do {
            if (cVar1 == '\0') goto LAB_00487147;
            if ((DAT_00861a24 != 0) || ((char)local_a40[iVar9] != '\x7f')) {
              uVar6 = Ordinal_12(~local_b60[iVar9] | local_a40[iVar9]);
              if (DAT_00dd9d94 == DAT_00861a20) {
                do {
                  if (DAT_00dd9cf8 == '\0') break;
                  FUN_0046b610(1);
                  local_bc2 = 0;
                  FUN_0046e970(DAT_0087c36c,&local_bc2);
                  FUN_0046b630(1);
                  Sleep(1);
                } while (DAT_00dd9d94 == DAT_00861a20);
              }
              FUN_00498840(local_ba0,uVar6);
              local_b9c = 0x1c48;
              FUN_0046b610(1);
              DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
              local_bb8 = (double)CONCAT44(local_bb8._4_4_,
                                           (DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1);
              local_bb0 = FUN_00479e50(&local_bb8,local_ba0);
              if (-1 < (int)local_bb0) {
                fVar12 = (float10)FUN_0040e890(5);
                local_b98 = (double)fVar12;
                FUN_00497d80(DAT_0087c36c,&local_bb0,&local_b98);
                FUN_0047d160();
                local_bb8 = (double)((ulonglong)local_bb8 & 0xffffffff00000000);
                FUN_004830b0(local_920,&local_bb8);
                if (((&DAT_00dd9e10)[local_bb0 * 0x10210] == '\0') &&
                   ((DAT_00dd8048 == 1 || ((&DAT_00dd9df0)[local_bb0 * 0x4084] != 0)))) {
                  FUN_004772a0(local_920);
                }
              }
              FUN_0046b630(1);
              cVar1 = DAT_00dd9cf8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < local_ba8);
        }
        pcVar10 = Sleep_exref;
        if (cVar1 == '\0') {
LAB_00487147:
          pcVar10 = Sleep_exref;
        }
        else {
          do {
            if (DAT_00dd9d94 < 2) break;
            FUN_0046b610(1);
            local_bc2 = 0;
            FUN_0046e970(DAT_0087c36c,&local_bc2);
            FUN_0046b630(1);
            Sleep(1);
            cVar1 = DAT_00dd9cf8;
          } while (DAT_00dd9cf8 != '\0');
        }
        DAT_01d9a46c = 0;
        while( true ) {
          if (cVar1 == '\0') goto LAB_00487cef;
          if (DAT_01d9a46c != 0) break;
          (*pcVar10)(1);
          cVar1 = DAT_00dd9cf8;
        }
        if (cVar1 == '\0') break;
        FUN_0046b610(1);
        FUN_0047bf80(&local_b8c,DAT_00dd9cd8,DAT_00dd9cdc);
        iVar9 = DAT_00dd9cec - DAT_00dd9ce8 >> 0x1f;
        uVar3 = 0;
        if ((DAT_00dd9cec - DAT_00dd9ce8) / 0x318 + iVar9 != iVar9) {
          iVar9 = 0;
          do {
            uVar6 = FUN_00477040();
            FUN_004787d0(uVar6);
            if (iStack_61c != 0) {
              FUN_00624159(iStack_61c);
            }
            iStack_61c = 0;
            uStack_618 = 0;
            uStack_614 = 0;
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_004770f0(iVar9 + DAT_00dd9ce8);
            uVar3 = uVar3 + 1;
            iVar9 = iVar9 + 0x318;
          } while (uVar3 < (uint)((DAT_00dd9cec - DAT_00dd9ce8) / 0x318));
        }
        DAT_00dd9cf4 = DAT_00dd9cf4 + 1;
        FUN_0046b630(1);
        if (DAT_00dd9cf8 == '\0') break;
        local_bb8 = local_b88 + 5.0;
        while (fVar12 = (float10)FUN_0040e890(5), fVar12 < (float10)local_bb8) {
          Sleep(0x32);
          if (DAT_00dd9cf8 == '\0') goto LAB_00487cef;
        }
        if (DAT_00dd9cf8 == '\0') break;
      } while( true );
    }
    goto LAB_00487cef;
  }
  if (param_1 == 2) {
    FUN_0047bf80(&local_bb8,DAT_00dd9ce8,DAT_00dd9cec);
    FUN_0046b610(1);
    FUN_0047bf80(&local_bb8,DAT_00dd9cd8,DAT_00dd9cdc);
    iVar9 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
    uVar3 = (*(int *)(iVar9 + 0xc0) - *(int *)(iVar9 + 0xbc)) / 0x318;
    DAT_0087c374 = 5;
    DAT_0087c378 = uVar3;
    local_bac = uVar3;
    FUN_0046b630(1);
    local_bb0 = 0;
    if (0 < (int)uVar3) {
      iVar11 = 0;
      do {
        if (DAT_00dd9cf8 == '\0') goto LAB_00487598;
        if (DAT_00dd9d94 == DAT_00861a20) {
          do {
            if (DAT_00dd9cf8 == '\0') break;
            FUN_0046b610(1);
            local_bc2 = 0;
            FUN_0046e970(DAT_0087c36c,&local_bc2);
            FUN_0046b630(1);
            Sleep(1);
          } while (DAT_00dd9d94 == DAT_00861a20);
        }
        uVar6 = FUN_00452f30();
        FUN_00498840(local_ba0,uVar6);
        local_b9c = *(undefined2 *)(iVar11 + 0x94 + *(int *)(iVar9 + 0xbc));
        piVar4 = (int *)(iVar11 + *(int *)(iVar9 + 0xbc) + 0x314);
        *piVar4 = *piVar4 + 1;
        FUN_0046b610(1);
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_bb8 = (double)CONCAT44(local_bb8._4_4_,(DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1);
        local_bc0 = FUN_00479e50(&local_bb8,local_ba0);
        if (-1 < local_bc0) {
          fVar12 = (float10)FUN_0040e890(5);
          local_b98 = (double)fVar12;
          FUN_00497d80(DAT_0087c36c,&local_bc0,&local_b98);
          FUN_0047d160();
          FUN_004830b0(local_920,&local_bc0);
          if (((&DAT_00dd9e10)[local_bc0 * 0x10210] == '\0') &&
             ((DAT_00dd8048 == 1 || ((&DAT_00dd9df0)[local_bc0 * 0x4084] != 0)))) {
            FUN_004772a0(local_920);
          }
        }
        FUN_0046b630(1);
        local_bb0 = local_bb0 + 1;
        iVar11 = iVar11 + 0x318;
      } while ((int)local_bb0 < (int)local_bac);
    }
    while ((DAT_00dd9cf8 != '\0' && (1 < DAT_00dd9d94))) {
      FUN_0046b610(1);
      local_bc2 = 0;
      FUN_0046e970(DAT_0087c36c,&local_bc2);
      FUN_0046b630(1);
      Sleep(1);
    }
LAB_00487598:
    DAT_00dd9cf4 = DAT_00dd9cf4 + 1;
    goto LAB_00487cef;
  }
  if (param_1 != 4) {
    if (param_1 == 3) {
      FUN_0047bf80(&local_bb8,DAT_00dd9ce8,DAT_00dd9cec);
      local_b7c = 0;
      local_b78 = 0;
      local_b74 = 0;
      local_b6c = 0;
      local_b68 = 0;
      local_b64 = 0;
      FUN_0046b610(1);
      uVar3 = (DAT_00dd9cdc - DAT_00dd9cd8) / 0x318;
      DAT_0087c374 = 5;
      DAT_0087c378 = uVar3;
      local_ba4 = uVar3;
      cVar1 = FUN_00453050(&DAT_007c0dd8);
      if (cVar1 == '\0') {
        local_bc0 = 0;
        local_bc2 = 0x7c;
        uVar7 = FUN_00454720(&local_bc2,&local_bc0);
        local_ba8 = 0;
        local_bbc = uVar7;
        if (0 < local_bc0) {
          do {
            if (DAT_00dd9cf8 == '\0') break;
            FUN_004536e0(uVar7);
            local_bb0 = 0x1c48;
            local_bc1 = ':';
            iVar9 = FUN_004535f0(&local_bc1,0);
            if (0 < iVar9) {
              local_bb8 = (double)CONCAT44(local_bb8._4_4_,local_b60[3]);
              local_bc1 = ':';
              iVar9 = FUN_004535f0(&local_bc1,0);
              local_bac = iVar9 + 1;
              FUN_00453c40(local_ad0,&local_bac,&local_bb8);
              uVar6 = FUN_00452f30();
              local_bb0 = FUN_00488170(uVar6);
              FUN_00452ed0();
              local_bc1 = ':';
              local_b8c = FUN_004535f0(&local_bc1,0);
              local_b88 = (double)((ulonglong)local_b88 & 0xffffffff00000000);
              puVar2 = (undefined4 *)FUN_00453c40(local_ad0,&local_b88,&local_b8c);
              FUN_00452fb0(local_b60,puVar2);
              FUN_00452ed0();
            }
            FUN_00440810(local_b60);
            FUN_004526c0(&local_bb0);
            FUN_00452ed0();
            local_ba8 = local_ba8 + 1;
            uVar7 = uVar7 + 0x90;
          } while (local_ba8 < local_bc0);
        }
        if (local_bbc != 0) {
          iVar9 = *(int *)(local_bbc - 4);
          local_bb8 = (double)CONCAT44(local_bb8._4_4_,local_bbc - 4);
          while (iVar9 = iVar9 + -1, -1 < iVar9) {
            FUN_00452ed0();
          }
          FUN_00625b52((undefined4)local_bb8);
          uVar3 = local_ba4;
        }
      }
      else if (0 < (int)uVar3) {
        iVar9 = 0;
        local_bb0 = uVar3;
        do {
          FUN_00440810(iVar9 + DAT_00dd9cd8);
          FUN_004526c0(iVar9 + 0x94 + DAT_00dd9cd8);
          iVar9 = iVar9 + 0x318;
          local_bb0 = local_bb0 - 1;
        } while (local_bb0 != 0);
        local_bb0 = 0;
      }
      FUN_0047bf80(&local_bb8,DAT_00dd9cd8,DAT_00dd9cdc);
      FUN_0046b630(1);
      iVar11 = 0;
      iVar9 = local_b7c;
      if (0 < (int)uVar3) {
        do {
          if (DAT_00dd9cf8 == '\0') {
            iVar11 = local_b7c;
            iVar9 = local_b7c;
            goto LAB_00487cae;
          }
          if (DAT_00dd9d94 == DAT_00861a20) {
            do {
              if (DAT_00dd9cf8 == '\0') break;
              FUN_0046b610(1);
              local_bc2 = 0;
              FUN_0046e970(DAT_0087c36c,&local_bc2);
              FUN_0046b630(1);
              Sleep(1);
            } while (DAT_00dd9d94 == DAT_00861a20);
          }
          uVar6 = FUN_00452f30();
          FUN_00498840(local_ba0,uVar6);
          local_b9c = *(undefined2 *)(local_b6c + iVar11 * 4);
          FUN_0046b610(1);
          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          local_bb8 = (double)CONCAT44(local_bb8._4_4_,(DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1);
          local_bc0 = FUN_00479e50(&local_bb8,local_ba0);
          if (-1 < local_bc0) {
            fVar12 = (float10)FUN_0040e890(5);
            local_b98 = (double)fVar12;
            FUN_00497d80(DAT_0087c36c,&local_bc0,&local_b98);
            FUN_0047d160();
            FUN_004830b0(local_920,&local_bc0);
            if (((&DAT_00dd9e10)[local_bc0 * 0x10210] == '\0') &&
               ((DAT_00dd8048 == 1 || ((&DAT_00dd9df0)[local_bc0 * 0x4084] != 0)))) {
              FUN_004772a0(local_920);
            }
          }
          FUN_0046b630(1);
          iVar11 = iVar11 + 1;
          iVar9 = local_b7c;
        } while (iVar11 < (int)local_ba4);
      }
      while( true ) {
        iVar11 = local_b7c;
        if ((DAT_00dd9cf8 == '\0') || (DAT_00dd9d94 < 2)) break;
        local_b7c = iVar9;
        FUN_0046b610(1);
        local_bc2 = 0;
        FUN_0046e970(DAT_0087c36c,&local_bc2);
        FUN_0046b630(1);
        Sleep(1);
        iVar9 = local_b7c;
        local_b7c = iVar11;
      }
LAB_00487cae:
      local_b7c = iVar9;
      DAT_00dd9cf4 = DAT_00dd9cf4 + 1;
      if (local_b6c != 0) {
        FUN_00624159(local_b6c);
      }
      if (iVar11 != 0) {
        iVar9 = iVar11;
        if (iVar11 != local_b78) {
          do {
            FUN_00452ed0();
            iVar9 = iVar9 + 0x90;
          } while (iVar9 != local_b78);
        }
        FUN_00624159(iVar11);
      }
    }
    goto LAB_00487cef;
  }
  FUN_0047bf80(&local_bb8,DAT_00dd9ce8,DAT_00dd9cec);
  FUN_0046b610(1);
  FUN_0047bf80(&local_bb8,DAT_00dd9cd8,DAT_00dd9cdc);
  DAT_0087c374 = 5;
  DAT_0087c378 = 1;
  FUN_0046b630(1);
  local_bc2 = 0x3a;
  local_bc0 = FUN_004535f0(&local_bc2,0);
  FUN_00452e40(local_9b0);
  if (local_bc0 < 0) {
    FUN_00452fb0(local_9b0,(undefined4 *)&DAT_00dd8180);
LAB_004876e5:
    uVar8 = 0x1c48;
  }
  else {
    local_bb8 = (double)((ulonglong)local_bb8 & 0xffffffff00000000);
    puVar2 = (undefined4 *)FUN_00453c40(local_ad0,&local_bb8,&local_bc0);
    FUN_00452fb0(local_9b0,puVar2);
    FUN_00452ed0();
    if (DAT_00dd818c <= (int)(local_bc0 + 1U)) goto LAB_004876e5;
    local_bb8 = (double)CONCAT44(local_bb8._4_4_,DAT_00dd818c);
    local_bac = local_bc0 + 1U;
    FUN_00453c40(local_ad0,&local_bac,&local_bb8);
    pcVar5 = (char *)FUN_00452f30();
    uVar6 = FUN_00626c10(pcVar5);
    uVar8 = (undefined2)uVar6;
    FUN_00452ed0();
  }
  uVar6 = FUN_00452f30();
  FUN_00498840(local_ba0,uVar6);
  local_b9c = uVar8;
  FUN_0046b610(1);
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_bb8 = (double)CONCAT44(local_bb8._4_4_,(DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1);
  local_bbc = FUN_00479e50(&local_bb8,local_ba0);
  if (-1 < (int)local_bbc) {
    fVar12 = (float10)FUN_0040e890(5);
    local_b98 = (double)fVar12;
    FUN_00497d80(DAT_0087c36c,&local_bbc,&local_b98);
    FUN_0047d160();
    FUN_004830b0(local_920,&local_bbc);
    FUN_004777d0(local_920);
  }
  FUN_0046b630(1);
  while ((DAT_00dd9cf8 != '\0' && (1 < DAT_00dd9d94))) {
    FUN_0046b610(1);
    local_bc2 = 0;
    FUN_0046e970(DAT_0087c36c,&local_bc2);
    FUN_0046b630(1);
    Sleep(1);
  }
  DAT_00dd9cf4 = DAT_00dd9cf4 + 1;
  FUN_00452ed0();
LAB_00487cef:
  FUN_0046b610(1);
  local_bc0 = 0;
  do {
    if ((&DAT_00dd9df0)[local_bc0 * 0x4084] != 0) {
      FUN_0046ef90(&local_bc0);
    }
    local_bc0 = local_bc0 + 1;
  } while (local_bc0 < 0xfa);
  FUN_0047ea90();
  DAT_00dd9cf8 = 0;
  DAT_0087c339 = 0;
  FUN_0046b630(1);
  DAT_0087c380 = 0;
  if (local_24 != 0) {
    FUN_00624159(local_24);
  }
  return;
LAB_00486aac:
  FUN_00452e60("ERROR");
  local_bc1 = FUN_00453140(local_b60);
  FUN_00452ed0();
  if (local_bc1 == '\0') {
    local_bbc = 0;
    local_bc1 = '|';
    uVar3 = FUN_00454720(&local_bc1,&local_bbc);
    local_bb0 = uVar3;
    if ((local_bbc == 1) && ((*(int *)(uVar3 + 0xc) < 2 || (0x1e < *(int *)(uVar3 + 0xc))))) {
      piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Main server search response:");
      piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))(auStack_a44);
      (**(code **)(*piVar4 + 0x28))(&DAT_007bf1fc);
      local_bbc = 0;
    }
    else {
      FUN_00452fb0(&DAT_0087d108,local_a40);
    }
    DAT_0087c374 = 5;
    local_ba8 = 0;
    DAT_0087c378 = local_bbc;
    if (0 < (int)local_bbc) {
      do {
        if (DAT_00dd9cf8 == '\0') break;
        if (DAT_00861a20 <= DAT_00dd9d94) {
          do {
            if (DAT_00dd9cf8 == '\0') break;
            FUN_0046b610(1);
            local_bc2 = 0;
            FUN_0046e970(DAT_0087c36c,&local_bc2);
            FUN_0046b630(1);
            Sleep(1);
          } while (DAT_00861a20 <= DAT_00dd9d94);
        }
        FUN_004536e0(uVar3);
        uVar8 = 0x1c48;
        local_bc2 = 0x3a;
        iVar9 = FUN_004535f0(&local_bc2,0);
        if (0 < iVar9) {
          local_ba4 = local_b60[3];
          local_bc2 = 0x3a;
          iVar9 = FUN_004535f0(&local_bc2,0);
          local_b88 = (double)CONCAT44(local_b88._4_4_,iVar9 + 1);
          FUN_00453c40(local_ad0,&local_b88,&local_ba4);
          pcVar5 = (char *)FUN_00452f30();
          FID_conflict__sscanf(pcVar5,"%I32d",&local_b8c);
          uVar8 = (undefined2)local_b8c;
          FUN_00452ed0();
          local_bc2 = 0x3a;
          local_bac = FUN_004535f0(&local_bc2,0);
          local_bb8 = (double)((ulonglong)local_bb8 & 0xffffffff00000000);
          puVar2 = (undefined4 *)FUN_00453c40(local_ad0,&local_bb8,&local_bac);
          FUN_00452fb0(local_b60,puVar2);
          FUN_00452ed0();
        }
        uVar6 = FUN_00452f30();
        FUN_00498840(local_ba0,uVar6);
        local_b9c = uVar8;
        FUN_0046b610(1);
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_ba4 = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1;
        local_bc0 = FUN_00479e50(&local_ba4,local_ba0);
        if (-1 < local_bc0) {
          fVar12 = (float10)FUN_0040e890(5);
          local_b98 = (double)fVar12;
          FUN_00497d80(DAT_0087c36c,&local_bc0,&local_b98);
          FUN_0047d160();
          FUN_004830b0(local_920,&local_bc0);
          if (((&DAT_00dd9e10)[local_bc0 * 0x10210] == '\0') &&
             ((DAT_00dd8048 == 1 || ((&DAT_00dd9df0)[local_bc0 * 0x4084] != 0)))) {
            FUN_004772a0(local_920);
          }
        }
        FUN_0046b630(1);
        FUN_00452ed0();
        local_ba8 = local_ba8 + 1;
        uVar3 = uVar3 + 0x90;
      } while (local_ba8 < (int)local_bbc);
    }
    if (local_bb0 != 0) {
      iVar9 = *(int *)(local_bb0 - 4);
      local_bb8 = (double)CONCAT44(local_bb8._4_4_,local_bb0 - 4);
      while (iVar9 = iVar9 + -1, -1 < iVar9) {
        FUN_00452ed0();
      }
      FUN_00625b52((undefined4)local_bb8);
    }
    while ((DAT_00dd9cf8 != '\0' && (1 < DAT_00dd9d94))) {
      FUN_0046b610(1);
      local_bc2 = 0;
      FUN_0046e970(DAT_0087c36c,&local_bc2);
      FUN_0046b630(1);
      Sleep(1);
    }
  }
  else {
    DAT_0087c370 = 10;
    DAT_0087c374 = 0;
  }
  DAT_00dd9cf4 = DAT_00dd9cf4 + 1;
  FUN_00452ed0();
  FUN_00452ed0();
  goto LAB_00487cef;
}

