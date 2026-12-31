// Mission::get_head_meshes(int const&, unsigned int, rglMeta_mesh**, unsigned long long const*, unsigned long long const*, bool, bool, int&, bool)  macOS 0x100a32da4

void FUN_100a32da4(int *param_1,uint param_2,long *param_3,long param_4,long param_5,
                  undefined4 param_6,char param_7,undefined4 *param_8,undefined1 param_9)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  char cVar12;
  void *local_70;
  void *local_68;
  undefined4 local_5c;
  long local_58;
  ulong local_50;
  int *local_48;
  void *local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  bVar6 = false;
  if ((param_2 != 0xffffffff) && (param_5 != param_4)) {
    uVar10 = 0;
    bVar6 = false;
    do {
      if (*(long *)(param_5 + uVar10 * 8) != *(long *)(param_4 + uVar10 * 8)) {
        bVar6 = true;
      }
    } while ((uVar10 < 3) && (uVar10 = uVar10 + 1, !bVar6));
  }
  iVar4 = *param_1;
  DAT_1037df828 = 0;
  if ((-1 < iVar4) && (DAT_1037df828 = DAT_1037df850 + -1, iVar4 < DAT_1037df850)) {
    DAT_1037df828 = iVar4;
  }
  cVar12 = (char)param_6;
  if ((param_2 == 0xffffffff) || (!bVar6)) {
    FUN_10090db10(&DAT_1037df820,param_4);
    if (cVar12 != '\0') {
      DAT_1037df824 = -1;
    }
    if (param_7 != '\0') {
      DAT_1037df820 = 0xffffffff;
    }
  }
  else {
    if ((DAT_1037df850 == 2) && ((~DAT_10384b98c & 1) != 0)) {
      local_50 = (ulong)(param_2 & 0xf);
      uVar8 = *(undefined4 *)(&DAT_1037e0458 + local_50 * 4);
      lVar7 = (long)*param_1;
      lVar11 = local_50 * 0x30;
      plVar1 = (long *)(&DAT_1037df958 + lVar7 * 0x18 + lVar11);
      plVar2 = (long *)(lVar11 + 0x1037df960 + lVar7 * 0x18);
      plVar3 = (long *)(lVar11 + 0x1037df968 + lVar7 * 0x18);
      local_58 = param_5;
      local_48 = param_1;
      local_34 = param_6;
      if (plVar3[-2] == 0) {
LAB_100a330fa:
        FUN_100a33a4e(&DAT_1037df820,param_4,local_58,uVar8);
        lVar7 = (long)*local_48 * 0x20 + local_50 * 0x40;
        lVar11 = 0;
        do {
          *(undefined8 *)(&DAT_1037dfc58 + lVar11 * 8 + lVar7) =
               *(undefined8 *)(param_4 + lVar11 * 8);
          *(undefined8 *)(&DAT_1037e0058 + lVar11 * 8 + lVar7) =
               *(undefined8 *)(local_58 + lVar11 * 8);
          lVar11 = lVar11 + 1;
        } while (lVar11 != 4);
        if ((char)local_34 != '\0') {
          DAT_1037df824 = -1;
        }
        FUN_1009321a8(&DAT_1037df820,DAT_1014b36c8 != 0,param_9,plVar1,plVar2,plVar3);
      }
      else {
        if (((*plVar3 == 0) && (cVar12 == '\0')) &&
           (local_38 = uVar8,
           FUN_100a33a4e(&DAT_1037df820,&DAT_1037df820 + local_50 * 0x10 + lVar7 * 8 + 0x10e,
                         &DAT_1037df820 + local_50 * 0x10 + lVar7 * 8 + 0x20e), uVar8 = local_38,
           DAT_1037df824 != -1)) {
          local_5c = DAT_1037df820;
          DAT_1037df820 = 0xffffffff;
          local_70 = (void *)0x0;
          local_68 = (void *)0x0;
          FUN_1009321a8(&DAT_1037df820,DAT_1014b36c8 != 0,param_9,&local_70,&local_68,plVar3);
          if (local_70 != (void *)0x0) {
            local_40 = local_70;
            FUN_10090b22e();
            operator_delete(local_40);
            local_70 = (void *)0x0;
          }
          if (local_68 != (void *)0x0) {
            local_40 = local_68;
            FUN_10090b22e();
            operator_delete(local_40);
            local_68 = (void *)0x0;
          }
          DAT_1037df820 = local_5c;
          uVar8 = local_38;
        }
        if (*plVar1 == 0) goto LAB_100a330fa;
        FUN_100a33a4e(&DAT_1037df820,&DAT_1037df820 + local_50 * 0x10 + (long)*local_48 * 8 + 0x10e,
                      &DAT_1037df820 + local_50 * 0x10 + (long)*local_48 * 8 + 0x20e,uVar8);
        if ((char)local_34 != '\0') {
          DAT_1037df824 = -1;
        }
        if (param_7 != '\0') {
          DAT_1037df820 = 0xffffffff;
        }
      }
      lVar7 = FUN_1008dc33c(*plVar1,1);
      *param_3 = lVar7;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar9 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      lVar7 = 0;
      if ((uVar9 != ((uVar9 - uVar9 / 7 >> 1) + uVar9 / 7 >> 2) * 7) && (param_7 == '\0')) {
        if (*plVar2 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = FUN_1008dc33c(*plVar2,1);
        }
      }
      param_3[1] = lVar7;
      if (((char)local_34 == '\0') && (*plVar3 != 0)) {
        lVar7 = FUN_1008dc33c(*plVar3,1);
      }
      else {
        lVar7 = 0;
      }
      param_3[2] = lVar7;
      if ((*plVar1 != 0) && (lVar7 = *param_3, 0 < *(int *)(lVar7 + 0xc0))) {
        lVar11 = 0;
        do {
          if (*(long *)(lVar7 + 0x50 + lVar11 * 0x18) != *(long *)(lVar7 + 0x48 + lVar11 * 0x18)) {
            uVar10 = 0;
            do {
              lVar5 = *(long *)(*(long *)(*plVar1 + 0x48 + lVar11 * 0x18) + uVar10 * 8);
              if (*(char *)(lVar5 + 0x231) != '\0') {
                *(long *)(*(long *)(*(long *)(lVar7 + 0x48 + lVar11 * 0x18) + uVar10 * 8) + 0xb0) =
                     lVar5;
                lVar7 = *param_3;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < (ulong)(*(long *)(lVar7 + 0x50 + lVar11 * 0x18) -
                                      *(long *)(lVar7 + 0x48 + lVar11 * 0x18) >> 3));
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < *(int *)(lVar7 + 0xc0));
      }
      lVar7 = param_3[1];
      if ((lVar7 != 0) && (0 < *(int *)(lVar7 + 0xc0))) {
        lVar11 = 0;
        do {
          if (*(long *)(lVar7 + 0x50 + lVar11 * 0x18) != *(long *)(lVar7 + 0x48 + lVar11 * 0x18)) {
            uVar10 = 0;
            do {
              lVar5 = *(long *)(*(long *)(*plVar2 + 0x48 + lVar11 * 0x18) + uVar10 * 8);
              if (*(char *)(lVar5 + 0x231) != '\0') {
                *(long *)(*(long *)(*(long *)(lVar7 + 0x48 + lVar11 * 0x18) + uVar10 * 8) + 0xb0) =
                     lVar5;
                lVar7 = param_3[1];
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < (ulong)(*(long *)(lVar7 + 0x50 + lVar11 * 0x18) -
                                      *(long *)(lVar7 + 0x48 + lVar11 * 0x18) >> 3));
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < *(int *)(lVar7 + 0xc0));
      }
      lVar7 = param_3[2];
      if ((lVar7 != 0) && (0 < *(int *)(lVar7 + 0xc0))) {
        lVar11 = 0;
        do {
          if (*(long *)(lVar7 + 0x50 + lVar11 * 0x18) != *(long *)(lVar7 + 0x48 + lVar11 * 0x18)) {
            uVar10 = 0;
            do {
              lVar5 = *(long *)(*(long *)(*plVar3 + 0x48 + lVar11 * 0x18) + uVar10 * 8);
              if (*(char *)(lVar5 + 0x231) != '\0') {
                *(long *)(*(long *)(*(long *)(lVar7 + 0x48 + lVar11 * 0x18) + uVar10 * 8) + 0xb0) =
                     lVar5;
                lVar7 = param_3[2];
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < (ulong)(*(long *)(lVar7 + 0x50 + lVar11 * 0x18) -
                                      *(long *)(lVar7 + 0x48 + lVar11 * 0x18) >> 3));
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < *(int *)(lVar7 + 0xc0));
      }
      goto LAB_100a330b6;
    }
    FUN_100a33a4e(&DAT_1037df820,param_4,param_5,param_2);
    if (cVar12 != '\0') {
      DAT_1037df824 = -1;
    }
    if (param_7 != '\0') {
      DAT_1037df820 = 0xffffffff;
    }
  }
  FUN_1009321a8(&DAT_1037df820,DAT_1014b36c8 != 0,param_9,param_3,param_3 + 1,param_3 + 2);
LAB_100a330b6:
  *param_8 = *(undefined4 *)
              (*(long *)(DAT_1037df838 + 0x428 + (long)DAT_1037df828 * 0x478) + 0xa8 +
              (long)DAT_1037df834 * 0x150);
  return;
}

