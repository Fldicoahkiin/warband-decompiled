// Mission::get_entry_troop(int, int&, int&, int&, int&, int&, int&)  Windows 0x50a240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0050a240(int param_1,uint param_2,uint *param_3,uint *param_4,int *param_5,int *param_6,
            int *param_7,uint *param_8)

{
  float fVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int local_4c;
  int iStack_44;
  uint local_40;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_24;
  int local_20;
  int iStack_1c;
  uint uStack_14;
  
  puVar13 = (uint *)(param_2 * 0x84 +
                    *(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b4 + DAT_008b8594));
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  *param_7 = -1;
  *param_8 = 0xffffffff;
  *param_5 = -1;
  iVar5 = ((int)puVar13[1] >> 0xc & 7U) - 1;
  *param_6 = iVar5;
  *param_7 = iVar5;
  local_4c = -1;
  local_20 = -1;
  if ((puVar13[1] & 0x10) == 0) {
    uVar7 = puVar13[1];
    if ((uVar7 & 4) == 0) {
      if ((uVar7 & 0xc0) == 0) {
        if ((uVar7 & 1) == 0) {
          if ((uVar7 & 2) == 0) {
            *param_3 = *(uint *)(DAT_008b82a0 + 0x6cc);
            *param_6 = 0;
          }
          else {
            iVar5 = FUN_00452460(param_1 + (0x2f03 - *(int *)(param_1 + 0xbc14)) * 4);
            *param_3 = *(uint *)(param_1 + 0xba08 + (iVar5 + *(int *)(param_1 + 0xbc14) * -0x80) * 4
                                );
            local_4c = 1 - *(int *)(param_1 + 0xbc14);
            *param_6 = 0;
          }
          *param_7 = 0;
        }
        else {
          iVar5 = FUN_00452460(param_1 + 0xbc08 + *(int *)(param_1 + 0xbc14) * 4);
          *param_3 = *(uint *)(param_1 + 0xb808 + (*(int *)(param_1 + 0xbc14) * 0x80 + iVar5) * 4);
          local_4c = *(int *)(param_1 + 0xbc14);
          *param_6 = 1;
          *param_7 = 1;
        }
      }
      else if (((((uVar7 & 0x40) == 0) || (*(int *)(param_1 + 0xbc10) != 0)) &&
               (((uVar7 & 0x80) == 0 || (*(int *)(param_1 + 0xbc10) != 1)))) &&
              ((*(int *)(param_1 + 0xbc10) != 2 ||
               (((*(int *)(param_1 + 0xbc14) != 1 || ((uVar7 & 0x40) == 0)) &&
                ((*(int *)(param_1 + 0xbc14) != 0 || ((uVar7 & 0x80) == 0)))))))) {
        local_20 = 1;
        iVar5 = FUN_00452460(param_1 + 0xbc08 + *(int *)(param_1 + 0xbc14) * 4);
        *param_3 = *(uint *)(param_1 + 0xb808 + (*(int *)(param_1 + 0xbc14) * 0x80 + iVar5) * 4);
        local_4c = *(int *)(param_1 + 0xbc14);
      }
      else {
        local_20 = 0;
        if (*(int *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d8 +
                    *(int *)(DAT_008b82a0 + 0x140f0)) == 0) {
          *param_3 = *(uint *)(DAT_008b82a0 + 0x6cc);
        }
        else {
          iVar5 = FUN_00452460(param_1 + (0x2f03 - *(int *)(param_1 + 0xbc14)) * 4);
          *param_3 = *(uint *)(param_1 + 0xba08 + (iVar5 + *(int *)(param_1 + 0xbc14) * -0x80) * 4);
          local_4c = 1 - *(int *)(param_1 + 0xbc14);
        }
      }
    }
    else if (*puVar13 == *(uint *)(param_1 + 0xb800)) {
      *param_5 = *(int *)(DAT_008b82a0 + 0x6e0);
    }
    else if (((*param_5 == -1) && (*(int *)(param_1 + 0xc5e8) == 0)) &&
            (iVar5 = 1, 1 < *(int *)(DAT_008b82a0 + 0x140f4))) {
      local_40 = 0xfc8;
      iVar9 = DAT_008b82a0;
      do {
        iVar12 = *(int *)(iVar9 + 0x140f0) + local_40;
        uVar7 = *(uint *)(iVar12 + 0x5d4);
        if ((((uVar7 & 0xffff) == *(uint *)(param_1 + 0xb7fc)) &&
            (((int)uVar7 >> 0x10 & 0xffU) == *puVar13)) && (*(int *)(iVar12 + 0x5d8) == 0)) {
          *param_5 = iVar5;
          iVar9 = DAT_008b82a0;
        }
        local_40 = local_40 + 0xfc8;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar9 + 0x140f4));
    }
  }
  else {
    iVar12 = param_2 * 100;
    piVar6 = (int *)FUN_00407060();
    *param_5 = *piVar6;
    iVar5 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
    iVar9 = *(int *)(iVar5 + 0x3c0 + iVar12);
    iVar5 = iVar5 + 0x3a4 + iVar12;
    if ((iVar9 != 0) && (iVar9 = iVar9 + -1, *(int *)(iVar5 + 0x1c) = iVar9, iVar9 == 0)) {
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    if (DAT_00dd8048 != 0) {
      piVar6 = (int *)FUN_00407060();
      *param_6 = *piVar6;
      piVar6 = (int *)FUN_00407060();
      *param_7 = *piVar6;
      iVar5 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
      iVar9 = *(int *)(iVar5 + 0x3e0 + iVar12);
      iVar5 = iVar5 + 0x3c4 + iVar12;
      if ((iVar9 != 0) && (iVar9 = iVar9 + -1, *(int *)(iVar5 + 0x1c) = iVar9, iVar9 == 0)) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
      iVar5 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) + 0x3e4 +
              iVar12;
      if ((*(int *)(iVar5 + 0x1c) != 0) &&
         (iVar9 = *(int *)(iVar5 + 0x1c) + -1, *(int *)(iVar5 + 0x1c) = iVar9, iVar9 == 0)) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
    }
    uVar7 = *(uint *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) + 0x404
                     + iVar12);
    if (uVar7 == 0xffff2f33) {
      *param_8 = *(int *)(DAT_008b82a0 + 4) * 0x93 + puVar13[7] * 0x13 +
                 *(int *)(param_1 + 0xb7fc) * 0x4f + param_2 * 0x25;
    }
    else {
      *param_8 = uVar7;
    }
  }
  iVar5 = DAT_008b82a0;
  uVar7 = *param_3;
  if (-1 < (int)uVar7) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar7) {
      FUN_00455da0("Hash vector failed at index %d",uVar7);
    }
    uVar7 = FUN_004a1f70(uVar7);
    iVar5 = (uVar7 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar7 >> 4) * 4);
    local_40 = *(uint *)(iVar5 + 0x250);
    uStack_34 = 0;
    iStack_24 = 1;
    if ((puVar13[1] & 0x1000000) != 0) {
      uStack_34 = local_40 - 1;
      local_40 = 0xffffffff;
      iStack_24 = -1;
    }
    iVar12 = FUN_00559ec0(0x112);
    uStack_14 = uStack_14 & 0xffffff00;
    uStack_2c = uStack_2c & 0xffffff00;
    uStack_30 = uStack_30 & 0xffffff00;
    iVar9 = 1;
    if (local_4c != -1) {
      iVar9 = *(int *)(param_1 + 0xbc08 + local_4c * 4);
    }
    if (-1 < (int)param_2) {
      *(undefined1 *)(param_2 + 0x569c0 + param_1) = 1;
    }
    iStack_38 = 0;
    if (0 < iVar9) {
      do {
        iVar8 = DAT_008b82a0;
        if (local_4c == -1) {
          uVar7 = *(uint *)(DAT_008b82a0 + 0x6cc);
        }
        else {
          uVar7 = *(uint *)(param_1 + 0xb808 + (local_4c * 0x80 + iStack_38) * 4);
        }
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar7) {
          FUN_00455da0("Hash vector failed at index %d",uVar7);
        }
        uVar7 = FUN_004a1f70(uVar7);
        iVar8 = (uVar7 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar7 >> 4) * 4)
        ;
        iStack_1c = 0;
        if (0 < *(int *)(iVar8 + 0x250)) {
          pbVar10 = (byte *)(*(int *)(iVar8 + 0x244) + 8);
          do {
            if ((*pbVar10 & 1) != 0) break;
            iStack_1c = iStack_1c + 1;
            pbVar10 = pbVar10 + 0x20;
          } while (iStack_1c < *(int *)(iVar8 + 0x250));
          if (0 < iStack_1c) {
            iStack_44 = 0;
            do {
              iVar2 = *(int *)(iStack_44 + 4 + *(int *)(iVar8 + 0x244));
              iVar11 = iVar2 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
              uVar7 = *(uint *)(iVar11 + 0x248) & 0x10;
              if ((uVar7 == 0) &&
                 (piVar6 = (int *)(*(int *)(iVar8 + 0x244) + iStack_44),
                 piVar6[4] + piVar6[3] < *piVar6)) {
                *(undefined1 *)(param_2 + 0x569c0 + param_1) = 0;
                if (((*(uint *)(iVar11 + 0x248) & 0x1000000) == 0) || ((puVar13[2] & 0x100) != 0)) {
                  if ((*(uint *)(iVar11 + 0x248) & 0x4000000) == 0) {
LAB_0050a978:
                    uStack_2c = CONCAT31(uStack_2c._1_3_,1);
                  }
                  else {
                    uStack_14 = CONCAT31(uStack_14._1_3_,1);
                  }
                }
                else {
                  uStack_30 = CONCAT31(uStack_30._1_3_,1);
                }
              }
              else if ((uVar7 != 0) && (*(int *)(iStack_44 + *(int *)(iVar8 + 0x244) + 0xc) == 0)) {
                if (iVar2 == *(int *)(DAT_008b82a0 + 0x6e0)) {
                  fVar1 = *(float *)(iVar2 * 0xfc8 + 0x2b8 + *(int *)(DAT_008b82a0 + 0x140f0));
                  fVar3 = _DAT_00a6f1b8;
                }
                else {
                  fVar1 = *(float *)(iVar2 * 0xfc8 + 0x2b8 + *(int *)(DAT_008b82a0 + 0x140f0));
                  fVar3 = _DAT_00a6f1b4;
                }
                if (fVar3 <= fVar1) {
                  *(undefined1 *)(param_2 + 0x569c0 + param_1) = 0;
                  if (*(int *)(iVar11 + 0xfa8) < 0) goto LAB_0050a978;
                  uStack_30 = CONCAT31(uStack_30._1_3_,1);
                }
              }
              iStack_44 = iStack_44 + 0x20;
              iStack_1c = iStack_1c + -1;
            } while (iStack_1c != 0);
          }
        }
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 < iVar9);
    }
    if ((*param_3 == *(uint *)(DAT_008b82a0 + 0x6cc)) &&
       (*(int *)(*(int *)(iVar5 + 0x244) + 0xc) == 0)) {
      *param_4 = 0;
      *param_5 = *(int *)(DAT_008b82a0 + 0x6e0);
      *(undefined4 *)(*(int *)(iVar5 + 0x244) + 0xc) = 1;
    }
    param_2 = uStack_34;
    if (uStack_34 != local_40) {
      iVar9 = uStack_34 << 5;
      do {
        if (*param_5 != -1) break;
        iVar2 = *(int *)(iVar9 + 4 + *(int *)(iVar5 + 0x244));
        iVar8 = iVar9 + *(int *)(iVar5 + 0x244);
        iVar11 = iVar2 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
        uVar7 = *(uint *)(iVar11 + 0x248) & 0x10;
        if (((((((uVar7 != 0) && (*(int *)(iVar8 + 0xc) == 0)) && (*(int *)(iVar11 + 0x5d8) == 0))
              && ((iVar2 == *(int *)(DAT_008b82a0 + 0x6e0) ||
                  (cVar4 = FUN_004fe2f0(iVar2), cVar4 == '\0')))) ||
             ((uVar7 == 0 &&
              (iVar2 = *(int *)(iVar5 + 0x244),
              *(int *)(iVar2 + 0x10 + iVar9) + *(int *)(iVar2 + 0xc + iVar9) <
              *(int *)(iVar2 + iVar9))))) &&
            (cVar4 = FUN_00501ab0(puVar13,iVar8,param_2,uStack_2c,uStack_14,uStack_30),
            cVar4 != '\0')) &&
           ((uVar7 != 0 ||
            (DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3,
            (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <=
            (float)(*(int *)(iVar9 + *(int *)(iVar5 + 0x244)) -
                   *(int *)(iVar9 + 0x10 + *(int *)(iVar5 + 0x244))) / (float)iVar12 + 0.25)))) {
          *param_4 = param_2;
          iVar8 = *(int *)(iVar9 + 4 + *(int *)(iVar5 + 0x244));
          *param_5 = iVar8;
          if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + iVar8 * 0xfc8) & 0x10) == 0) {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            *param_8 = DAT_0085f3a0 >> 0x10 & 0x7fff;
            if (((param_2 < 0x20) &&
                (iVar8 = *(int *)(iVar9 + 0xc + *(int *)(iVar5 + 0x244)), -1 < iVar8)) &&
               (iVar8 < 0x20)) {
              if (*param_3 != *(uint *)(DAT_008b82a0 + 0x6cc)) goto LAB_0050abf9;
              uVar7 = *(uint *)(DAT_008b82a0 + 0x16254 + (iVar8 + iVar9) * 4);
            }
            else {
              DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
              uVar7 = DAT_0085f3a0 >> 0x10 & 0x7fff;
            }
            *param_8 = uVar7;
          }
LAB_0050abf9:
          piVar6 = (int *)(iVar9 + 0xc + *(int *)(iVar5 + 0x244));
          *piVar6 = *piVar6 + 1;
        }
        param_2 = param_2 + iStack_24;
        iVar9 = iVar9 + iStack_24 * 0x20;
      } while (param_2 != local_40);
    }
  }
  if ((-1 < *param_5) &&
     (*(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d8 + *param_5 * 0xfc8) = 1,
     (*(uint *)(*param_5 * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0)) {
    *param_8 = 0xffffffff;
  }
  if (*param_6 == -1) {
    *param_6 = local_20;
    *param_7 = local_20;
  }
  return;
}

