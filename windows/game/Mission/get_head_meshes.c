// Mission::get_head_meshes(int const&, unsigned int, rglMeta_mesh**, unsigned long long const*, unsigned long long const*, bool, bool, int&, bool)  Windows 0x4f6380

void FUN_004f6380(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,char param_6,
                 char param_7,undefined4 *param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_10;
  int *local_c;
  undefined4 local_8;
  int *local_4;
  
  piVar6 = param_1;
  bVar4 = false;
  if ((param_2 != (int *)0xffffffff) && (param_5 != param_4)) {
    iVar10 = 0;
    piVar8 = param_5;
    do {
      if (3 < iVar10) break;
      if ((*piVar8 != *(int *)(((int)param_4 - (int)param_5) + (int)piVar8)) ||
         (piVar8[1] != *(int *)(((int)param_4 - (int)param_5) + 4 + (int)piVar8))) {
        bVar4 = true;
      }
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 2;
    } while (!bVar4);
  }
  DAT_02d54838 = *param_1;
  if (DAT_02d54838 < 0) {
    DAT_02d54838 = 0;
  }
  else if (DAT_02d54858 <= DAT_02d54838) {
    DAT_02d54838 = DAT_02d54858 + -1;
  }
  if ((param_2 == (int *)0xffffffff) || (!bVar4)) {
    FUN_005037b0(param_4);
  }
  else {
    if ((DAT_008b7fb0 == '\0') && (DAT_02d54858 == 2)) {
      uVar3 = *(undefined4 *)(&DAT_02d552e0 + ((uint)param_2 & 0xf) * 4);
      iVar10 = ((uint)param_2 & 0xf) * 2;
      iVar9 = (iVar10 + *param_1) * 0xc;
      piVar8 = (int *)(&DAT_02d54960 + iVar9);
      local_c = (int *)(&DAT_02d54964 + iVar9);
      param_2 = (int *)(&DAT_02d54968 + iVar9);
      local_4 = piVar8;
      if (*(int *)(&DAT_02d54960 + iVar9) == 0) {
LAB_004f6527:
        piVar7 = param_5;
        piVar1 = param_4;
        FUN_00506900(param_4,param_5,uVar3);
        piVar8 = local_4;
        iVar9 = 0;
        iVar11 = (int)piVar1 - (int)piVar7;
        do {
          iVar2 = iVar9 + (*piVar6 + iVar10) * 4;
          *(undefined4 *)(&DAT_02d54ae0 + iVar2 * 8) = *(undefined4 *)(iVar11 + (int)piVar7);
          *(undefined4 *)(&DAT_02d54ae4 + iVar2 * 8) = *(undefined4 *)(iVar11 + 4 + (int)piVar7);
          iVar2 = iVar9 + (*piVar6 + iVar10) * 4;
          *(int *)(&DAT_02d54ee0 + iVar2 * 8) = *piVar7;
          piVar1 = piVar7 + 1;
          iVar9 = iVar9 + 1;
          piVar7 = piVar7 + 2;
          *(int *)(&DAT_02d54ee4 + iVar2 * 8) = *piVar1;
        } while (iVar9 < 4);
        if (param_6 != '\0') {
          DAT_02d54834 = -1;
        }
        FUN_005177c0(DAT_00a6f258 != 0,param_9,local_4,local_c,param_2);
      }
      else {
        if ((*param_2 == 0) && (param_6 == '\0')) {
          iVar9 = (iVar10 + *param_1) * 0x20;
          FUN_00506900(&DAT_02d54ae0 + iVar9,&DAT_02d54ee0 + iVar9,uVar3);
          uVar5 = DAT_02d54830;
          if (DAT_02d54834 != -1) {
            DAT_02d54830 = 0xffffffff;
            local_8 = uVar5;
            param_1 = (int *)0x0;
            local_10 = 0;
            FUN_005177c0(DAT_00a6f258 != 0,param_9,&param_1,&local_10,param_2);
            if (param_1 != (int *)0x0) {
              FUN_0043ea00();
              FUN_00624159(param_1);
            }
            if (local_10 != 0) {
              FUN_0043ea00();
              FUN_00624159(local_10);
            }
            DAT_02d54830 = local_8;
          }
        }
        if (*piVar8 == 0) goto LAB_004f6527;
        iVar10 = (*piVar6 + iVar10) * 0x20;
        FUN_00506900(&DAT_02d54ae0 + iVar10,&DAT_02d54ee0 + iVar10,uVar3);
        if (param_6 != '\0') {
          DAT_02d54834 = -1;
        }
        if (param_7 != '\0') {
          DAT_02d54830 = 0xffffffff;
        }
      }
      iVar10 = FUN_004d93f0(1);
      piVar6 = param_3;
      *param_3 = iVar10;
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      if (((param_7 == '\0') && ((DAT_0085f3a0 >> 0x10 & 0x7fff) % 7 != 0)) && (*local_c != 0)) {
        iVar10 = FUN_004d93f0(1);
      }
      else {
        iVar10 = 0;
      }
      piVar6[1] = iVar10;
      if ((param_6 == '\0') && (*param_2 != 0)) {
        iVar10 = FUN_004d93f0(1);
      }
      else {
        iVar10 = 0;
      }
      piVar6[2] = iVar10;
      if ((*piVar8 != 0) && (param_1 = (int *)0x0, 0 < *(int *)(*piVar6 + 0x98))) {
        iVar10 = 0;
        do {
          uVar12 = 0;
          if (*(int *)(*piVar6 + 0x50 + iVar10) - *(int *)(*piVar6 + 0x4c + iVar10) >> 2 != 0) {
            do {
              iVar9 = *(int *)(*(int *)(*piVar8 + 0x4c + iVar10) + uVar12 * 4);
              if (*(char *)(iVar9 + 0x1e9) != '\0') {
                FUN_0041ea40(iVar9);
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < (uint)(*(int *)(*piVar6 + 0x50 + iVar10) -
                                     *(int *)(*piVar6 + 0x4c + iVar10) >> 2));
          }
          param_1 = (int *)((int)param_1 + 1);
          iVar10 = iVar10 + 0x10;
        } while ((int)param_1 < *(int *)(*piVar6 + 0x98));
      }
      if ((piVar6[1] != 0) && (iVar10 = 0, 0 < *(int *)(piVar6[1] + 0x98))) {
        iVar9 = 0;
        do {
          uVar12 = 0;
          if (*(int *)(piVar6[1] + 0x50 + iVar9) - *(int *)(piVar6[1] + 0x4c + iVar9) >> 2 != 0) {
            do {
              iVar11 = *(int *)(*(int *)(*local_c + 0x4c + iVar9) + uVar12 * 4);
              if (*(char *)(iVar11 + 0x1e9) != '\0') {
                FUN_0041ea40(iVar11);
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < (uint)(*(int *)(piVar6[1] + 0x50 + iVar9) -
                                     *(int *)(piVar6[1] + 0x4c + iVar9) >> 2));
          }
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0x10;
        } while (iVar10 < *(int *)(piVar6[1] + 0x98));
      }
      if ((piVar6[2] != 0) && (iVar10 = 0, 0 < *(int *)(piVar6[2] + 0x98))) {
        iVar9 = 0;
        do {
          uVar12 = 0;
          if (*(int *)(piVar6[2] + 0x50 + iVar9) - *(int *)(piVar6[2] + 0x4c + iVar9) >> 2 != 0) {
            do {
              iVar11 = *(int *)(*(int *)(*param_2 + 0x4c + iVar9) + uVar12 * 4);
              if (*(char *)(iVar11 + 0x1e9) != '\0') {
                FUN_0041ea40(iVar11);
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < (uint)(*(int *)(piVar6[2] + 0x50 + iVar9) -
                                     *(int *)(piVar6[2] + 0x4c + iVar9) >> 2));
          }
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0x10;
        } while (iVar10 < *(int *)(piVar6[2] + 0x98));
      }
      goto LAB_004f6884;
    }
    FUN_00506900(param_4,param_5,param_2);
  }
  if (param_6 != '\0') {
    DAT_02d54834 = -1;
  }
  if (param_7 != '\0') {
    DAT_02d54830 = 0xffffffff;
  }
  FUN_005177c0(DAT_00a6f258 != 0,param_9,param_3,param_3 + 1,param_3 + 2);
LAB_004f6884:
  *param_8 = *(undefined4 *)
              (*(int *)(DAT_02d54838 * 0x2fc + 0x2c0 + DAT_02d5484c) + 0x98 + DAT_02d54844 * 0x130);
  return;
}

