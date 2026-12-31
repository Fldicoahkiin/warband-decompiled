// Mission::get_entry_troop(int, int&, int&, int&, int&, int&, int&)  Windows 0x50a240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0050a240(uint param_1,int param_2,uint *param_3,undefined4 *param_4,int *param_5,uint *param_6,
            uint *param_7,int *param_8,int *param_9,uint *param_10)

{
  float fVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iStack_44;
  int local_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_c;
  int iStack_8;
  
  puVar14 = (uint *)(param_2 * 0x84 +
                    *(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b4 + DAT_008b8594));
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  *param_7 = 0xffffffff;
  *param_8 = -1;
  *param_5 = -1;
  uVar5 = ((int)puVar14[1] >> 0xc & 7U) - 1;
  *param_6 = uVar5;
  *param_7 = uVar5;
  local_20 = 0xffffffff;
  if ((puVar14[1] & 0x10) == 0) {
    uVar5 = puVar14[1];
    if ((uVar5 & 4) == 0) {
      if ((uVar5 & 0xc0) == 0) {
        if ((uVar5 & 1) == 0) {
          if ((uVar5 & 2) == 0) {
            *param_3 = *(uint *)(DAT_008b82a0 + 0x6cc);
            *param_6 = 0;
          }
          else {
            iVar12 = FUN_00452460(param_1 + (0x2f03 - *(int *)(param_1 + 0xbc14)) * 4);
            *param_3 = *(uint *)(param_1 + 0xba08 +
                                (iVar12 + *(int *)(param_1 + 0xbc14) * -0x80) * 4);
            *param_6 = 0;
          }
          *param_7 = 0;
        }
        else {
          iVar12 = FUN_00452460(param_1 + 0xbc08 + *(int *)(param_1 + 0xbc14) * 4);
          *param_3 = *(uint *)(param_1 + 0xb808 + (*(int *)(param_1 + 0xbc14) * 0x80 + iVar12) * 4);
          *param_6 = 1;
          *param_7 = 1;
        }
      }
      else if (((((uVar5 & 0x40) == 0) || (*(int *)(param_1 + 0xbc10) != 0)) &&
               (((uVar5 & 0x80) == 0 || (*(int *)(param_1 + 0xbc10) != 1)))) &&
              ((*(int *)(param_1 + 0xbc10) != 2 ||
               (((*(int *)(param_1 + 0xbc14) != 1 || ((uVar5 & 0x40) == 0)) &&
                ((*(int *)(param_1 + 0xbc14) != 0 || ((uVar5 & 0x80) == 0)))))))) {
        local_20 = 1;
        iVar12 = FUN_00452460(param_1 + 0xbc08 + *(int *)(param_1 + 0xbc14) * 4);
        *param_3 = *(uint *)(param_1 + 0xb808 + (*(int *)(param_1 + 0xbc14) * 0x80 + iVar12) * 4);
      }
      else {
        local_20 = 0;
        if (*(int *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d8 +
                    *(int *)(DAT_008b82a0 + 0x140f0)) == 0) {
          *param_3 = *(uint *)(DAT_008b82a0 + 0x6cc);
        }
        else {
          iVar12 = FUN_00452460(param_1 + (0x2f03 - *(int *)(param_1 + 0xbc14)) * 4);
          *param_3 = *(uint *)(param_1 + 0xba08 + (iVar12 + *(int *)(param_1 + 0xbc14) * -0x80) * 4)
          ;
        }
      }
    }
    else if (*puVar14 == *(uint *)(param_1 + 0xb800)) {
      *param_5 = *(int *)(DAT_008b82a0 + 0x6e0);
    }
    else if (((*param_5 == -1) && (*(int *)(param_1 + 0xc5e8) == 0)) &&
            (iVar12 = 1, 1 < *(int *)(DAT_008b82a0 + 0x140f4))) {
      local_40 = 0xfc8;
      iVar9 = DAT_008b82a0;
      do {
        iVar13 = *(int *)(iVar9 + 0x140f0) + local_40;
        uVar5 = *(uint *)(iVar13 + 0x5d4);
        if ((((uVar5 & 0xffff) == *(uint *)(param_1 + 0xb7fc)) &&
            (((int)uVar5 >> 0x10 & 0xffU) == *puVar14)) && (*(int *)(iVar13 + 0x5d8) == 0)) {
          *param_5 = iVar12;
          iVar9 = DAT_008b82a0;
        }
        local_40 = local_40 + 0xfc8;
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(iVar9 + 0x140f4));
    }
  }
  else {
    iVar13 = param_2 * 100;
    piVar6 = (int *)FUN_00407060();
    *param_5 = *piVar6;
    iVar12 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
    iVar9 = *(int *)(iVar12 + 0x3c0 + iVar13);
    iVar12 = iVar12 + 0x3a4 + iVar13;
    if ((iVar9 != 0) && (iVar9 = iVar9 + -1, *(int *)(iVar12 + 0x1c) = iVar9, iVar9 == 0)) {
      *(undefined4 *)(iVar12 + 0x18) = 0;
    }
    if (DAT_00dd8048 != 0) {
      puVar7 = (uint *)FUN_00407060();
      *param_6 = *puVar7;
      puVar7 = (uint *)FUN_00407060();
      *param_7 = *puVar7;
      iVar12 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
      iVar9 = *(int *)(iVar12 + 0x3e0 + iVar13);
      iVar12 = iVar12 + 0x3c4 + iVar13;
      if ((iVar9 != 0) && (iVar9 = iVar9 + -1, *(int *)(iVar12 + 0x1c) = iVar9, iVar9 == 0)) {
        *(undefined4 *)(iVar12 + 0x18) = 0;
      }
      iVar12 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) + 0x3e4 +
               iVar13;
      if ((*(int *)(iVar12 + 0x1c) != 0) &&
         (iVar9 = *(int *)(iVar12 + 0x1c) + -1, *(int *)(iVar12 + 0x1c) = iVar9, iVar9 == 0)) {
        *(undefined4 *)(iVar12 + 0x18) = 0;
      }
    }
    iVar12 = *(int *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) + 0x404
                     + iVar13);
    if (iVar12 == -0xd0cd) {
      *param_8 = *(int *)(DAT_008b82a0 + 4) * 0x93 + puVar14[7] * 0x13 +
                 *(int *)(param_1 + 0xb7fc) * 0x4f + param_2 * 0x25;
    }
    else {
      *param_8 = iVar12;
    }
  }
  iVar12 = DAT_008b82a0;
  uVar5 = *param_3;
  if (-1 < (int)uVar5) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    iVar12 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar12 + 0x140b8) + ((int)uVar5 >> 4) * 4);
    uStack_38 = *(uint *)(iVar12 + 0x250);
    uStack_2c = 0;
    iStack_1c = 1;
    if ((puVar14[1] & 0x1000000) != 0) {
      uStack_2c = uStack_38 - 1;
      uStack_38 = 0xffffffff;
      iStack_1c = -1;
    }
    iVar13 = FUN_00559ec0(0x112);
    uStack_c = uStack_c & 0xffffff00;
    uStack_24 = uStack_24 & 0xffffff00;
    local_28 = param_1 & 0xffffff00;
    iVar9 = 1;
    if (iStack_44 != -1) {
      iVar9 = *(int *)(param_1 + 0xbc08 + iStack_44 * 4);
    }
    if (-1 < (int)param_4) {
      *(undefined1 *)((int)param_4 + param_1 + 0x569c0) = 1;
    }
    iStack_30 = 0;
    if (0 < iVar9) {
      do {
        iVar8 = DAT_008b82a0;
        if (iStack_44 == -1) {
          uVar5 = *(uint *)(DAT_008b82a0 + 0x6cc);
        }
        else {
          uVar5 = *(uint *)(param_1 + 0xb808 + (iStack_44 * 0x80 + iStack_30) * 4);
        }
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
        }
        uVar5 = FUN_004a1f70(uVar5);
        iVar8 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar5 >> 4) * 4)
        ;
        iStack_14 = 0;
        if (0 < *(int *)(iVar8 + 0x250)) {
          pbVar10 = (byte *)(*(int *)(iVar8 + 0x244) + 8);
          do {
            if ((*pbVar10 & 1) != 0) break;
            iStack_14 = iStack_14 + 1;
            pbVar10 = pbVar10 + 0x20;
          } while (iStack_14 < *(int *)(iVar8 + 0x250));
          if (0 < iStack_14) {
            iStack_3c = 0;
            do {
              iVar2 = *(int *)(iStack_3c + 4 + *(int *)(iVar8 + 0x244));
              iVar11 = iVar2 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
              uVar5 = *(uint *)(iVar11 + 0x248) & 0x10;
              if ((uVar5 == 0) &&
                 (piVar6 = (int *)(*(int *)(iVar8 + 0x244) + iStack_3c), param_1 = local_20,
                 piVar6[4] + piVar6[3] < *piVar6)) {
                *(undefined1 *)((int)param_4 + local_20 + 0x569c0) = 0;
                if (((*(uint *)(iVar11 + 0x248) & 0x1000000) == 0) ||
                   ((*(uint *)(iStack_8 + 8) & 0x100) != 0)) {
                  if ((*(uint *)(iVar11 + 0x248) & 0x4000000) == 0) {
LAB_0050a978:
                    uStack_24 = CONCAT31(uStack_24._1_3_,1);
                  }
                  else {
                    uStack_c = CONCAT31(uStack_c._1_3_,1);
                  }
                }
                else {
                  local_28 = CONCAT31(local_28._1_3_,1);
                }
              }
              else if ((uVar5 != 0) && (*(int *)(iStack_3c + *(int *)(iVar8 + 0x244) + 0xc) == 0)) {
                if (iVar2 == *(int *)(DAT_008b82a0 + 0x6e0)) {
                  fVar1 = *(float *)(iVar2 * 0xfc8 + 0x2b8 + *(int *)(DAT_008b82a0 + 0x140f0));
                  fVar3 = _DAT_00a6f1b8;
                }
                else {
                  fVar1 = *(float *)(iVar2 * 0xfc8 + 0x2b8 + *(int *)(DAT_008b82a0 + 0x140f0));
                  fVar3 = _DAT_00a6f1b4;
                }
                if (fVar3 <= fVar1) {
                  *(undefined1 *)((int)param_4 + param_1 + 0x569c0) = 0;
                  if (*(int *)(iVar11 + 0xfa8) < 0) goto LAB_0050a978;
                  local_28 = CONCAT31(local_28._1_3_,1);
                }
              }
              iStack_3c = iStack_3c + 0x20;
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
        }
        iStack_30 = iStack_30 + 1;
      } while (iStack_30 < iVar9);
    }
    if ((*param_5 == *(int *)(DAT_008b82a0 + 0x6cc)) &&
       (*(int *)(*(int *)(iVar12 + 0x244) + 0xc) == 0)) {
      *param_6 = 0;
      *param_7 = *(uint *)(DAT_008b82a0 + 0x6e0);
      *(undefined4 *)(*(int *)(iVar12 + 0x244) + 0xc) = 1;
    }
    param_4 = (undefined4 *)uStack_2c;
    if (uStack_2c != uStack_38) {
      iVar9 = uStack_2c << 5;
      do {
        if (*param_7 != 0xffffffff) break;
        iVar2 = *(int *)(iVar9 + 4 + *(int *)(iVar12 + 0x244));
        iVar8 = iVar9 + *(int *)(iVar12 + 0x244);
        iVar11 = iVar2 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
        uVar5 = *(uint *)(iVar11 + 0x248) & 0x10;
        if (((((((uVar5 != 0) && (*(int *)(iVar8 + 0xc) == 0)) && (*(int *)(iVar11 + 0x5d8) == 0))
              && ((iVar2 == *(int *)(DAT_008b82a0 + 0x6e0) ||
                  (cVar4 = FUN_004fe2f0(iVar2), cVar4 == '\0')))) ||
             ((uVar5 == 0 &&
              (iVar2 = *(int *)(iVar12 + 0x244),
              *(int *)(iVar2 + 0x10 + iVar9) + *(int *)(iVar2 + 0xc + iVar9) <
              *(int *)(iVar2 + iVar9))))) &&
            (cVar4 = FUN_00501ab0(iStack_8,iVar8,param_4,uStack_24,uStack_c,local_28), cVar4 != '\0'
            )) && ((uVar5 != 0 ||
                   (DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3,
                   (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <=
                   (float)(*(int *)(iVar9 + *(int *)(iVar12 + 0x244)) -
                          *(int *)(iVar9 + 0x10 + *(int *)(iVar12 + 0x244))) / (float)iVar13 + 0.25)
                   ))) {
          *param_6 = (uint)param_4;
          uVar5 = *(uint *)(iVar9 + 4 + *(int *)(iVar12 + 0x244));
          *param_7 = uVar5;
          if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + uVar5 * 0xfc8) & 0x10) == 0) {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            *param_10 = DAT_0085f3a0 >> 0x10 & 0x7fff;
            if (((param_4 < 0x20) &&
                (iVar8 = *(int *)(iVar9 + 0xc + *(int *)(iVar12 + 0x244)), -1 < iVar8)) &&
               (iVar8 < 0x20)) {
              if (*param_5 != *(int *)(DAT_008b82a0 + 0x6cc)) goto LAB_0050abf9;
              uVar5 = *(uint *)(DAT_008b82a0 + 0x16254 + (iVar8 + iVar9) * 4);
            }
            else {
              DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
              uVar5 = DAT_0085f3a0 >> 0x10 & 0x7fff;
            }
            *param_10 = uVar5;
          }
LAB_0050abf9:
          piVar6 = (int *)(iVar9 + 0xc + *(int *)(iVar12 + 0x244));
          *piVar6 = *piVar6 + 1;
        }
        param_4 = (undefined4 *)((int)param_4 + iStack_1c);
        iVar9 = iVar9 + iStack_1c * 0x20;
      } while (param_4 != (undefined4 *)uStack_38);
    }
  }
  if ((-1 < (int)*param_7) &&
     (*(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d8 + *param_7 * 0xfc8) = 1,
     (*(uint *)(*param_7 * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0)) {
    *param_10 = 0xffffffff;
  }
  if (*param_8 == -1) {
    *param_8 = iStack_18;
    *param_9 = iStack_18;
  }
  return;
}

