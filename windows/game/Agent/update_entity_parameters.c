// Agent::update_entity_parameters()  Windows 0x4ba650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004ba650(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  code *pcVar5;
  float fVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined8 local_9a0;
  float local_998;
  undefined4 local_994;
  int local_988;
  float *local_984;
  float local_980;
  int local_97c;
  float local_978;
  float local_974;
  float local_970;
  float *local_968;
  float *local_964;
  float local_960;
  int local_958;
  float *local_954;
  float local_950 [4];
  float local_940 [4];
  float local_930 [4];
  float local_920;
  float local_91c;
  float local_918;
  undefined1 local_910 [48];
  float local_8e0;
  float local_8dc;
  float local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0 [16];
  undefined1 local_890 [48];
  float local_860;
  float local_85c;
  float local_858;
  undefined1 local_850 [64];
  float local_810 [12];
  undefined1 auStack_7e0 [8];
  float afStack_7d8 [501];
  
  if (*(int *)(param_1 + 0x868) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x610c) == 0) {
    if (*(char *)(param_1 + 0x60e0) == '\0') {
      pfVar8 = (float *)FUN_004a1890(&local_9a0);
      *(float *)(param_1 + 0x94) = *pfVar8;
      fVar4 = pfVar8[1];
      *(undefined4 *)(param_1 + 0x9c) = 0;
      local_9a0 = 0.0;
      pfVar8 = (float *)(param_1 + 0xa4);
      *pfVar8 = 0.0;
      local_998 = 1.0;
      *(float *)(param_1 + 0x98) = fVar4;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xb0) = local_994;
      if (*(int *)(param_1 + 0x30) != 1) {
        fVar4 = *(float *)(param_1 + 0x290) + _DAT_008613b0;
        *(float *)(param_1 + 0x290) = fVar4;
        if (0.0 <= fVar4) {
          if (1.0 < fVar4) {
            *(undefined4 *)(param_1 + 0x290) = 0x3f800000;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x290) = 0;
        }
        iVar10 = *(int *)(param_1 + 0x334);
        local_960 = 1.0 - *(float *)(param_1 + 0x290);
        local_978 = *(float *)(iVar10 + 0xc4) * *(float *)(param_1 + 0x290);
        local_974 = *(float *)(iVar10 + 200) * *(float *)(param_1 + 0x290);
        local_970 = *(float *)(iVar10 + 0xcc) * *(float *)(param_1 + 0x290);
        local_984 = (float *)(local_960 * 0.0);
        *pfVar8 = (float)local_984 + local_978;
        local_9a0 = (double)CONCAT44((float)local_984 + local_974,(float)local_984 + local_978);
        *(float *)(param_1 + 0xa8) = (float)local_984 + local_974;
        local_998 = local_960 + local_970;
        *(float *)(param_1 + 0xac) = local_998;
        *(undefined4 *)(param_1 + 0xb0) = local_994;
        local_968 = local_984;
        local_964 = local_984;
        fVar13 = (float10)FUN_0064e0d0(0x3f266666,*(undefined4 *)(param_1 + 0xac));
        *(float *)(param_1 + 0xac) = (float)fVar13;
        FUN_0040f340(pfVar8);
        puVar7 = (undefined4 *)FUN_0040f3c0(&local_978,(float *)(param_1 + 0x94),pfVar8);
        *(undefined4 *)(param_1 + 0x84) = *puVar7;
        *(undefined4 *)(param_1 + 0x88) = puVar7[1];
        *(undefined4 *)(param_1 + 0x8c) = puVar7[2];
        *(undefined4 *)(param_1 + 0x90) = puVar7[3];
        FUN_0040f340((float *)(param_1 + 0x84));
        puVar7 = (undefined4 *)FUN_0040f3c0(&local_978,pfVar8,(float *)(param_1 + 0x84));
        *(undefined4 *)(param_1 + 0x94) = *puVar7;
        *(undefined4 *)(param_1 + 0x98) = puVar7[1];
        *(undefined4 *)(param_1 + 0x9c) = puVar7[2];
        *(undefined4 *)(param_1 + 0xa0) = puVar7[3];
      }
      FUN_00410c90((float *)(param_1 + 0x84));
      FUN_00423dd0(param_1 + 0x268);
      fVar4 = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x2ac);
      fVar6 = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x2b0) + *(float *)(param_1 + 0x44);
      local_9a0 = (double)CONCAT44(fVar6,fVar4);
      *(float *)(param_1 + 0xb4) = fVar4;
      local_998 = *(float *)(param_1 + 0x58) +
                  *(float *)(param_1 + 0x2b4) + *(float *)(param_1 + 0x48);
      *(float *)(param_1 + 0xb8) = fVar6;
      local_978 = *(float *)(param_1 + 0x288);
      *(float *)(param_1 + 0xbc) = local_998;
      *(undefined4 *)(param_1 + 0xc0) = local_994;
      local_974 = *(float *)(param_1 + 0x288);
      local_970 = *(float *)(param_1 + 0x288);
      pfVar8 = (float *)(param_1 + 0x84);
      pfVar9 = (float *)(param_1 + 0xc4);
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar9 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar9 = pfVar9 + 1;
      }
      FUN_00446cc0((float *)(param_1 + 0xc4),&local_978);
      puVar7 = (undefined4 *)(param_1 + 0xc4);
      puVar12 = (undefined4 *)(*(int *)(param_1 + 0x868) + 0x58);
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar12 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar12 = puVar12 + 1;
      }
    }
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 0x868) + 0x2d4);
    local_988 = piVar1[2];
    local_97c = 0;
    if (0 < *piVar1) {
      do {
        iVar10 = local_97c;
        if (local_97c == 0) {
          FUN_00426850(local_950,
                       *(undefined4 *)
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218));
          if ((local_920 < -1e+06) || (1e+06 <= local_920)) {
            (**(code **)(PTR_vftable_008617a0 + 0x28))("\nWarning: Invalid ragdoll status!");
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x78) = 0;
            break;
          }
          local_978 = *(float *)(param_1 + 0x288);
          local_974 = *(float *)(param_1 + 0x288);
          local_970 = *(float *)(param_1 + 0x288);
          pfVar8 = local_950;
          pfVar9 = (float *)(param_1 + 0x84);
          for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
            *pfVar9 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar9 = pfVar9 + 1;
          }
          pfVar8 = local_950;
          pfVar9 = (float *)(param_1 + 0xc4);
          for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
            *pfVar9 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar9 = pfVar9 + 1;
          }
          FUN_00446cc0((float *)(param_1 + 0xc4),&local_978);
          puVar7 = (undefined4 *)(param_1 + 0xc4);
          puVar12 = (undefined4 *)(*(int *)(param_1 + 0x868) + 0x58);
          for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar12 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar12 = puVar12 + 1;
          }
          puVar7 = (undefined4 *)FUN_004146c0(local_8d0);
          puVar12 = (undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x44)
          ;
          for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar12 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar12 = puVar12 + 1;
          }
          pfVar9 = local_950;
          pfVar8 = local_810;
        }
        else {
          local_984 = (float *)(local_97c * 0x21c);
          iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4);
          if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218 +
                      (int)local_984) == 0) {
            pfVar9 = (float *)FUN_00417920(local_8d0,iVar3 + 0x44 + (int)local_984);
            pfVar8 = local_810 + iVar10 * 0x10;
          }
          else {
            pfVar8 = (float *)FUN_00426850(local_8d0,*(undefined4 *)(iVar3 + 0x218 + (int)local_984)
                                          );
            local_958 = iVar10 * 0x40;
            local_954 = local_810 + iVar10 * 0x10;
            iVar3 = *(int *)(param_1 + 0x28);
            pfVar9 = local_954;
            for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
              *pfVar9 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              pfVar9 = pfVar9 + 1;
            }
            if (((iVar3 == 0) && (((local_97c == 8 || (local_97c == 10)) || (local_97c == 0xf)))) ||
               ((iVar3 == 1 && (local_97c == 2)))) {
              local_980 = 0.15;
              if (iVar3 == 1) {
                local_980 = 0.4;
              }
              else if (local_97c == 8) {
                local_980 = 0.35;
              }
              if (((*(char *)(param_1 + 0x612c) == '\0') && (*(char *)(param_1 + 0x6140) == '\0'))
                 && (*(float *)(param_1 + 0x6128) - afStack_7d8[iVar10 * 0x10] < 0.0)) {
                local_9a0 = (double)afStack_7d8[iVar10 * 0x10];
                fVar13 = (float10)FUN_004a56b0(auStack_7e0 + local_958);
                if ((float10)local_9a0 - fVar13 < (float10)local_980) {
                  iVar10 = *(int *)(param_1 + 0x868);
                  fVar13 = (float10)FUN_004043b0();
                  local_980 = (float)(fVar13 * (float10)0.4000000059604645 +
                                     (float10)0.800000011920929);
                  FUN_004a1cb0(local_910,(undefined4 *)(iVar10 + 0x88),local_980);
                  local_980 = 0.0;
                  FUN_004e0f00(0x5b,local_910,&local_980);
                  *(undefined1 *)(param_1 + 0x6140) = 1;
                }
              }
              *(undefined4 *)(param_1 + 0x6128) = *(undefined4 *)((int)afStack_7d8 + local_958);
            }
            pfVar9 = (float *)FUN_004322b0(local_8d0,local_954);
            pfVar8 = (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x44 +
                              (int)local_984);
          }
        }
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar8 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar8 = pfVar8 + 1;
        }
        local_97c = local_97c + 1;
      } while (local_97c < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4));
    }
    FUN_004b2970();
    uVar2 = *(uint *)(param_1 + 0x60e4);
    if (((((int)uVar2 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar2)) ||
        (iVar10 = *(int *)(DAT_008b829c + 0x20),
        *(int *)(*(int *)(iVar10 + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x6200) == 0)) ||
       (*(int *)(*(int *)(iVar10 + (uVar2 >> 4) * 4) + 0x868 + (uVar2 & 0xf) * 0x6200) == 0)) {
      iVar10 = 0;
      if ((-1 < (int)uVar2) && (local_988 = 0, 0 < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4))) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
          if (*(int *)(*(int *)(iVar3 + 4) + 0x218 + iVar10) != 0) {
            iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x218 + iVar10);
            local_998 = *(float *)(iVar3 + 0x1b8);
            local_994 = *(undefined4 *)(iVar3 + 0x1bc);
            local_9a0._0_4_ = (float)*(undefined8 *)(iVar3 + 0x1b0);
            local_9a0._4_4_ = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x1b0) >> 0x20);
            local_9a0 = (double)CONCAT44(*(float *)(param_1 + 0x6134) + local_9a0._4_4_,
                                         *(float *)(param_1 + 0x6130) + (float)local_9a0);
            FUN_006a39a0();
            (**(code **)(*(int *)(iVar3 + 0xe0) + 0x40))(&local_9a0);
          }
          local_988 = local_988 + 1;
          iVar10 = iVar10 + 0x21c;
        } while (local_988 < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4));
      }
    }
    else {
      iVar10 = (uVar2 & 0xf) * 0x6200 + *(int *)(iVar10 + (uVar2 >> 4) * 4);
      if ((*(int *)(iVar10 + 0x30) != 1) && (*(int *)(*(int *)(param_1 + 0x60e8) + 0x2c) != 10)) {
        FUN_004268a0(*(int *)(param_1 + 0x60e8) + 0x10,10);
        FUN_006a9260(*(undefined4 *)(param_1 + 0x60e8),0,1);
      }
      FUN_00417920(local_950,*(int *)(*(int *)(*(int *)(iVar10 + 0x868) + 0x2d4) + 4) + 0x84);
      FUN_0040f340(local_950);
      FUN_0040f340(local_940);
      FUN_0040f340(local_930);
      FUN_00644c80(local_890);
      FUN_00644cf0(local_950);
      FUN_006afc90(local_850);
      FUN_00644c80(local_910);
      if (local_8d8 - local_858 <= 0.0) {
        if (*(char *)(param_1 + 0x612d) != '\0') {
          *(undefined1 *)(param_1 + 0x612d) = 0;
          pfVar8 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                     (*(uint *)(param_1 + 0x60e4) >> 4) * 4) + 0x5f68 +
                            (*(uint *)(param_1 + 0x60e4) & 0xf) * 0x6200);
          local_988 = 0;
          local_984 = pfVar8;
          if (0 < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4)) {
            iVar10 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218 +
                          iVar10) != 0) {
                iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218 +
                                iVar10);
                local_998 = *(float *)(iVar3 + 0x1b8);
                local_994 = *(undefined4 *)(iVar3 + 0x1bc);
                local_9a0._0_4_ = (float)*(undefined8 *)(iVar3 + 0x1b0);
                local_9a0._4_4_ = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x1b0) >> 0x20);
                local_9a0 = (double)CONCAT44(pfVar8[1] + local_9a0._4_4_,*pfVar8 + (float)local_9a0)
                ;
                FUN_006a39a0();
                (**(code **)(*(int *)(iVar3 + 0xe0) + 0x40))(&local_9a0);
                pfVar8 = local_984;
              }
              local_988 = local_988 + 1;
              iVar10 = iVar10 + 0x21c;
            } while (local_988 < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4));
            *(undefined1 *)(param_1 + 0x612c) = 0;
            goto LAB_004bb171;
          }
        }
      }
      else {
        local_988 = 0;
        if (0 < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4)) {
          iVar10 = 0;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4) + 0x218 + iVar10)
                != 0) {
              FUN_00644c80(local_910);
              local_968 = (float *)(local_920 + local_8e0);
              local_964 = (float *)(local_91c + local_8dc);
              local_960 = local_918 + local_8d8;
              local_8e0 = (float)local_968 - local_860;
              local_8dc = (float)local_964 - local_85c;
              local_8d4 = local_994;
              local_9a0 = (double)CONCAT44(local_8dc,local_8e0);
              local_998 = local_960 - local_858;
              local_8d8 = local_998;
              FUN_00644cf0(local_910);
              FUN_006afc90(local_8d0);
            }
            local_988 = local_988 + 1;
            iVar10 = iVar10 + 0x21c;
          } while (local_988 < **(int **)(*(int *)(param_1 + 0x868) + 0x2d4));
          *(undefined1 *)(param_1 + 0x612c) = 0;
          goto LAB_004bb171;
        }
      }
    }
    *(undefined1 *)(param_1 + 0x612c) = 0;
  }
LAB_004bb171:
  FUN_004a2340(*(undefined4 *)(*(int *)(param_1 + 0x868) + 0x98));
  pcVar5 = *(code **)(**(int **)(param_1 + 0x868) + 0x50);
  if (*(int *)(param_1 + 0x114) < 0) {
    if (*(int *)(param_1 + 0x60dc) == 3) {
      (*pcVar5)(0);
    }
    else {
      (*pcVar5)(2);
      if (*(int *)(param_1 + 0x118) == -1) {
        *(undefined4 *)(*(int *)(param_1 + 0x868) + 0x2b8) = 0xffffffff;
      }
    }
  }
  else {
    (*pcVar5)(0);
    uVar2 = *(uint *)(param_1 + 0x114);
    if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x868 +
                (uVar2 & 0xf) * 0x6200) != 0) {
      *(undefined4 *)
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x868 +
                (uVar2 & 0xf) * 0x6200) + 0x2b8) = *(undefined4 *)(*(int *)(param_1 + 0x868) + 8);
    }
  }
  if (*(int *)(param_1 + 0x794) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x794) + 0xe0) = 0;
  }
  if ((*(int *)(param_1 + 0x790) != 0) &&
     (*(undefined4 *)(*(int *)(param_1 + 0x790) + 0xe0) = 0, DAT_0086193c != 0)) {
    if ((*(char *)(param_1 + 0x798) != '\0') &&
       ((*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94) && (*(int *)(param_1 + 0x30) == 1)))
       ) {
      *(undefined4 *)(*(int *)(param_1 + 0x790) + 0xe0) = 1;
    }
    if (*(int *)(*(int *)(param_1 + 0x790) + 0xe0) != 0) {
      FUN_004b44d0();
    }
  }
  return;
}

