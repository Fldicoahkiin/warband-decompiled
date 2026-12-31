// Server_network::send_existing_objects_to_player(int const&)  Windows 0x48cd80

void FUN_0048cd80(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint local_478;
  uint local_474;
  int local_470;
  float local_46c;
  uint local_468;
  uint local_464;
  int local_460;
  uint local_45c;
  int local_458;
  int iStack_454;
  undefined1 local_450 [552];
  undefined1 local_228 [552];
  
  local_460 = 0;
  do {
    FUN_0047d160();
    FUN_0047fb70(local_228,&local_460);
    FUN_0048afb0(local_228);
    local_460 = local_460 + 1;
  } while (local_460 < 2);
  local_470 = 0;
  do {
    if (((&DAT_00dd9df0)[local_470 * 0x4084] == 2) && ((&DAT_00de9018)[local_470 * 0x4084] == 1)) {
      FUN_0047d160();
      iVar3 = local_470 * 0x10210;
      FUN_0047fcd0(local_228,&local_470,&DAT_00de8e64 + iVar3,&DAT_00de8f84 + local_470 * 0x4084,
                   &DAT_00de8f88 + iVar3,&DAT_00de8f90 + iVar3,&DAT_00de900c + local_470 * 0x4084,
                   &DAT_00de9010 + local_470 * 0x4084,&DAT_00de97f0 + local_470 * 0x4084);
      FUN_0048afb0(local_228);
      FUN_0047d160();
      FUN_0047fe50(local_450,&local_470);
      FUN_0048afb0(local_450);
    }
    local_470 = local_470 + 1;
  } while (local_470 < 0xfa);
  local_478 = 0;
  if (0 < *(int *)(DAT_008b829c + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 4 +
                  (local_478 & 0xf) * 0x6200) != 0) break;
      local_478 = local_478 + 1;
    } while ((int)local_478 < *(int *)(DAT_008b829c + 4));
  }
  if ((int)local_478 < *(int *)(DAT_008b829c + 4)) {
    do {
      FUN_0047d160();
      FUN_0047ff40(local_450,&local_478);
      FUN_0048afb0(local_450);
      if (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f48 +
                    (local_478 & 0xf) * 0x6200) != 1.0) {
        FUN_0047d160();
        FUN_00480ab0(local_450,0,local_478,
                     *(undefined4 *)
                      (*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f48 +
                      (local_478 & 0xf) * 0x6200));
        FUN_0048afb0(local_450);
      }
      if (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f4c +
                    (local_478 & 0xf) * 0x6200) != 1.0) {
        FUN_0047d160();
        FUN_00480ab0(local_450,1,local_478,
                     *(undefined4 *)
                      (*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f4c +
                      (local_478 & 0xf) * 0x6200));
        FUN_0048afb0(local_450);
      }
      if (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f50 +
                    (local_478 & 0xf) * 0x6200) != 1.0) {
        FUN_0047d160();
        FUN_00480ab0(local_450,2,local_478,
                     *(undefined4 *)
                      (*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f50 +
                      (local_478 & 0xf) * 0x6200));
        FUN_0048afb0(local_450);
      }
      if (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f54 +
                    (local_478 & 0xf) * 0x6200) != 1.0) {
        FUN_0047d160();
        FUN_00480ab0(local_450,3,local_478,
                     *(undefined4 *)
                      (*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 0x5f54 +
                      (local_478 & 0xf) * 0x6200));
        FUN_0048afb0(local_450);
      }
      local_478 = local_478 + 1;
      if (*(int *)(DAT_008b829c + 4) <= (int)local_478) break;
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (local_478 >> 4) * 4) + 4 +
                    (local_478 & 0xf) * 0x6200) != 0) break;
        local_478 = local_478 + 1;
      } while ((int)local_478 < *(int *)(DAT_008b829c + 4));
    } while ((int)local_478 < *(int *)(DAT_008b829c + 4));
  }
  local_464 = 0;
  if (0 < *(int *)(DAT_008b829c + 0x44)) {
    do {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x60) + (local_464 >> 4) * 4) + 4 +
                  (local_464 & 0xf) * 0x2108) != 0) break;
      local_464 = local_464 + 1;
    } while ((int)local_464 < *(int *)(DAT_008b829c + 0x44));
  }
  iVar3 = DAT_008b829c;
  if ((int)local_464 < *(int *)(DAT_008b829c + 0x44)) {
    do {
      if (*(int *)(*(int *)(*(int *)(iVar3 + 0x60) + (local_464 >> 4) * 4) + 0x2064 +
                  (local_464 & 0xf) * 0x2108) == 0) {
        FUN_0047d160();
        FUN_00481d90(local_450,&local_464);
        FUN_0048afb0(local_450);
        iVar3 = DAT_008b829c;
      }
      local_464 = local_464 + 1;
      if (*(int *)(iVar3 + 0x44) <= (int)local_464) break;
      do {
        if (*(int *)(*(int *)(*(int *)(iVar3 + 0x60) + (local_464 >> 4) * 4) + 4 +
                    (local_464 & 0xf) * 0x2108) != 0) break;
        local_464 = local_464 + 1;
      } while ((int)local_464 < *(int *)(iVar3 + 0x44));
    } while ((int)local_464 < *(int *)(iVar3 + 0x44));
  }
  local_468 = 0;
  if (0 < *(int *)(iVar3 + 0xc75c)) {
    do {
      if (*(int *)(*(int *)(*(int *)(iVar3 + 0xc778) + (local_468 >> 4) * 4) + 4 +
                  (local_468 & 0xf) * 0x298) != 0) break;
      local_468 = local_468 + 1;
    } while ((int)local_468 < *(int *)(iVar3 + 0xc75c));
  }
  if ((int)local_468 < *(int *)(iVar3 + 0xc75c)) {
    do {
      iVar4 = (local_468 & 0xf) * 0x298;
      iVar2 = (local_468 >> 4) * 4;
      if (*(int *)(iVar4 + 0x10 + *(int *)(iVar2 + *(int *)(iVar3 + 0xc778))) == 2) {
        local_474 = 0xffffffff;
        iVar3 = *(int *)(*(int *)(iVar2 + *(int *)(iVar3 + 0xc778)) + 0x254 + iVar4);
        if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x160), iVar3 != 0)) {
          local_474 = FUN_004918e0(iVar3);
        }
        FUN_0047d160();
        local_46c = -NAN;
        FUN_00481e40(local_450,&local_468,&local_474,&local_46c,
                     *(int *)(*(int *)(DAT_008b829c + 0xc778) + (local_468 >> 4) * 4) + 0x268 +
                     (local_468 & 0xf) * 0x298);
        FUN_0048afb0(local_450);
        iVar3 = DAT_008b829c;
      }
      local_468 = local_468 + 1;
      if (*(int *)(iVar3 + 0xc75c) <= (int)local_468) break;
      do {
        if (*(int *)(*(int *)(*(int *)(iVar3 + 0xc778) + (local_468 >> 4) * 4) + 4 +
                    (local_468 & 0xf) * 0x298) != 0) break;
        local_468 = local_468 + 1;
      } while ((int)local_468 < *(int *)(iVar3 + 0xc75c));
    } while ((int)local_468 < *(int *)(iVar3 + 0xc75c));
  }
  local_474 = 0;
  if (0 < *(int *)(iVar3 + 0xc75c)) {
    do {
      if (*(int *)(*(int *)(*(int *)(iVar3 + 0xc778) + (local_474 >> 4) * 4) + 4 +
                  (local_474 & 0xf) * 0x298) != 0) break;
      local_474 = local_474 + 1;
    } while ((int)local_474 < *(int *)(iVar3 + 0xc75c));
  }
  if ((int)local_474 < *(int *)(iVar3 + 0xc75c)) {
    do {
      iVar4 = (local_474 & 0xf) * 0x298;
      iVar2 = (local_474 >> 4) * 4;
      iVar6 = *(int *)(iVar2 + *(int *)(iVar3 + 0xc778)) + iVar4;
      if (*(int *)(iVar6 + 0x168) < 0) {
        if ((*(int *)(iVar6 + 0x10) != 2) &&
           ((((((iVar2 = *(int *)(iVar2 + *(int *)(iVar3 + 0xc778)), iVar6 = iVar2 + iVar4,
                *(float *)(iVar6 + 0x48) != *(float *)(iVar2 + 200 + iVar4) ||
                (*(float *)(iVar6 + 0x4c) != *(float *)(iVar6 + 0xcc))) ||
               (*(float *)(iVar6 + 0x50) != *(float *)(iVar6 + 0xd0))) ||
              ((*(float *)(iVar6 + 0x28) != *(float *)(iVar6 + 0xa8) ||
               (*(float *)(iVar6 + 0x2c) != *(float *)(iVar6 + 0xac))))) ||
             ((*(float *)(iVar6 + 0x30) != *(float *)(iVar6 + 0xb0) ||
              ((*(float *)(iVar6 + 0x38) != *(float *)(iVar6 + 0xb8) ||
               (*(float *)(iVar6 + 0x3c) != *(float *)(iVar6 + 0xbc))))))) ||
            (*(float *)(iVar6 + 0x40) != *(float *)(iVar6 + 0xc0))))) {
          FUN_0047d160();
          FUN_004823a0(local_450,&local_474,
                       *(int *)(*(int *)(DAT_008b829c + 0xc778) + (local_474 >> 4) * 4) + 0x18 +
                       (local_474 & 0xf) * 0x298);
          puVar5 = &DAT_00dea000;
          do {
            FUN_0048afb0(local_450);
            puVar5 = puVar5 + 0x4084;
          } while ((int)puVar5 < 0x1d9a190);
          goto LAB_0048d69c;
        }
      }
      else {
        FUN_0047d160();
        iVar6 = (local_474 & 0xf) * 0x298;
        iVar4 = (local_474 >> 4) * 4;
        local_45c = (uint)*(byte *)(*(int *)(iVar4 + *(int *)(DAT_008b829c + 0xc778)) + 0x18c +
                                   iVar6);
        iVar3 = *(int *)(iVar4 + *(int *)(DAT_008b829c + 0xc778));
        iVar2 = *(int *)(iVar3 + 0x170 + iVar6);
        puVar1 = (uint *)(iVar3 + iVar6 + 0x178);
        local_458 = (&DAT_008b84c8)[iVar2 * 2] - *puVar1;
        iStack_454 = ((&DAT_008b84cc)[iVar2 * 2] - *(int *)(iVar3 + iVar6 + 0x17c)) -
                     (uint)((uint)(&DAT_008b84c8)[iVar2 * 2] < *puVar1);
        local_46c = *(float *)(iVar3 + 0x16c + iVar6) -
                    (float)((float10)CONCAT44(iStack_454,local_458) / (float10)100000.0);
        iVar6 = *(int *)(iVar4 + *(int *)(DAT_008b829c + 0xc778)) + iVar6;
        FUN_004826b0(local_450,&local_474,iVar6 + 0x18,iVar6 + 0xd8,&local_46c,&local_45c,
                     iVar6 + 0x184);
        puVar5 = &DAT_00dea000;
        do {
          FUN_0048afb0(local_450);
          puVar5 = puVar5 + 0x4084;
        } while ((int)puVar5 < 0x1d9a190);
LAB_0048d69c:
        iVar3 = DAT_008b829c;
      }
      local_474 = local_474 + 1;
      if (*(int *)(iVar3 + 0xc75c) <= (int)local_474) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(iVar3 + 0xc778) + (local_474 >> 4) * 4) + 4 +
                    (local_474 & 0xf) * 0x298) != 0) break;
        local_474 = local_474 + 1;
      } while ((int)local_474 < *(int *)(iVar3 + 0xc75c));
    } while ((int)local_474 < *(int *)(iVar3 + 0xc75c));
  }
  return;
}

