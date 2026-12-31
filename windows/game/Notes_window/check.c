// Notes_window::check(float)  Windows 0x60f880

/* WARNING: Removing unreachable block (ram,0x0060ffdc) */
/* WARNING: Removing unreachable block (ram,0x0060ff4d) */
/* WARNING: Removing unreachable block (ram,0x0060febe) */
/* WARNING: Removing unreachable block (ram,0x0060fe2f) */
/* WARNING: Removing unreachable block (ram,0x0060fda0) */
/* WARNING: Removing unreachable block (ram,0x0060fbc8) */
/* WARNING: Removing unreachable block (ram,0x0060fcc5) */
/* WARNING: Removing unreachable block (ram,0x0060fdd7) */
/* WARNING: Removing unreachable block (ram,0x0060fe66) */
/* WARNING: Removing unreachable block (ram,0x0060fef5) */
/* WARNING: Removing unreachable block (ram,0x0060ff84) */
/* WARNING: Removing unreachable block (ram,0x00610013) */

void __fastcall FUN_0060f880(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined1 auStack_36 [30];
  
  if (DAT_00870bf0 != 0) {
    if ((0.7 <= DAT_0086c2bc) ||
       (*(float *)(*(int *)(param_1 + 0x158) + 0x1b0) <=
        *(float *)(*(int *)(param_1 + 0x160) + 0x1b0))) {
      FUN_0057be20();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x15c) + 0x754) + 0x5c))();
    }
    else {
      FUN_0057be20();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x160) + 0x754) + 0x5c))();
    }
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x184) + 0x58))();
  if (cVar5 != '\0') {
    iVar1 = *(int *)(param_1 + 0x1a4);
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(param_1 + 0x1ac) - iVar1 >> 2;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x1a8);
    if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
      *puVar2 = *(undefined4 *)(param_1 + 0x1c0);
      *(undefined4 **)(param_1 + 0x1a8) = puVar2 + 1;
    }
    else {
      FUN_00438900();
    }
    iVar1 = *(int *)(param_1 + 0x1a4);
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(param_1 + 0x1ac) - iVar1 >> 2;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x1a8);
    if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
      *puVar2 = *(undefined4 *)(param_1 + 0x1c4);
      *(undefined4 **)(param_1 + 0x1a8) = puVar2 + 1;
    }
    else {
      FUN_00438900();
    }
    FUN_00438ce0();
    if (*(int *)(param_1 + 0x1c0) == *(int *)(param_1 + 0x1b0)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x15c) + 0x754);
      *(float *)(param_1 + 0x1c8) =
           (*(float *)(iVar1 + 0x1ac + *(int *)(iVar1 + 0x634) * 4) - *(float *)(iVar1 + 0x638)) *
           ((*(float *)(iVar1 + 700) - *(float *)(iVar1 + 0x2c0)) /
           (*(float *)(iVar1 + 0x2c4) - *(float *)(iVar1 + 0x2c0)));
    }
    FUN_005f42d0();
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x188) + 0x58))();
  if (cVar5 != '\0') {
    iVar1 = *(int *)(param_1 + 0x194);
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(param_1 + 0x19c) - iVar1 >> 2;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x198);
    if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
      *puVar2 = *(undefined4 *)(param_1 + 0x1c0);
      *(undefined4 **)(param_1 + 0x198) = puVar2 + 1;
    }
    else {
      FUN_00438900();
    }
    iVar1 = *(int *)(param_1 + 0x194);
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(param_1 + 0x19c) - iVar1 >> 2;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x198);
    if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
      *puVar2 = *(undefined4 *)(param_1 + 0x1c4);
      *(undefined4 **)(param_1 + 0x198) = puVar2 + 1;
    }
    else {
      FUN_00438900();
    }
    FUN_00438ce0();
    if (*(int *)(param_1 + 0x1c0) == *(int *)(param_1 + 0x1b8)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x15c) + 0x754);
      *(float *)(param_1 + 0x1c8) =
           (*(float *)(iVar1 + 0x1ac + *(int *)(iVar1 + 0x634) * 4) - *(float *)(iVar1 + 0x638)) *
           ((*(float *)(iVar1 + 700) - *(float *)(iVar1 + 0x2c0)) /
           (*(float *)(iVar1 + 0x2c4) - *(float *)(iVar1 + 0x2c0)));
    }
    FUN_005f42d0();
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))();
  if (cVar5 != '\0') {
    iVar1 = *(int *)(param_1 + 0x148);
    iVar4 = *(int *)(iVar1 + 0x324) * 4;
    iVar3 = *(int *)(iVar4 + *(int *)(iVar1 + 0x304));
    iVar1 = *(int *)(iVar4 + *(int *)(iVar1 + 0x2f4));
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    if ((-1 < *(int *)(param_1 + 0x1c0)) &&
       ((*(int *)(param_1 + 0x1c0) != iVar1 || (*(int *)(param_1 + 0x1c4) != iVar3)))) {
      FUN_004526c0();
      FUN_004526c0();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x15c) + 0x754);
    *(float *)(param_1 + 0x1c8) =
         (*(float *)(iVar1 + 0x1ac + *(int *)(iVar1 + 0x634) * 4) - *(float *)(iVar1 + 0x638)) *
         ((*(float *)(iVar1 + 700) - *(float *)(iVar1 + 0x2c0)) /
         (*(float *)(iVar1 + 0x2c4) - *(float *)(iVar1 + 0x2c0)));
    FUN_005f42d0();
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))();
  if (cVar5 != '\0') {
    iVar1 = *(int *)(param_1 + 0x150);
    iVar4 = *(int *)(iVar1 + 0x324) * 4;
    iVar3 = *(int *)(iVar4 + *(int *)(iVar1 + 0x2f4));
    iVar1 = *(int *)(iVar4 + *(int *)(iVar1 + 0x304));
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    if ((-1 < *(int *)(param_1 + 0x1c0)) &&
       ((*(int *)(param_1 + 0x1c0) != iVar3 || (*(int *)(param_1 + 0x1c4) != iVar1)))) {
      FUN_004526c0();
      FUN_004526c0();
    }
    if (*(int *)(param_1 + 0x1c0) == iVar3) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x15c) + 0x754);
      *(float *)(param_1 + 0x1c8) =
           (*(float *)(iVar1 + 0x1ac + *(int *)(iVar1 + 0x634) * 4) - *(float *)(iVar1 + 0x638)) *
           ((*(float *)(iVar1 + 700) - *(float *)(iVar1 + 0x2c0)) /
           (*(float *)(iVar1 + 0x2c4) - *(float *)(iVar1 + 0x2c0)));
    }
    FUN_005f42d0();
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x58))();
  if (cVar5 != '\0') {
    if (*(int *)(param_1 + 0x194) != *(int *)(param_1 + 0x198)) {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
    }
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    FUN_005f42d0();
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x178) + 0x58))();
  if (cVar5 != '\0') {
    if (*(int *)(param_1 + 0x194) != *(int *)(param_1 + 0x198)) {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
    }
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    FUN_005f42d0();
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x58))();
  if (cVar5 != '\0') {
    if (*(int *)(param_1 + 0x194) != *(int *)(param_1 + 0x198)) {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
    }
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    FUN_005f42d0(3);
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x170) + 0x58))();
  if (cVar5 != '\0') {
    if (*(int *)(param_1 + 0x194) != *(int *)(param_1 + 0x198)) {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
    }
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    FUN_005f42d0(4,0);
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x174) + 0x58))(0x10000);
  if (cVar5 != '\0') {
    if (*(int *)(param_1 + 0x194) != *(int *)(param_1 + 0x198)) {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
    }
    if (*(int *)(param_1 + 0x1a4) != *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a4);
    }
    FUN_005f42d0(5,0);
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x164) + 0x58))(0x10000);
  if (cVar5 != '\0') {
    *(undefined4 *)(DAT_00dd9b40 + 0x18) = *(undefined4 *)(DAT_00dd9b44 + 0x18);
    *(undefined4 *)(DAT_00dd9b40 + 4) = 1;
    FUN_00551890();
    return;
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x58))();
  if (cVar5 != '\0') {
    *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(param_1 + 0x1c4);
    FUN_00551890();
    return;
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x168) + 0x58))(0x10000);
  if (cVar5 != '\0') {
    *(undefined4 *)(DAT_00dd9b40 + 0x18) = *(undefined4 *)(DAT_00dd9b44 + 0x18);
    *(undefined4 *)(DAT_00dd9b40 + 4) = 0;
    FUN_00551890();
    return;
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x180) + 0x58))(0x10000);
  if ((cVar5 != '\0') || ((DAT_008e2498 == 0 && (DAT_008e2898 != 0)))) {
    if (*(int *)(param_1 + 0x18) == 100) {
      FUN_00608bf0(auStack_36 + -3);
      return;
    }
    FUN_00551890(*(int *)(param_1 + 0x18));
  }
  return;
}

