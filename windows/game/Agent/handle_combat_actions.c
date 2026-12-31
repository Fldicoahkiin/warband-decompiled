// Agent::handle_combat_actions(float const&)  Windows 0x4d2d40

void __thiscall FUN_004d2d40(void *param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_4c;
  int local_48 [2];
  undefined1 local_40 [64];
  
  if (((*(int *)((int)param_1 + 0x270) == 2) && (DAT_00dd8048 == 1)) ||
     ((*(int *)((int)param_1 + 0x270) != 1 && (DAT_00dd8048 != 1)))) {
    FUN_004a9870();
  }
  piVar1 = (int *)((int)param_1 + 0x6e4);
  iVar5 = FUN_0049edc0(piVar1);
  pfVar3 = param_2;
  if (iVar5 == 0) {
    fVar2 = *(float *)((int)param_1 + 0x5e38) - *param_2 * 3.0;
    *(float *)((int)param_1 + 0x5e38) = fVar2;
    if (fVar2 < 0.0) {
      *(undefined4 *)((int)param_1 + 0x5e38) = 0;
    }
  }
  else {
    fVar2 = *param_2 * 3.0 + *(float *)((int)param_1 + 0x5e38);
    *(float *)((int)param_1 + 0x5e38) = fVar2;
    if (1.0 < fVar2) {
      *(undefined4 *)((int)param_1 + 0x5e38) = 0x3f800000;
    }
  }
  local_4c = -1;
  param_2 = (float *)0xffffffff;
  if (-1 < *piVar1) {
    FUN_0046ce50(piVar1,&local_4c,local_48);
    FUN_0046cfd0(piVar1,local_48,&param_2);
  }
  if (((((0x20 < (*(uint *)((int)param_1 + 0x6c8) & 0xfff)) && (-1 < *(int *)((int)param_1 + 0x6b4))
        ) && ((*(uint *)(**(int **)((int)param_1 + 0x714) + 0x98 +
                        *(int *)((int)param_1 + 0x6b4) * 0x134) & 0x400) != 0)) ||
      (0x3f < (*(uint *)((int)param_1 + 0x6f8) & 0xfff))) ||
     (((0x13 < *(int *)((int)param_1 + 0x6b4) && (*(int *)((int)param_1 + 0x6b4) < 0x19)) &&
      ((local_4c == 1 ||
       ((((iVar5 = *(int *)((int)param_1 + 0x834), -1 < iVar5 &&
          (-1 < *(int *)((int)param_1 + iVar5 * 8 + 0x7d4))) &&
         ((*(int *)((int)param_1 + 0x840) == 0 &&
          (((int)param_1 + iVar5 * 8 + 0x7d4 != 0 && (param_2 == (float *)0x5)))))) ||
        (param_2 == (float *)0x0)))))))) {
    *(undefined4 *)((int)param_1 + 0x5e00) = 0;
    if ((((DAT_008b8270 != 0) && (-1 < *(int *)((int)param_1 + 0x830))) &&
        (iVar5 = *(int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c), iVar5 != 0))
       && (*(int *)(iVar5 + 0x98) != 0)) {
      iVar5 = **(int **)(*(int *)(iVar5 + 0x9c) * 0x10 + 0x4c + iVar5);
      *(undefined1 *)(iVar5 + 0x154) = 0;
      *(undefined4 *)(iVar5 + 0x144) = 0xffffffff;
    }
    if ((-1 < *piVar1) && ((*(uint *)((int)param_1 + 0x6f8) & 0xfff) < 0x40)) {
      FUN_0046ce50(piVar1,&param_2,local_48);
      if ((param_2 == (float *)0x0) &&
         ((0x13 < *(int *)((int)param_1 + 0x6b4) && (*(int *)((int)param_1 + 0x6b4) < 0x19)))) {
        return;
      }
      param_2 = (float *)0xffffffc0;
      local_4c = 1;
      FUN_004abb90(&local_4c,&param_2);
    }
    *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
    return;
  }
  FUN_004a38d0(param_1,local_48,0);
  if (*(int *)((int)param_1 + 0x28) == 0) {
    param_2 = (float *)0x13;
    uVar6 = FUN_004accb0(&param_2);
    puVar7 = (undefined4 *)FUN_00417920(local_40,uVar6);
    puVar9 = (undefined4 *)((int)param_1 + 0x1f8);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar5 = local_48[0];
    if (local_48[0] < 0) {
      iVar5 = 0;
    }
    uVar8 = *(uint *)(iVar5 * 0xc38 + DAT_008b8554 + 0xbd0) & 0xff;
    if ((((uVar8 == 2) || (uVar8 == 3)) || (uVar8 == 4)) || (local_48[0] < 0)) {
      if (DAT_00dd8048 == 1) {
        if (*(int *)(DAT_008b829c + 0x94) == *(int *)((int)param_1 + 8)) {
          FUN_004b1f60(pfVar3);
        }
      }
      else {
        FUN_004bfa90(pfVar3);
      }
    }
    else {
      cVar4 = FUN_00490d70();
      if (cVar4 != '\0') {
        FUN_004d1830(pfVar3);
      }
    }
    cVar4 = FUN_00490d70();
    if ((cVar4 == '\0') && (-1 < *(int *)((int)param_1 + 0x60fc))) {
      FUN_00450c70(*(int *)((int)param_1 + 0x60fc));
      *(undefined4 *)((int)param_1 + 0x60fc) = 0xffffffff;
    }
    if ((DAT_00dd8048 != 1) || (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94))) {
      FUN_004b96c0();
    }
  }
  FUN_004ca8d0();
  return;
}

