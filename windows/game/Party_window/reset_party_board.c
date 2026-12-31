// Party_window::reset_party_board(int)  Windows 0x5cbdb0

/* WARNING: Removing unreachable block (ram,0x005cc2db) */
/* WARNING: Removing unreachable block (ram,0x005cc27b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005cbdb0(uint param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int unaff_EBP;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  double dVar15;
  char *pcVar16;
  char cVar17;
  uint local_5a4;
  int local_5a0;
  int iStack_59c;
  int iStack_594;
  int iStack_590;
  int iStack_58c;
  uint local_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  undefined4 uStack_574;
  int aiStack_570 [2];
  undefined1 auStack_568 [8];
  undefined1 auStack_560 [144];
  undefined1 auStack_4d0 [144];
  undefined4 auStack_440 [36];
  undefined1 auStack_3b0 [128];
  undefined1 auStack_330 [8];
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [512];
  undefined1 auStack_120 [144];
  undefined1 auStack_90 [144];
  
  if (((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 4) != 5)) || (param_2 != 1)) {
    local_588 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (param_2 != 0) {
      local_588 = *(uint *)(param_1 + 0x10);
    }
    iVar11 = param_2 * 0x1000 + param_1;
    piVar9 = (int *)(iVar11 + 0x9e8);
    iVar10 = 0x200;
    piVar13 = piVar9;
    do {
      if (piVar13[-0x200] != 0) {
        (**(code **)(*(int *)piVar13[-0x200] + 0xd8))();
      }
      if (*piVar13 != 0) {
        (**(code **)(*(int *)*piVar13 + 0xd8))();
      }
      piVar13 = piVar13 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    puVar3 = (undefined4 *)(iVar11 + 0x29f8);
    iVar10 = 0x200;
    do {
      puVar3[-0x200] = 0xffffffff;
      *puVar3 = 0xffffffff;
      iVar5 = DAT_008b82a0;
      puVar3 = puVar3 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    cVar17 = (char)local_588;
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= local_588) {
      FUN_00455da0("Hash vector failed at index %d",cVar17);
    }
    uVar4 = FUN_004a1f70(local_588);
    iVar5 = (uVar4 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar4 >> 4) * 4);
    iVar8 = 0;
    iVar10 = *(int *)(iVar5 + 0x250);
    iStack_594 = 0;
    if (0 < iVar10) {
      pbVar6 = (byte *)(*(int *)(iVar5 + 0x244) + 8);
      do {
        if ((*pbVar6 & 1) != 0) break;
        iVar8 = iVar8 + 1;
        pbVar6 = pbVar6 + 0x20;
      } while (iVar8 < iVar10);
      iStack_594 = iVar8;
    }
    iStack_58c = 0;
    iStack_590 = 0;
    if (local_588 != 0xffffffff) {
      piVar13 = (int *)(iVar11 + 0x1e8);
      iVar11 = 0x200;
      do {
        if (*piVar13 != 0) {
          FUN_00452e60(&DAT_007c0dd8);
          (**(code **)(*(int *)*piVar13 + 200))(auStack_568,auStack_440);
          FUN_00452ed0();
          (**(code **)(*(int *)*piVar13 + 0xe0))();
        }
        piVar13 = piVar13 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      iVar11 = 0x200;
      do {
        if (*piVar9 != 0) {
          FUN_00452e60(&DAT_007c0dd8);
          (**(code **)(*(int *)*piVar9 + 200))(auStack_568,auStack_440);
          FUN_00452ed0();
          (**(code **)(*(int *)*piVar9 + 0xe0))();
        }
        piVar9 = piVar9 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      iStack_59c = 0;
      while( true ) {
        iVar11 = DAT_008b82a0;
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= local_588) {
          FUN_00455da0("Hash vector failed at index %d",cVar17);
        }
        uVar4 = FUN_004a1f70(local_588);
        iVar10 = DAT_008b82a0;
        if (*(int *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x250 +
                    (uVar4 & 0xf) * 0x5d28) <= iStack_59c) break;
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= local_588) {
          FUN_00455da0("Hash vector failed at index %d",cVar17);
        }
        uVar4 = FUN_004a1f70(local_588);
        piVar9 = (int *)(iStack_59c * 0x20 +
                        *(int *)(*(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar4 >> 4) * 4) +
                                 0x244 + (uVar4 & 0xf) * 0x5d28));
        if (((*(char *)(param_2 + 0x4208 + param_1) != '\0') && (uVar4 = 0, (piVar9[2] & 1U) == 0))
           || ((*(char *)(param_2 + 0x420a + param_1) != '\0' && (uVar4 = piVar9[2] & 1, uVar4 != 0)
               ))) {
          if (uVar4 == 0) {
            iStack_58c = iStack_58c + 1;
          }
          else {
            iStack_590 = iStack_590 + 1;
          }
          FUN_00452e40(auStack_440);
          iVar11 = piVar9[1];
          iVar10 = *(int *)(DAT_008b82a0 + 0x140f0);
          if ((*(uint *)(iVar11 * 0xfc8 + 0x248 + iVar10) & 0x10) == 0) {
            if ((piVar9[4] < 1) || ((*(byte *)(piVar9 + 2) & 1) != 0)) {
              FUN_00452e60("ui_button_party_member_total");
              pcVar12 = (char *)(piVar9[1] * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
              if (*pcVar12 == '\0') {
                FUN_004a5860(pcVar12 + 0x1b4);
              }
              uVar7 = FUN_00452f30(*piVar9);
              FUN_0045b0b0(auStack_4d0);
              uVar7 = FUN_00452f30(uVar7);
              FUN_00404380(auStack_320,0x100,uVar7);
            }
            else {
              FUN_00452e60("ui_button_party_member_healthy_total");
              pcVar12 = (char *)(piVar9[1] * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
              if (*pcVar12 == '\0') {
                FUN_004a5860(pcVar12 + 0x1b4);
              }
              uVar7 = FUN_00452f30(*piVar9 - piVar9[4],*piVar9);
              FUN_0045b0b0(auStack_4d0);
              uVar7 = FUN_00452f30(uVar7);
              FUN_00404380(auStack_320,0x100,uVar7);
            }
            FUN_00452ed0();
            FUN_00453000(auStack_320);
            if (0 < piVar9[5]) {
              FUN_00452e60(&DAT_0081c5e0);
LAB_005cc477:
              FUN_00453740(auStack_4d0);
              FUN_00452ed0();
            }
          }
          else {
            if (iVar11 == *(int *)(DAT_008b82a0 + 0x6e0)) {
              if (_DAT_00a6f1b8 <= *(float *)(iVar11 * 0xfc8 + 0x2b8 + iVar10)) goto LAB_005cc23b;
LAB_005cc29e:
              FUN_00452e60("ui_button_party_member_hero_percentage_wounded");
              pcVar12 = (char *)(piVar9[1] * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
              if (*pcVar12 == '\0') {
                FUN_004a5860(pcVar12 + 0x1b4);
              }
              uVar7 = FUN_00624870();
              uVar7 = FUN_00452f30(uVar7);
              FUN_0045b0b0(auStack_4d0);
              uVar7 = FUN_00452f30(uVar7);
            }
            else {
              if (*(float *)(iVar11 * 0xfc8 + 0x2b8 + iVar10) < _DAT_00a6f1b4) goto LAB_005cc29e;
LAB_005cc23b:
              FUN_00452e60("ui_button_party_member_hero_percentage");
              pcVar12 = (char *)(piVar9[1] * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
              if (*pcVar12 == '\0') {
                FUN_004a5860(pcVar12 + 0x1b4);
              }
              uVar7 = FUN_00624870();
              uVar7 = FUN_00452f30(uVar7);
              FUN_0045b0b0(auStack_4d0);
              uVar7 = FUN_00452f30(uVar7);
            }
            FUN_00404380(auStack_320,0x100,uVar7);
            FUN_00452ed0();
            FUN_00453000(auStack_320);
            iVar11 = *(int *)(DAT_008b82a0 + 0x140f0) + piVar9[1] * 0xfc8;
            if ((*(int *)(iVar11 + 0x2c0) != 0) || (*(int *)(iVar11 + 700) != 0)) {
              FUN_00452e60(&DAT_0081c5e0);
              goto LAB_005cc477;
            }
          }
          bVar14 = (*(byte *)(piVar9 + 2) & 1) != 0;
          iVar11 = iStack_59c;
          if (bVar14) {
            iVar11 = iStack_59c - iStack_594;
          }
          local_5a4 = (uint)bVar14;
          iVar11 = iVar11 + ((uint)bVar14 + param_2 * 2) * 0x200;
          if (*(int *)(param_1 + 0x1e8 + iVar11 * 4) == 0) {
            FUN_00452e60("party_b_members_button_h");
            FUN_00452e60("party_b_members_width_ratio");
            FUN_00452e60("party_b_members_h");
            FUN_00452e60("party_b_members_x");
            FUN_00452e60(&DAT_007c0dd8);
            iVar10 = -1;
            fStack_580 = 0.0;
            iVar5 = 0;
            do {
              if (DAT_00dcf458 <= iVar5) break;
              cVar2 = FUN_00453140(auStack_560);
              if (cVar2 != '\0') {
                iVar10 = iVar5;
              }
              iVar5 = iVar5 + 1;
            } while (iVar10 == -1);
            if (-1 < iVar10) {
              pcVar12 = (char *)FUN_00452f30();
              dVar15 = _atof(pcVar12);
              fStack_580 = (float)dVar15;
            }
            iVar10 = -1;
            fStack_578 = 0.0;
            iVar5 = 0;
            do {
              if (DAT_00dcf458 <= iVar5) break;
              cVar2 = FUN_00453140(auStack_3b0);
              if (cVar2 != '\0') {
                iVar10 = iVar5;
              }
              iVar5 = iVar5 + 1;
            } while (iVar10 == -1);
            if (-1 < iVar10) {
              pcVar12 = (char *)FUN_00452f30();
              dVar15 = _atof(pcVar12);
              fStack_578 = (float)dVar15;
            }
            iVar10 = -1;
            fStack_57c = 0.0;
            iVar5 = 0;
            do {
              if (DAT_00dcf458 <= iVar5) break;
              cVar2 = FUN_00453140(auStack_90);
              if (cVar2 != '\0') {
                iVar10 = iVar5;
              }
              iVar5 = iVar5 + 1;
            } while (iVar10 == -1);
            if (-1 < iVar10) {
              pcVar12 = (char *)FUN_00452f30();
              dVar15 = _atof(pcVar12);
              fStack_57c = (float)dVar15;
            }
            iVar10 = -1;
            fStack_584 = 0.0;
            iVar5 = 0;
            do {
              if (DAT_00dcf458 <= iVar5) break;
              cVar2 = FUN_00453140(auStack_120);
              if (cVar2 != '\0') {
                iVar10 = iVar5;
              }
              iVar5 = iVar5 + 1;
            } while (iVar10 == -1);
            if (-1 < iVar10) {
              pcVar12 = (char *)FUN_00452f30();
              dVar15 = _atof(pcVar12);
              fStack_584 = (float)dVar15;
            }
            uVar7 = FUN_005c58a0(*(undefined4 *)(param_1 + (local_5a4 + 0x76 + param_2 * 2) * 4),
                                 auStack_4d0,fStack_584,0,fStack_57c,fStack_578,fStack_580);
            *(undefined4 *)(param_1 + 0x1e8 + iVar11 * 4) = uVar7;
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            puVar1 = (uint *)(*(int *)(param_1 + 0x1e8 + iVar11 * 4) + 0x2dc);
            *puVar1 = *puVar1 | 3;
          }
          (**(code **)(**(int **)(param_1 + 0x1e8 + iVar11 * 4) + 200))(&uStack_574,auStack_440);
          iVar11 = piVar9[1];
          iVar10 = *(int *)(DAT_008b82a0 + 0x140f0);
          if ((*(uint *)(iVar11 * 0xfc8 + 0x248 + iVar10) & 0x10) == 0) {
LAB_005cc7b3:
            FUN_00452e60("party_b_member_t_c");
            iVar11 = -1;
            iVar10 = 0;
            do {
              if (DAT_00dcf458 <= iVar10) break;
              cVar2 = FUN_00453140(auStack_568);
              if (cVar2 != '\0') {
                iVar11 = iVar10;
              }
              iVar10 = iVar10 + 1;
            } while (iVar11 == -1);
            if (-1 < iVar11) {
              pcVar16 = "%x";
              pcVar12 = (char *)FUN_00452f30(&DAT_007c4a94,aiStack_570 + -0xf);
              FID_conflict__sscanf(pcVar12,pcVar16);
            }
            aiStack_570[0] = 0;
            (**(code **)(**(int **)(unaff_EBP + 0x1e8 + param_1 * 4) + 0xbc))(aiStack_570);
            FUN_00452ed0();
            iVar11 = 0;
          }
          else {
            if (iVar11 == *(int *)(DAT_008b82a0 + 0x6e0)) {
              if (_DAT_00a6f1b8 <= *(float *)(iVar11 * 0xfc8 + 0x2b8 + iVar10)) goto LAB_005cc7b3;
            }
            else if (_DAT_00a6f1b4 <= *(float *)(iVar11 * 0xfc8 + 0x2b8 + iVar10))
            goto LAB_005cc7b3;
            FUN_00452e60("party_b_member_t_c_wounded");
            iVar11 = -1;
            iVar10 = 0;
            do {
              if (DAT_00dcf458 <= iVar10) break;
              cVar2 = FUN_00453140(auStack_568);
              if (cVar2 != '\0') {
                iVar11 = iVar10;
              }
              iVar10 = iVar10 + 1;
            } while (iVar11 == -1);
            if (-1 < iVar11) {
              pcVar16 = "%x";
              pcVar12 = (char *)FUN_00452f30(&DAT_007c4a94,aiStack_570 + -0xf);
              FID_conflict__sscanf(pcVar12,pcVar16);
            }
            uStack_574 = 0;
            (**(code **)(**(int **)(unaff_EBP + 0x1e8 + param_1 * 4) + 0xbc))(&uStack_574);
            FUN_00452ed0();
            local_5a4 = param_1;
            iVar11 = unaff_EBP;
          }
          (**(code **)(**(int **)(iVar11 + 0x1e8 + local_5a4 * 4) + 0xdc))();
          (**(code **)(**(int **)(iVar11 + 0x1e8 + local_5a4 * 4) + 0xe4))();
          *(int *)(iVar11 + 0x21f8 + local_5a4 * 4) = iStack_59c;
          FUN_00452ed0();
        }
        iStack_59c = iStack_59c + 1;
      }
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= local_588) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
      }
      uVar4 = FUN_004a1f70(local_588);
      FUN_0059c760(param_2,0,
                   (uVar4 & 0xf) * 0x5d28 +
                   *(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar4 >> 4) * 4),iStack_58c);
      iVar11 = DAT_008b82a0;
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= local_588) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
      }
      uVar4 = FUN_004a1f70(local_588);
      FUN_0059c760(param_2,1,
                   (uVar4 & 0xf) * 0x5d28 +
                   *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4),iStack_590);
    }
    if (param_2 == 0) {
      FUN_0059c9b0(0,*(undefined4 *)
                      (*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 +
                      *(int *)(DAT_008b82a0 + 0x140f0)));
      iVar11 = FUN_0059caa0();
      if (iVar11 < 1) {
        FUN_00452e60(&DAT_007c0dd8);
        (**(code **)(**(int **)(param_1 + 0x188) + 200))(&uStack_574,auStack_560);
      }
      else {
        FUN_00452e60("ui_weekly_cost_value");
        FUN_00545d10(auStack_3b0,iVar11);
        uVar7 = FUN_00452f30();
        FUN_0045b0b0(auStack_560);
        uVar7 = FUN_00452f30(uVar7);
        FUN_00404380(auStack_320,0x200,uVar7);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452e60(auStack_320);
        (**(code **)(**(int **)(param_1 + 0x188) + 200))(&uStack_574,auStack_560);
      }
      FUN_00452ed0();
      FUN_00452e60("ui_company");
      uVar4 = *(uint *)(DAT_008b82a0 + 0x6cc);
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
      }
      iVar11 = DAT_008b82a0;
      FUN_004a1f70(uVar4);
      uVar4 = *(uint *)(iVar11 + 0x6cc);
      if (*(uint *)(iVar11 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
      }
      uVar4 = FUN_004a1f70(uVar4);
      iVar10 = (uVar4 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4)
      ;
      iVar8 = 0;
      iVar11 = *(int *)(iVar10 + 0x250);
      iVar5 = 0;
      if (0 < iVar11) {
        piVar9 = *(int **)(iVar10 + 0x244);
        do {
          if ((*(byte *)(piVar9 + 2) & 1) != 0) break;
          iVar8 = iVar8 + *piVar9;
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 8;
        } while (iVar5 < iVar11);
      }
      uVar7 = FUN_0055ad30();
      FUN_0045b0b0(auStack_568);
      uVar7 = FUN_00452f30(iVar8,uVar7);
      FUN_00404380(auStack_328,0x200,uVar7);
      FUN_00452ed0();
      FUN_00452e60(auStack_328);
      (**(code **)(**(int **)(unaff_EBP + 0x18c) + 200))(&fStack_57c,auStack_568);
      FUN_00452ed0();
      FUN_00452e60("ui_prisoners_equal_value");
      uVar4 = *(uint *)(DAT_008b82a0 + 0x6cc);
      if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
      }
      iVar11 = DAT_008b82a0;
      FUN_004a1f70(uVar4);
      uVar4 = *(uint *)(iVar11 + 0x6cc);
      if (*(uint *)(iVar11 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
      }
      uVar4 = FUN_004a1f70(uVar4);
      iVar10 = (uVar4 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4)
      ;
      iVar5 = 0;
      iVar11 = *(int *)(iVar10 + 0x250);
      if (0 < iVar11) {
        piVar9 = *(int **)(iVar10 + 0x244);
        do {
          if ((*(byte *)(piVar9 + 2) & 1) != 0) {
            iVar5 = iVar5 + *piVar9;
          }
          piVar9 = piVar9 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      uVar7 = FUN_0055ada0();
      FUN_0045b0b0(aiStack_570);
      uVar7 = FUN_00452f30(iVar5,uVar7);
      FUN_00404380(auStack_330,0x200,uVar7);
      FUN_00452ed0();
      FUN_00452e60(auStack_330);
      (**(code **)(**(int **)(unaff_EBP + 400) + 200))(&fStack_584,aiStack_570);
      FUN_00452ed0();
    }
  }
  return;
}

