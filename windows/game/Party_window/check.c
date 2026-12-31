// Party_window::check(float)  Windows 0x60b180

/* WARNING: Removing unreachable block (ram,0x0060cb38) */
/* WARNING: Removing unreachable block (ram,0x0060c834) */
/* WARNING: Removing unreachable block (ram,0x0060c890) */
/* WARNING: Removing unreachable block (ram,0x0060cb96) */

void __fastcall FUN_0060b180(int param_1)

{
  void *pvVar1;
  float *pfVar2;
  undefined4 *puVar3;
  bool bVar4;
  rsize_t rVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  int iVar15;
  byte *pbVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined1 auStack_fa [2];
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  float fStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  float *pfStack_c4;
  undefined4 local_c0;
  undefined1 auStack_bc [32];
  undefined1 auStack_9c [136];
  undefined1 auStack_14 [20];
  
  if ((DAT_02dabe78 & 1) == 0) {
    DAT_02dabe78 = DAT_02dabe78 | 1;
    DAT_02dabe74 = DAT_0086cd80;
  }
  if ((DAT_02dabe78 & 2) == 0) {
    DAT_02dabe78 = DAT_02dabe78 | 2;
    DAT_02dabe70 = DAT_0086cd84;
  }
  if ((DAT_02dabe74 != DAT_0086cd80) || (DAT_02dabe70 != DAT_0086cd84)) {
    local_c0 = DAT_00dd9bbc;
    FUN_005cd930(*(undefined4 *)(param_1 + 0xd23c),&local_c0);
    DAT_02dabe74 = DAT_0086cd80;
    DAT_02dabe70 = DAT_0086cd84;
  }
  iVar24 = 0;
  if ((*(int *)(param_1 + 0x1c4) == 0) ||
     (*(float *)(*(int *)(param_1 + 0x1c0) + 0x1b0) <= *(float *)(*(int *)(param_1 + 0x1c4) + 0x1b0)
     )) {
    if ((DAT_0086c2bc < 0.5) && (*(int *)(param_1 + 0x41f8) == 2)) {
      iVar24 = 1;
    }
LAB_0060b283:
    bVar4 = DAT_0086c2c0 < 0.33;
    if (DAT_00870bf0 != 0) {
      FUN_0057be20();
      piVar17 = *(int **)(*(int *)(param_1 + (bVar4 + 0x72 + iVar24 * 2) * 4) + 0x754);
      goto LAB_0060b2cd;
    }
  }
  else {
    if (0.5 <= DAT_0086c2bc) goto LAB_0060b283;
    FUN_0057be20();
    piVar17 = *(int **)(*(int *)(param_1 + 0x1c4) + 0x754);
LAB_0060b2cd:
    (**(code **)(*piVar17 + 0x5c))();
  }
  if (((-1 < *(int *)(param_1 + 0x4214)) &&
      ((((DAT_008e2508 != 0 || (DAT_008e2708 != 0)) && (DAT_008e2548 != 0)) &&
       ((DAT_008e2948 == 0 && (DAT_008619b0 != 0)))))) && (DAT_008613cc != 0)) {
    FUN_0059c970(*(undefined4 *)(param_1 + 0x420c),*(undefined4 *)(param_1 + 0x4210),
                 *(int *)(param_1 + 0x4214),&fStack_d8);
    FUN_004a6120(fStack_d8);
    FUN_00559f50(local_c8);
    FUN_005d5b50();
  }
  iVar24 = 2;
  iStack_e4 = 2;
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) == 5)) {
    iVar24 = 1;
    iStack_e4 = 1;
  }
  iStack_e0 = 0;
  if (iVar24 != 0) {
    piVar17 = (int *)(param_1 + 0x1e8);
    do {
      iVar24 = 0;
      do {
        iVar29 = 0;
        do {
          if ((*piVar17 != 0) && (cVar7 = (**(code **)(*(int *)*piVar17 + 0x58))(), cVar7 != '\0'))
          {
            if (*(int *)(param_1 + 0x4214) != -1) {
              (**(code **)(**(int **)(param_1 + 0x1e8 +
                                     ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2)
                                      * 0x200 + *(int *)(param_1 + 0x4214)) * 4) + 0x40))();
            }
            *(int *)(param_1 + 0x420c) = iStack_e0;
            *(int *)(param_1 + 0x4210) = iVar24;
            *(int *)(param_1 + 0x4214) = iVar29;
            if (iVar29 != -1) {
              (**(code **)(*(int *)*piVar17 + 0x40))();
            }
            FUN_005d5b50();
          }
          iVar29 = iVar29 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar29 < 0x200);
        iVar24 = iVar24 + 1;
      } while (iVar24 < 2);
      iStack_e0 = iStack_e0 + 1;
    } while (iStack_e0 < iStack_e4);
  }
  cVar7 = (**(code **)(**(int **)(param_1 + 0x174) + 0x58))();
  iVar24 = DAT_008b82a0;
  if (cVar7 != '\0') {
    uStack_d0 = 0;
    uStack_cc = *(int *)(param_1 + 0x21f8 +
                        ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) * 0x200 +
                        *(int *)(param_1 + 0x4214)) * 4);
    if (*(int *)(param_1 + 0x420c) == 0) {
      uStack_d4 = *(uint *)(param_1 + 0x10);
      uStack_dc = *(uint *)(DAT_008b82a0 + 0x6cc);
    }
    else {
      uStack_dc = *(uint *)(param_1 + 0x10);
      uStack_d4 = *(uint *)(DAT_008b82a0 + 0x6cc);
    }
    iStack_e4 = 1;
    cVar7 = (char)uStack_dc;
    if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
      if ((DAT_008e253c != 0) || (iVar29 = DAT_008b82a0, DAT_008e256c != 0)) {
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uStack_dc) {
          FUN_00455da0("Hash vector failed at index %d",cVar7);
        }
        iVar29 = DAT_008b82a0;
        uVar10 = FUN_004a1f70(uStack_dc);
        iStack_e4 = *(int *)(uStack_cc * 0x20 +
                            *(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar10 >> 4) * 4) +
                                     0x244 + (uVar10 & 0xf) * 0x5d28));
        if (9 < iStack_e4) {
          iStack_e4 = 10;
        }
      }
    }
    else {
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uStack_dc) {
        FUN_00455da0("Hash vector failed at index %d",cVar7);
      }
      iVar29 = DAT_008b82a0;
      uVar10 = FUN_004a1f70(uStack_dc);
      iStack_e4 = *(int *)(uStack_cc * 0x20 +
                          *(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar10 >> 4) * 4) +
                                   0x244 + (uVar10 & 0xf) * 0x5d28));
    }
    iStack_e8 = 0;
    if (0 < iStack_e4) {
      while ((*(byte *)(*(int *)(param_1 + 0x174) + 0x1bc) & 3) == 0) {
        uVar10 = 0;
        iVar24 = iVar29;
        if (*(uint *)(iVar29 + 0x140c4) <= uStack_dc) {
          FUN_00455da0("Hash vector failed at index %d",cVar7);
          iVar24 = DAT_008b82a0;
        }
        uVar11 = FUN_004a1f70(uStack_dc);
        iVar29 = *(int *)(*(int *)(*(int *)(*(int *)(iVar29 + 0x140b8) + ((int)uVar11 >> 4) * 4) +
                                   0x244 + (uVar11 & 0xf) * 0x5d28) + 4 + uStack_cc * 0x20);
        if (*(int *)(param_1 + 4) == 3) {
          uVar10 = FUN_00540f30(iVar29);
LAB_0060b682:
          iVar24 = DAT_008b82a0;
        }
        else if ((*(int *)(param_1 + 4) == 2) && (-1 < iVar29)) {
          DAT_00dd10c0 = 0;
          DAT_00dd10c4 = 0;
          cVar8 = FUN_00488650(0xe,iVar29,*(undefined4 *)(iVar24 + 0x6cc));
          uVar10 = DAT_00dd10c0;
          if (cVar8 == '\0') {
            uVar10 = *(uint *)(iVar24 + 0x14110);
          }
          goto LAB_0060b682;
        }
        if (uStack_d4 == *(uint *)(iVar24 + 0x6e0)) {
          uVar10 = -uVar10;
        }
        if ((*(int *)(param_1 + 4) == 3) || (*(int *)(param_1 + 4) == 2)) {
          piVar17 = (int *)(*(int *)(iVar24 + 0x6e0) * 0xfc8 + 0x5d0 + *(int *)(iVar24 + 0x140f0));
          *piVar17 = *piVar17 + uVar10;
          piVar17 = (int *)(*(int *)(param_1 + 0x14) * 0xfc8 + 0x5d0 +
                           *(int *)(DAT_008b82a0 + 0x140f0));
          *piVar17 = *piVar17 - uVar10;
          if (*(int *)(param_1 + 4) == 2) {
            iVar24 = FUN_0049b600(0x20,0);
            FUN_0049b930(0x20,0,iVar24 + 1);
            if (iVar24 + 1 == 5) {
              FUN_0049bc80(0x20);
            }
          }
        }
        FUN_005b11b0(uStack_dc,uStack_cc,uStack_d4,&pfStack_c4,&uStack_d0);
        if (uStack_d0 != 0) {
          if (*(int *)(param_1 + 0x4214) != -1) {
            (**(code **)(**(int **)(param_1 + 0x1e8 +
                                   ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) *
                                    0x200 + *(int *)(param_1 + 0x4214)) * 4) + 0x40))(0);
          }
          *(undefined4 *)(param_1 + 0x4214) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x4210) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x420c) = 0xffffffff;
        }
        FUN_005cbdb0(0);
        FUN_005cbdb0(1);
        FUN_005d5b50();
        iStack_e8 = iStack_e8 + 1;
        if (iStack_e4 <= iStack_e8) break;
        iVar29 = DAT_008b82a0;
      }
    }
    FUN_005d5b50();
    if (uStack_d0 != 0) {
      if (*(int *)(param_1 + 0x4214) != -1) {
        (**(code **)(**(int **)(param_1 + 0x1e8 +
                               ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) *
                                0x200 + *(int *)(param_1 + 0x4214)) * 4) + 0x40))(0);
      }
      *(undefined4 *)(param_1 + 0x4214) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4210) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x420c) = 0xffffffff;
    }
    FUN_005cbdb0(0);
    FUN_005cbdb0(1);
    FUN_0059ce60();
  }
  cVar7 = (**(code **)(**(int **)(param_1 + 0x168) + 0x58))(0x10000);
  uStack_cc = CONCAT13(cVar7,(undefined3)uStack_cc);
  cVar8 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x58))(0x10000);
  iVar24 = DAT_008b82a0;
  if ((cVar7 != '\0') || (cVar8 != '\0')) {
    uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
    uVar11 = *(uint *)(param_1 + 0x21f8 +
                      ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) * 0x200 +
                      *(int *)(param_1 + 0x4214)) * 4);
    if (*(int *)(param_1 + 0x420c) != 0) {
      uVar10 = *(uint *)(param_1 + 0x10);
    }
    cVar7 = (char)uVar10;
    uStack_d4 = uVar11;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    iVar29 = DAT_008b82a0;
    uVar12 = FUN_004a1f70(uVar10);
    iVar26 = uVar11 * 0x20;
    pfStack_c4 = (float *)(*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                    0x244 + (uVar12 & 0xf) * 0x5d28) + iVar26);
    iVar24 = iVar29;
    if (*(uint *)(iVar29 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
      iVar24 = DAT_008b82a0;
    }
    uVar11 = FUN_004a1f70(uVar10);
    iVar29 = *(int *)(*(int *)(*(int *)(*(int *)(iVar29 + 0x140b8) + ((int)uVar11 >> 4) * 4) + 0x244
                              + (uVar11 & 0xf) * 0x5d28) + 4 + iVar26) * 0xfc8 +
             *(int *)(iVar24 + 0x140f0);
    fStack_d8 = 1.4013e-45;
    FUN_00488650(0x2c,pfStack_c4[1],0);
    uVar11 = DAT_00dd10c0;
    iVar24 = DAT_008b82a0;
    if ((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) {
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar7);
      }
      uVar13 = FUN_004a1f70(uVar10);
      iVar25 = DAT_008b82a0;
      uVar12 = *(uint *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 +
                        *(int *)(DAT_008b82a0 + 0x140f0));
      if (uVar12 < *(int *)(*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar13 >> 4) * 4) +
                                     0x244 + (uVar13 & 0xf) * 0x5d28) + 0x14 + iVar26) * uVar11) {
        fVar14 = (float)(uVar12 / uVar11);
        fStack_d8 = 1.4013e-45;
        if ((int)fVar14 < 1) goto LAB_0060ba6c;
      }
      else {
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",cVar7);
        }
        uVar12 = FUN_004a1f70(uVar10);
        fVar14 = *(float *)(*(int *)(*(int *)(*(int *)(iVar25 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                     0x244 + (uVar12 & 0xf) * 0x5d28) + 0x14 + iVar26);
      }
      fStack_d8 = fVar14;
    }
LAB_0060ba6c:
    iVar25 = 0;
    bVar4 = false;
    iVar24 = 0;
    do {
      iVar20 = DAT_008b82a0;
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar7);
      }
      uVar12 = FUN_004a1f70(uVar10);
      pfVar2 = pfStack_c4;
      iVar28 = DAT_008b82a0;
      iVar15 = (uVar12 & 0xf) * 0x5d28 +
               *(int *)(*(int *)(iVar20 + 0x140b8) + ((int)uVar12 >> 4) * 4);
      iVar27 = 0;
      iVar20 = *(int *)(iVar15 + 0x250);
      iVar19 = 0;
      if (0 < iVar20) {
        pbVar16 = (byte *)(*(int *)(iVar15 + 0x244) + 8);
        do {
          if ((*pbVar16 & 1) != 0) break;
          iVar19 = iVar19 + 1;
          iVar27 = iVar27 + 1;
          pbVar16 = pbVar16 + 0x20;
        } while (iVar19 < iVar20);
      }
      if (iVar27 <= iVar24) goto LAB_0060bbbf;
      if (uStack_d0._3_1_ == '\0') {
LAB_0060bb4f:
        iVar20 = DAT_008b82a0;
        if (cVar8 != '\0') {
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
          }
          uVar12 = FUN_004a1f70(uVar10);
          if (*(int *)(*(int *)(*(int *)(*(int *)(iVar20 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                0x244 + (uVar12 & 0xf) * 0x5d28) + 4 + iVar25) ==
              *(int *)(iVar29 + 0x26c)) goto LAB_0060bbae;
        }
      }
      else {
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",cVar7);
        }
        uVar12 = FUN_004a1f70(uVar10);
        if (*(int *)(*(int *)(*(int *)(*(int *)(iVar28 + 0x140b8) + ((int)uVar12 >> 4) * 4) + 0x244
                             + (uVar12 & 0xf) * 0x5d28) + 4 + iVar25) != *(int *)(iVar29 + 0x268))
        goto LAB_0060bb4f;
LAB_0060bbae:
        bVar4 = true;
      }
      iVar24 = iVar24 + 1;
      iVar25 = iVar25 + 0x20;
    } while( true );
  }
LAB_0060c21d:
  cVar7 = (**(code **)(**(int **)(param_1 + 0x178) + 0x58))(0x10000);
  cVar8 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x58))(0x10000);
  if (cVar7 == '\0') {
    if (cVar8 != '\0') {
      iVar24 = 1;
      goto LAB_0060c258;
    }
  }
  else {
    iVar24 = -1;
LAB_0060c258:
    FUN_0059d350(iVar24);
    iVar29 = *(int *)(param_1 + 0x420c);
    iVar24 = *(int *)(param_1 + 0x4214) + iVar24;
    iVar26 = *(int *)(param_1 + 0x4210);
    if (*(int *)(param_1 + 0x4214) != -1) {
      (**(code **)(**(int **)(param_1 + 0x1e8 +
                             ((iVar26 + iVar29 * 2) * 0x200 + *(int *)(param_1 + 0x4214)) * 4) +
                  0x40))(0);
    }
    *(int *)(param_1 + 0x420c) = iVar29;
    *(int *)(param_1 + 0x4210) = iVar26;
    *(int *)(param_1 + 0x4214) = iVar24;
    if (iVar24 != -1) {
      (**(code **)(**(int **)(param_1 + 0x1e8 + ((iVar26 + iVar29 * 2) * 0x200 + iVar24) * 4) + 0x40
                  ))(1);
    }
    FUN_005d5b50();
    FUN_005cbdb0(0);
    FUN_005d5b50();
  }
  cVar7 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))(0x10000);
  if ((cVar7 == '\0') && ((DAT_008e2498 != 0 || (DAT_008e2898 == 0)))) {
    cVar7 = (**(code **)(**(int **)(param_1 + 0x154) + 0x58))(0x10000);
    if (cVar7 != '\0') {
      FUN_005b0fd0(0);
      FUN_005b0fd0(1);
      if (*(int *)(param_1 + 0x4214) != -1) {
        (**(code **)(**(int **)(param_1 + 0x1e8 +
                               ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) *
                                0x200 + *(int *)(param_1 + 0x4214)) * 4) + 0x40))(0);
      }
      *(undefined4 *)(param_1 + 0x4214) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4210) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x420c) = 0xffffffff;
      FUN_005cbdb0(0);
      FUN_005cbdb0(1);
      FUN_005d5b50();
      FUN_0059ce60();
      goto LAB_0060ca84;
    }
    cVar7 = (**(code **)(**(int **)(param_1 + 0x164) + 0x58))(0x10000);
    iVar24 = DAT_008b82a0;
    if ((cVar7 == '\0') || (*(int *)(param_1 + 0x4214) < 0)) {
      cVar7 = (**(code **)(**(int **)(param_1 + 0x1ac) + 0x58))(0x10000);
      if (cVar7 == '\0') {
        if (*(int **)(param_1 + 0x170) != (int *)0x0) {
          cVar7 = (**(code **)(**(int **)(param_1 + 0x170) + 0x58))(0x10000);
          iVar24 = DAT_008b82a0;
          if (cVar7 != '\0') {
            uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
            iVar29 = *(int *)(param_1 + 0x21f8 +
                             ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) * 0x200
                             + *(int *)(param_1 + 0x4214)) * 4);
            if (*(int *)(param_1 + 0x420c) != 0) {
              uVar10 = *(uint *)(param_1 + 0x10);
            }
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
            }
            uVar10 = FUN_004a1f70(uVar10);
            FUN_00488650(0x35,*(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) +
                                                 ((int)uVar10 >> 4) * 4) + 0x244 +
                                        (uVar10 & 0xf) * 0x5d28) + 4 + iVar29 * 0x20),0);
            goto LAB_0060ca84;
          }
        }
        if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) ||
           (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) != 0xf)) {
          FUN_00597000();
        }
        else {
          if (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2 != 0) {
            iVar24 = *(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2;
            iVar29 = DAT_008b82a0;
            while (iVar24 = iVar24 + -1, -1 < iVar24) {
              if (*(int *)(iVar29 + 0x7ac) - *(int *)(iVar29 + 0x7a8) >> 3 == 0) {
                iVar26 = 0;
              }
              else {
                iVar26 = *(int *)(*(int *)(iVar29 + 0x7ac) + -4);
              }
              iVar25 = *(int *)(*(int *)(param_1 + 0x144) + iVar24 * 4);
              if ((iVar26 == *(int *)(iVar25 + 0x10)) || ((*(byte *)(iVar25 + 0x14) & 2) == 0)) {
                DAT_008b8518 = 0;
                if (*(int *)(iVar25 + 4) != *(int *)(iVar25 + 8)) {
                  *(int *)(iVar25 + 8) = *(int *)(iVar25 + 4);
                }
                if (*(int **)(iVar25 + 0x2c) != (int *)0x0) {
                  (**(code **)(**(int **)(iVar25 + 0x2c) + 0xec))();
                }
                iVar29 = *(int *)(*(int *)(param_1 + 0x144) + iVar24 * 4);
                if (iVar29 != 0) {
                  DAT_008b8518 = 0;
                  if (*(int *)(iVar29 + 4) != *(int *)(iVar29 + 8)) {
                    *(int *)(iVar29 + 8) = *(int *)(iVar29 + 4);
                  }
                  if (*(int *)(iVar29 + 4) != 0) {
                    FUN_00624159(*(int *)(iVar29 + 4));
                  }
                  *(undefined4 *)(iVar29 + 4) = 0;
                  *(undefined4 *)(iVar29 + 8) = 0;
                  *(undefined4 *)(iVar29 + 0xc) = 0;
                  FUN_00624159(iVar29);
                }
                pvVar21 = (void *)(*(int *)(param_1 + 0x144) + iVar24 * 4);
                pvVar1 = (void *)((int)pvVar21 + 4);
                iVar29 = *(int *)(param_1 + 0x148) - (int)pvVar1 >> 2;
                if (0 < iVar29) {
                  rVar5 = iVar29 * 4;
                  _memmove_s(pvVar21,rVar5,pvVar1,rVar5);
                }
                *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + -4;
                iVar29 = DAT_008b82a0;
              }
            }
          }
          fStack_d8 = (float)FUN_00624936(0x38);
          uVar10 = 0;
          if (fStack_d8 == 0.0) {
            fStack_d8 = 0.0;
          }
          else {
            *(undefined4 *)((int)fStack_d8 + 4) = 0;
            *(undefined4 *)((int)fStack_d8 + 8) = 0;
            *(undefined4 *)((int)fStack_d8 + 0xc) = 0;
            *(undefined4 *)((int)fStack_d8 + 0x18) = 0;
            *(undefined4 *)((int)fStack_d8 + 0x20) = DAT_008b84c8;
            *(undefined4 *)((int)fStack_d8 + 0x24) = DAT_008b84cc;
            *(undefined4 *)((int)fStack_d8 + 0x28) = 0x3f800000;
            *(undefined4 *)((int)fStack_d8 + 0x10) = 0xffffffff;
            *(undefined4 *)((int)fStack_d8 + 0x2c) = 0;
          }
          iVar24 = *(int *)(param_1 + 0x144);
          if (iVar24 != 0) {
            uVar10 = *(int *)(param_1 + 0x14c) - iVar24 >> 2;
          }
          pfVar2 = *(float **)(param_1 + 0x148);
          if ((uint)((int)pfVar2 - iVar24 >> 2) < uVar10) {
            *pfVar2 = fStack_d8;
            *(float **)(param_1 + 0x148) = pfVar2 + 1;
          }
          else {
            FUN_00438900(pfVar2,1,&fStack_d8);
          }
          if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
          }
          FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),uVar22,param_1 + 0x140);
          if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) {
            puVar18 = (undefined4 *)
                      (*(int *)(DAT_008b82a0 + 0x7a8) +
                      (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3) * 8);
            puVar3 = *(undefined4 **)(DAT_008b82a0 + 0x7ac);
            piVar17 = (int *)(DAT_008b82a0 + 0x7ac);
            if (puVar18 != puVar3) {
              puVar23 = puVar18 + -2;
              do {
                *puVar23 = *puVar18;
                puVar23[1] = puVar18[1];
                puVar18 = puVar18 + 2;
                puVar23 = puVar23 + 2;
              } while (puVar18 != puVar3);
            }
            *piVar17 = *piVar17 + -8;
          }
        }
      }
      else {
        uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
        iVar24 = *(int *)(param_1 + 0x21f8 +
                         ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) * 0x200 +
                         *(int *)(param_1 + 0x4214)) * 4);
        if (*(int *)(param_1 + 0x420c) != 0) {
          uVar10 = *(uint *)(param_1 + 0x10);
        }
        fStack_d8 = 4.2039e-44;
        FUN_00456dc0(0,1);
        FUN_0054c630(&fStack_d8);
        (**(code **)(*DAT_00dd9b68 + 0xc))();
        uStack_d4 = DAT_00dd9b8c + DAT_00dd9b88;
        uVar11 = uStack_d4 - 1 >> 2;
        if (DAT_00dd9b70 == (int *)0x0) {
          iVar29 = 0;
        }
        else {
          iVar29 = *DAT_00dd9b70;
        }
        if (*(uint *)(iVar29 + 0x14) <= uVar11) {
          if (DAT_00dd9b70 == (int *)0x0) {
            iVar29 = 0;
          }
          else {
            iVar29 = *DAT_00dd9b70;
          }
          uVar11 = uVar11 - *(int *)(iVar29 + 0x14);
        }
        if (DAT_00dd9b70 == (int *)0x0) {
          iVar29 = 0;
        }
        else {
          iVar29 = *DAT_00dd9b70;
        }
        uVar9 = (**(code **)(*(int *)(&DAT_00dd9af0)
                                     [*(int *)(*(int *)(*(int *)(iVar29 + 0x10) + uVar11 * 4) +
                                              (uStack_d4 - 1 & 3) * 4)] + 0x28))();
        FUN_00459100(uVar9);
        iVar29 = DAT_008b82a0;
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
        }
        uVar10 = FUN_004a1f70(uVar10);
        FUN_005cb710(*(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(iVar29 + 0x140b8) + ((int)uVar10 >> 4) * 4) +
                                0x244 + (uVar10 & 0xf) * 0x5d28) + 4 + iVar24 * 0x20));
      }
      goto LAB_0060ca84;
    }
    iVar29 = *(int *)(param_1 + 0x21f8 +
                     ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) * 0x200 +
                     *(int *)(param_1 + 0x4214)) * 4);
    uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (*(int *)(param_1 + 0x420c) != 0) {
      uVar10 = *(uint *)(param_1 + 0x10);
    }
    uStack_dc = 0xd;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    }
    uVar11 = FUN_004a1f70(uVar10);
    iVar26 = DAT_008b82a0;
    if ((*(byte *)(*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar11 >> 4) * 4) + 0x244 +
                           (uVar11 & 0xf) * 0x5d28) + 8 + iVar29 * 0x20) & 1) != 0) {
      uStack_dc = 0xe;
    }
    if (iVar29 < 0x20) {
      uStack_d4 = *(uint *)(iVar29 * 0x80 + 0x16254 + DAT_008b82a0);
    }
    else {
      uStack_d4 = 0;
    }
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
    }
    uVar10 = FUN_004a1f70(uVar10);
    FUN_005fba60(*(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(iVar26 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x244 +
                           (uVar10 & 0xf) * 0x5d28) + 4 + iVar29 * 0x20),uStack_d4,
                 *(undefined4 *)(DAT_008b82a0 + 0x6cc),uStack_dc);
    *(undefined4 *)(DAT_00dd9b20 + 0x18) = 8;
    iVar24 = 0xc;
  }
  else {
    if ((*(int *)(param_1 + 4) == 4) && (DAT_00dd870c < 1)) {
      FUN_005de940();
    }
    iVar24 = *(int *)(param_1 + 0x18);
    if (iVar24 == 100) {
      FUN_00608bf0(auStack_bc + -0x41);
      goto LAB_0060ca84;
    }
  }
  FUN_00551890(iVar24);
LAB_0060ca84:
  uVar10 = 0;
  if (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2 != 0) {
    do {
      DAT_008b8518 = *(int *)(uVar10 * 4 + *(int *)(param_1 + 0x144));
      FUN_0059bed0(auStack_14);
      uStack_d0 = (&DAT_008b84c8)[*(int *)(DAT_008b8518 + 0x18) * 2] -
                  *(uint *)(DAT_008b8518 + 0x20);
      uStack_cc = ((&DAT_008b84cc)[*(int *)(DAT_008b8518 + 0x18) * 2] -
                  *(int *)(DAT_008b8518 + 0x24)) -
                  (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b8518 + 0x18) * 2] <
                        *(uint *)(DAT_008b8518 + 0x20));
      fStack_d8 = (float)((float10)CONCAT44(uStack_cc,uStack_d0) / (float10)100000.0);
      if (*(float *)(DAT_008b8518 + 0x28) < fStack_d8) {
        iVar24 = *(int *)(uVar10 * 4 + *(int *)(param_1 + 0x144));
        DAT_008b8518 = 0;
        if (*(int *)(iVar24 + 4) != *(int *)(iVar24 + 8)) {
          *(int *)(iVar24 + 8) = *(int *)(iVar24 + 4);
        }
        if (*(int **)(iVar24 + 0x2c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar24 + 0x2c) + 0xec))();
        }
        iVar24 = *(int *)(uVar10 * 4 + *(int *)(param_1 + 0x144));
        if (iVar24 != 0) {
          DAT_008b8518 = 0;
          if (*(int *)(iVar24 + 4) != *(int *)(iVar24 + 8)) {
            *(int *)(iVar24 + 8) = *(int *)(iVar24 + 4);
          }
          if (*(int *)(iVar24 + 4) != 0) {
            FUN_00624159(*(int *)(iVar24 + 4));
          }
          *(undefined4 *)(iVar24 + 4) = 0;
          *(undefined4 *)(iVar24 + 8) = 0;
          *(undefined4 *)(iVar24 + 0xc) = 0;
          FUN_00624159(iVar24);
        }
        pvVar21 = (void *)(*(int *)(param_1 + 0x144) + uVar10 * 4);
        pvVar1 = (void *)((int)pvVar21 + 4);
        iVar24 = *(int *)(param_1 + 0x148) - (int)pvVar1 >> 2;
        if (0 < iVar24) {
          rVar5 = iVar24 * 4;
          _memmove_s(pvVar21,rVar5,pvVar1,rVar5);
        }
        *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + -4;
        if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
           (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0xf)) {
          fStack_d8 = (float)FUN_00624936(0x38);
          if (fStack_d8 == 0.0) {
            fStack_d8 = 0.0;
          }
          else {
            *(undefined4 *)((int)fStack_d8 + 4) = 0;
            *(undefined4 *)((int)fStack_d8 + 8) = 0;
            *(undefined4 *)((int)fStack_d8 + 0xc) = 0;
            *(undefined4 *)((int)fStack_d8 + 0x18) = 0;
            *(undefined4 *)((int)fStack_d8 + 0x20) = DAT_008b84c8;
            *(undefined4 *)((int)fStack_d8 + 0x24) = DAT_008b84cc;
            *(undefined4 *)((int)fStack_d8 + 0x28) = 0x3f800000;
            *(undefined4 *)((int)fStack_d8 + 0x10) = 0xffffffff;
            *(undefined4 *)((int)fStack_d8 + 0x2c) = 0;
          }
          iVar24 = *(int *)(param_1 + 0x144);
          if (iVar24 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(int *)(param_1 + 0x14c) - iVar24 >> 2;
          }
          pfVar2 = *(float **)(param_1 + 0x148);
          if ((uint)((int)pfVar2 - iVar24 >> 2) < uVar11) {
            *pfVar2 = fStack_d8;
            *(float **)(param_1 + 0x148) = pfVar2 + 1;
          }
          else {
            FUN_00438900(pfVar2,1,&fStack_d8);
          }
          if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
          }
          FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),uVar22,param_1 + 0x140);
          if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) {
            puVar18 = (undefined4 *)
                      (*(int *)(DAT_008b82a0 + 0x7a8) +
                      (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3) * 8);
            puVar3 = *(undefined4 **)(DAT_008b82a0 + 0x7ac);
            piVar17 = (int *)(DAT_008b82a0 + 0x7ac);
            if (puVar18 != puVar3) {
              puVar23 = puVar18 + -2;
              do {
                *puVar23 = *puVar18;
                puVar23[1] = puVar18[1];
                puVar18 = puVar18 + 2;
                puVar23 = puVar23 + 2;
              } while (puVar18 != puVar3);
            }
            *piVar17 = *piVar17 + -8;
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 2));
  }
  return;
LAB_0060bbbf:
  if ((((uint)pfStack_c4[2] & 1) == 0) && ((int)*pfStack_c4 <= (int)pfStack_c4[5])) {
    if (!bVar4) {
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar7);
      }
      uVar12 = FUN_004a1f70(uVar10);
      iVar25 = (uVar12 & 0xf) * 0x5d28 +
               *(int *)(*(int *)(iVar28 + 0x140b8) + ((int)uVar12 >> 4) * 4);
      iVar28 = 0;
      iVar24 = *(int *)(iVar25 + 0x250);
      iVar20 = 0;
      if (0 < iVar24) {
        pbVar16 = (byte *)(*(int *)(iVar25 + 0x244) + 8);
        do {
          if ((*pbVar16 & 1) != 0) break;
          iVar20 = iVar20 + 1;
          iVar28 = iVar28 + 1;
          pbVar16 = pbVar16 + 0x20;
        } while (iVar20 < iVar24);
        if (iVar28 == 0x200) {
          fStack_d8 = pfVar2[5];
          if ((int)*pfVar2 < (int)pfVar2[5]) {
            fStack_d8 = *pfVar2;
          }
        }
      }
      goto LAB_0060bc74;
    }
LAB_0060bd06:
    if (*(uint *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 + *(int *)(DAT_008b82a0 + 0x140f0))
        < uVar11) {
      uStack_cc = -1;
      FUN_00452e60("ui_notification_cant_upgrade");
      puVar30 = auStack_bc + -0x35;
      puVar18 = &uStack_cc;
      uVar22 = FUN_0045b0b0(auStack_9c);
      FUN_00462a70(uVar22,puVar18,puVar30);
      FUN_00452ed0();
    }
    else {
      bVar4 = (int)*pfVar2 <= (int)fStack_d8;
      uVar22 = *(undefined4 *)(iVar29 + 0x268);
      if (cVar8 != '\0') {
        uVar22 = *(undefined4 *)(iVar29 + 0x26c);
      }
      uStack_cc = 0;
      if (0 < (int)fStack_d8) {
        do {
          iVar24 = DAT_008b82a0;
          if (*(char *)(param_1 + 0xd238) != '\0') break;
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
          }
          uVar12 = FUN_004a1f70(uVar10);
          piVar17 = (int *)(*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                     0x244 + (uVar12 & 0xf) * 0x5d28) + 0x14 + iVar26);
          *piVar17 = *piVar17 + -1;
          iVar24 = DAT_008b82a0;
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
          }
          iVar29 = DAT_008b82a0;
          uVar12 = FUN_004a1f70(uVar10);
          pfStack_c4 = *(float **)
                        (*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                  0x244 + (uVar12 & 0xf) * 0x5d28) + 0x10 + iVar26);
          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          uStack_dc = DAT_0085f3a0 >> 0x10 & 0x7fff;
          iVar24 = iVar29;
          if ((int)uStack_d4 < 0x20) {
            iVar25 = iVar29;
            if (*(uint *)(iVar29 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",cVar7);
              iVar25 = DAT_008b82a0;
            }
            uVar12 = FUN_004a1f70(uVar10);
            iVar24 = iVar25;
            if (*(int *)(iVar26 + *(int *)(*(int *)(*(int *)(iVar29 + 0x140b8) +
                                                   ((int)uVar12 >> 4) * 4) + 0x244 +
                                          (uVar12 & 0xf) * 0x5d28)) < 0x20) {
              uVar12 = *(uint *)(iVar25 + 0x6cc);
              if (*(uint *)(iVar25 + 0x140c4) <= uVar12) {
                FUN_00455da0("Hash vector failed at index %d",(char)uVar12);
                uVar12 = uStack_d4;
                iVar24 = DAT_008b82a0;
              }
              uVar12 = FUN_004a1f70(uVar12);
              uStack_dc = *(uint *)(iVar24 + 0x16250 +
                                   (*(int *)(*(int *)(*(int *)(*(int *)(iVar25 + 0x140b8) +
                                                              ((int)uVar12 >> 4) * 4) + 0x244 +
                                                     (uVar12 & 0xf) * 0x5d28) + iVar26) + iVar26) *
                                   4);
            }
          }
          iVar29 = iVar24;
          if (*(uint *)(iVar24 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
            iVar29 = DAT_008b82a0;
          }
          uVar12 = FUN_004a1f70(uVar10);
          iVar24 = *(int *)(iVar26 + *(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) +
                                                      ((int)uVar12 >> 4) * 4) + 0x244 +
                                             (uVar12 & 0xf) * 0x5d28));
          iVar25 = iVar29;
          if (*(uint *)(iVar29 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
            iVar25 = DAT_008b82a0;
          }
          uVar12 = FUN_004a1f70(uVar10);
          iVar20 = (uVar12 & 0xf) * 0x5d28 +
                   *(int *)(*(int *)(iVar29 + 0x140b8) + ((int)uVar12 >> 4) * 4);
          piVar17 = (int *)(*(int *)(iVar20 + 0x244) + iVar26);
          *piVar17 = *piVar17 + -1;
          iVar29 = *piVar17;
          if (iVar29 < piVar17[4]) {
            piVar17[4] = iVar29;
          }
          if (iVar29 < piVar17[5]) {
            piVar17[5] = iVar29;
          }
          if (*(int *)(iVar26 + *(int *)(iVar20 + 0x244)) < 1) {
            FUN_0054ec30(auStack_bc,uStack_d4,iVar25 + 0x16254);
          }
          bVar6 = false;
          *(undefined1 *)(iVar20 + 0x260) = 1;
          iVar29 = DAT_008b82a0;
          if (iVar24 == 1) {
            if (0 < (int)pfStack_c4) goto LAB_0060c05f;
          }
          else {
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",cVar7);
            }
            uVar12 = FUN_004a1f70(uVar10);
            if (*(int *)(*(int *)(*(int *)(*(int *)(iVar29 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                  0x244 + (uVar12 & 0xf) * 0x5d28) + 0x10 + iVar26) <
                (int)pfStack_c4) {
LAB_0060c05f:
              bVar6 = true;
            }
          }
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
          }
          FUN_004a1f70(uVar10);
          iVar29 = FUN_0054eaa0(uVar22,1,0,0,1);
          iVar24 = DAT_008b82a0;
          if (bVar6) {
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
              FUN_00455da0("Hash vector failed at index %d",cVar7);
            }
            uVar12 = FUN_004a1f70(uVar10);
            piVar17 = (int *)(*(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar12 >> 4) * 4)
                                       + 0x244 + (uVar12 & 0xf) * 0x5d28) + 0x10 + iVar29 * 0x20);
            *piVar17 = *piVar17 + 1;
          }
          iVar24 = DAT_008b82a0;
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
            FUN_00455da0("Hash vector failed at index %d",cVar7);
          }
          uVar12 = FUN_004a1f70(uVar10);
          iVar24 = *(int *)(iVar29 * 0x20 +
                           *(int *)(*(int *)(*(int *)(iVar24 + 0x140b8) + ((int)uVar12 >> 4) * 4) +
                                    0x244 + (uVar12 & 0xf) * 0x5d28));
          if ((iVar29 < 0x20) && (iVar24 < 0x20)) {
            *(uint *)(DAT_008b82a0 + 0x16250 + (iVar24 + iVar29 * 0x20) * 4) = uStack_dc;
          }
          piVar17 = (int *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 +
                           *(int *)(DAT_008b82a0 + 0x140f0));
          *piVar17 = *piVar17 - uVar11;
          FUN_005d5b50();
          uStack_cc = uStack_cc + 1;
        } while (uStack_cc < (int)fStack_d8);
      }
      if (bVar4) {
        if (*(int *)(param_1 + 0x4214) != -1) {
          (**(code **)(**(int **)(param_1 + 0x1e8 +
                                 ((*(int *)(param_1 + 0x4210) + *(int *)(param_1 + 0x420c) * 2) *
                                  0x200 + *(int *)(param_1 + 0x4214)) * 4) + 0x40))(0);
        }
        *(undefined4 *)(param_1 + 0x4214) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x4210) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x420c) = 0xffffffff;
      }
    }
  }
  else {
    if (bVar4) goto LAB_0060bd06;
LAB_0060bc74:
    if (((((uint)pfVar2[2] & 1) != 0) || ((int)fStack_d8 < (int)*pfVar2)) ||
       (*(uint *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 + *(int *)(DAT_008b82a0 + 0x140f0))
        < uVar11)) goto LAB_0060bd06;
    if (uStack_d0._3_1_ == '\0') {
      fVar14 = *(float *)(iVar29 + 0x26c);
    }
    else {
      fVar14 = *(float *)(iVar29 + 0x268);
    }
    pfVar2[6] = 0.0;
    pfVar2[1] = fVar14;
    pfVar2[5] = 0.0;
    piVar17 = (int *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 +
                     *(int *)(DAT_008b82a0 + 0x140f0));
    *piVar17 = *piVar17 - uVar11 * (int)fStack_d8;
  }
  FUN_005d5b50();
  FUN_005cbdb0(0);
  FUN_0059ce60();
  goto LAB_0060c21d;
}

