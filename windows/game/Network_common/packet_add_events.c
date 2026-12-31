// Network_common::packet_add_events(int const&, Network_buffer&, int const&, Packet_contents_rec*, double const&, short&)  Windows 0x47d620

uint FUN_0047d620(int *param_1,int *param_2,int *param_3,undefined4 param_4,double *param_5,
                 undefined2 *param_6)

{
  double dVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  byte bVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  float local_4;
  
  piVar7 = param_2;
  piVar5 = param_1;
  local_c = 0x28a0 - param_2[0x17b];
  uVar9 = *param_2 - *param_3;
  local_18 = 0;
  local_10 = 0;
  param_2._0_1_ = 1;
  local_14 = 0;
  if (uVar9 != 0) {
    do {
      local_14 = local_14 + 1;
      uVar9 = uVar9 >> 1;
    } while (uVar9 != 0);
    if (0 < local_14) goto LAB_0047d66e;
  }
  local_14 = 1;
LAB_0047d66e:
  iVar10 = *param_1;
  iVar12 = iVar10 * 0x10210;
  param_1 = (int *)0x0;
  local_8 = &DAT_00dd9df0 + iVar10 * 0x4084;
  iVar10 = *(int *)(&DAT_00de9084 + iVar12) - *(int *)(&DAT_00de9080 + iVar12) >> 0x1f;
  if ((*(int *)(&DAT_00de9084 + iVar12) - *(int *)(&DAT_00de9080 + iVar12)) / 0x228 + iVar10 !=
      iVar10) {
    param_3 = (int *)0x0;
    do {
      iVar10 = (int)param_3;
      if ((byte)param_2 == 0) break;
      iVar2 = *(int *)(*(int *)(&DAT_00de9080 + iVar12) + 0x210 + (int)param_3);
      iVar11 = *(int *)(&DAT_00de9080 + iVar12) + (int)param_3;
      if ((iVar2 == 0) || (iVar3 = *(int *)(iVar11 + 0x21c), iVar3 == 0)) {
LAB_0047d74b:
        if (*(int *)(iVar11 + 0x218) != 0) {
          if (*(int *)(iVar11 + 0x218) != 1) goto LAB_0047d7cf;
          local_4 = (float)*(int *)(iVar11 + 0x214);
          if (*(int *)(iVar11 + 0x214) < 0) {
            local_4 = local_4 + 4.2949673e+09;
          }
          if (iVar2 != 0) {
            fVar4 = (float)(int)local_8[0x3c7f];
            if ((int)local_8[0x3c7f] < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            if (fVar4 < local_4) goto LAB_0047d7cf;
          }
        }
        iVar10 = FUN_0047d1f0(iVar11);
        if (((short)local_18 < 0xfa) && (iVar10 + local_10 < local_c)) {
          local_18 = local_18 + 1;
          local_10 = iVar10 + local_10;
        }
        else {
          param_2._0_1_ = 0;
        }
      }
      else {
        dVar1 = *(double *)(iVar11 + 0x220);
        if (iVar3 == 1) {
          dVar1 = dVar1 + 0.6;
        }
        else if (iVar3 == 2) {
          dVar1 = dVar1 + 0.3;
        }
        else if (iVar3 == 3) {
          dVar1 = dVar1 + 0.15;
        }
        if (*param_5 <= dVar1) goto LAB_0047d74b;
        FUN_0047db50(&param_3,*(int *)(&DAT_00de9080 + iVar12) + (int)param_3);
        param_1 = (int *)((int)param_1 - 1);
        param_3 = (int *)(iVar10 + -0x228);
      }
LAB_0047d7cf:
      iVar12 = *piVar5 * 0x10210;
      param_3 = (int *)((int)param_3 + 0x228);
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < (uint)((*(int *)(&DAT_00de9084 + iVar12) - *(int *)(&DAT_00de9080 + iVar12))
                             / 0x228));
  }
  bVar6 = (byte)param_2;
  *param_6 = (short)local_18;
  if (((byte)param_2 == 0) && ((DAT_00dd8048 == 2 || (DAT_00dd8048 == 3)))) {
    param_3 = (int *)0xffffffff;
    param_1 = (int *)0xffffffff;
    FUN_0047daa0(&param_1,&DAT_0087c2dc,&param_3);
  }
  param_3 = (int *)0xffffffff;
  FUN_0047daa0(&local_18,&DAT_0087c2dc,&param_3);
  param_3 = (int *)(piVar7[0x17b] + 4);
  FUN_0046d550(&param_3);
  param_1 = (int *)(local_14 + -1);
  param_3 = (int *)0x4;
  FUN_0046d6b0(piVar7[0x17a],piVar7 + 0x17c,&param_1,&param_3);
  uVar8 = param_4;
  piVar7[0x17b] = piVar7[0x17b] + 4;
  iVar10 = *piVar5 * 0x10210;
  uVar9 = (*(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10)) / 0x228;
  iVar12 = 0;
  param_3 = (int *)0x0;
  if (uVar9 == 0) {
    return (uint)bVar6;
  }
  do {
    if ((short)local_18 < 1) break;
    iVar10 = *(int *)(&DAT_00de9080 + iVar10) + iVar12;
    if (*(int *)(iVar10 + 0x210) == 0) {
      *(int *)(iVar10 + 0x210) = *piVar7;
      *(int *)(*(int *)(&DAT_00de9080 + *piVar5 * 0x10210) + 0x214 + iVar12) = *piVar7;
      *(double *)(*(int *)(&DAT_00de9080 + *piVar5 * 0x10210) + 0x220 + iVar12) = *param_5;
      FUN_0047d200(*(int *)(&DAT_00de9080 + *piVar5 * 0x10210) + iVar12,piVar7,&local_14,uVar8);
LAB_0047da40:
      local_18 = local_18 + -1;
    }
    else {
      if (*(int *)(iVar10 + 0x218) == 0) {
        FUN_0047d200(iVar10,piVar7,&local_14,uVar8);
        *(int *)(*(int *)(&DAT_00de9080 + *piVar5 * 0x10210) + 0x214 + iVar12) = *piVar7;
        goto LAB_0047da40;
      }
      if (*(int *)(iVar10 + 0x218) == 1) {
        param_1 = (int *)(float)*(int *)(iVar10 + 0x214);
        if (*(int *)(iVar10 + 0x214) < 0) {
          param_1 = (int *)((float)param_1 + 4.2949673e+09);
        }
        fVar4 = (float)(int)local_8[0x3c7f];
        if ((int)local_8[0x3c7f] < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        if ((float)param_1 <= fVar4) {
          *(int *)(iVar10 + 0x210) = *piVar7;
          FUN_0047d200(*(int *)(&DAT_00de9080 + *piVar5 * 0x10210) + iVar12,piVar7,&local_14,uVar8);
          *(int *)(*(int *)(&DAT_00de9080 + *piVar5 * 0x10210) + 0x214 + iVar12) = *piVar7;
          goto LAB_0047da40;
        }
      }
    }
    iVar10 = *piVar5 * 0x10210;
    param_3 = (int *)((int)param_3 + 1);
    uVar9 = (*(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10)) / 0x228;
    iVar12 = iVar12 + 0x228;
  } while (param_3 < uVar9);
  return CONCAT31((int3)(uVar9 >> 8),(byte)param_2);
}

