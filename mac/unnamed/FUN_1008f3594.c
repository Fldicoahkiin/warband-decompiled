// FUN_1008f3594  macOS 0x1008f3594

void FUN_1008f3594(long param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  float *pfVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  int iVar9;
  undefined4 uVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  
  if (0 < (int)param_3[0x18]) {
    *(int *)(param_3 + 0x18) = (int)param_3[0x18] + -1;
    return;
  }
  FUN_1008f386c(param_1,*param_3,0,0xffffffff);
  if (*param_3 == 0) {
    if (*(char *)((long)param_2 + 0x241) == '\0') {
      iVar9 = ((int)param_2[0x13] - *(int *)((long)param_2 + 0x8c)) - *(int *)((long)param_2 + 0x84)
      ;
      uVar10 = (undefined4)param_2[0x10];
      uVar1 = (undefined4)param_2[0x11];
    }
    else {
      iVar9 = (*(int *)((long)param_2 + 0xb4) - (int)param_2[0x15]) - (int)param_2[0x14];
      uVar10 = *(undefined4 *)((long)param_2 + 0x9c);
      uVar1 = *(undefined4 *)((long)param_2 + 0xa4);
    }
    _glViewport(uVar10,iVar9,uVar1);
  }
  iVar9 = (int)param_3[0x15];
  if (iVar9 == 0) {
    plVar6 = param_3 + 3;
    if ((long *)param_3[3] != (long *)0x0) {
      plVar6 = (long *)param_3[3];
    }
    iVar9 = FUN_1008f39dc(*(undefined8 *)(param_1 + 0xca20),plVar6);
    *(int *)(param_3 + 0x15) = iVar9;
  }
  *(int *)(param_1 + 0x40) = iVar9;
  lVar3 = *(long *)(param_1 + 0xca20);
  *(int *)(lVar3 + 0x314) = iVar9;
  *(undefined8 *)(lVar3 + 0x308) = 0;
  *(undefined4 *)(lVar3 + 0x310) = 0;
  (**(code **)PTR____glewUseProgram_100c10780)();
  FUN_1008f3aee(5,*(undefined8 *)(param_1 + 0xca20));
  iVar9 = *(int *)((long)param_3 + 0xc4);
  if (0 < iVar9) {
    uVar8 = 0;
    do {
      iVar2 = *(int *)((long)param_3 + uVar8 * 4 + 0xac);
      if ((long)iVar2 == -1) {
        plVar6 = param_2;
LAB_1008f3703:
        lVar3 = *plVar6;
        if (lVar3 != 0) {
          if (((*(byte *)(lVar3 + 0xbb) & 0x10) == 0) || (*(int *)(lVar3 + 0xf4) != 2)) {
            if (*(char *)(lVar3 + 0xac) == '\0') {
              uVar10 = 0;
            }
            else {
              uVar10 = **(undefined4 **)(lVar3 + 0xd8);
            }
          }
          else {
            uVar10 = *(undefined4 *)(lVar3 + 0xf8);
          }
          FUN_100903712(uVar8 & 0xffffffff,uVar10,(&DAT_1014b2758)[uVar8],0);
          iVar9 = *(int *)((long)param_3 + 0xc4);
        }
      }
      else if (iVar2 != -2) {
        plVar6 = param_2 + 1;
        if (iVar2 != -3) {
          plVar6 = *(long **)(param_2[4] + (long)iVar2 * 8);
        }
        goto LAB_1008f3703;
      }
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)iVar9);
  }
  plVar6 = param_2 + 0x11;
  plVar7 = (long *)((long)param_2 + 0x8c);
  if (*param_3 != 0) {
    plVar7 = (long *)((long)param_3 + 0xc);
    plVar6 = param_3 + 1;
  }
  plVar11 = (long *)((long)param_2 + 0xa4);
  plVar4 = param_2 + 0x15;
  if (*param_3 != 0 || *(char *)((long)param_2 + 0x241) == '\0') {
    plVar11 = plVar6;
    plVar4 = plVar7;
  }
  fVar13 = 1.0 / (float)(int)*plVar11;
  fVar12 = 1.0 / (float)(int)*plVar4;
  lVar3 = *(long *)(param_1 + 0xca20);
  pfVar5 = *(float **)(lVar3 + 0x98);
  if (pfVar5 == (float *)0x0) {
    pfVar5 = operator_new__(0x40);
    *(float **)(lVar3 + 0x98) = pfVar5;
  }
  *pfVar5 = fVar13 * 0.5;
  pfVar5[1] = fVar12 * 0.5;
  pfVar5[2] = fVar13;
  pfVar5[3] = fVar12;
  *(undefined4 *)(lVar3 + 0x7c) = 1;
  FUN_100a53888(*(undefined8 *)(param_1 + 0xca20));
  FUN_1008f4138();
  return;
}

