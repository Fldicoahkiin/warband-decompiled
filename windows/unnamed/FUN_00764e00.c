// FUN_00764e00  Windows 0x764e00

void FUN_00764e00(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 param_5
                 )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  LPVOID this;
  int iVar8;
  float10 fVar9;
  undefined4 *local_14;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  uint local_4;
  
  piVar3 = param_4;
  puVar6 = (undefined4 *)FUN_007632c0();
  iVar1 = *(int *)(param_2 + 8);
  local_c = (int *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    param_4[1] = 0;
  }
  iVar7 = FUN_00761550();
  if ((int)(local_4 & 0x3fffffff) < iVar7) {
    iVar8 = (local_4 & 0x3fffffff) * 2;
    if (iVar8 <= iVar7) {
      iVar8 = iVar7;
    }
    FUN_00645390(&local_c,iVar8,4);
  }
  iVar8 = 0;
  local_8 = iVar7;
  iVar7 = FUN_00761550();
  if (0 < iVar7) {
    do {
      local_c[iVar8] = iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  while( true ) {
    if ((puVar6 == (undefined4 *)0x0) || (local_8 < 1)) goto LAB_00764ff9;
    iVar7 = 0;
    fVar9 = (float10)FUN_00763080(*local_c * 0x10 + *(int *)(iVar1 + 0x38));
    param_4 = (int *)(float)fVar9;
    iVar8 = 1;
    if (1 < local_8) {
      do {
        fVar9 = (float10)FUN_00763080(local_c[iVar8] * 0x10 + *(int *)(iVar1 + 0x38));
        if ((float)param_4 < (float)fVar9) {
          iVar7 = iVar8;
          param_4 = (int *)(float)fVar9;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_8);
    }
    iVar8 = local_c[iVar7];
    local_8 = local_8 + -1;
    iVar2 = *(int *)(iVar1 + 0x38);
    local_c[iVar7] = local_c[local_8];
    iVar7 = FUN_00764c70(iVar8 * 0x10 + iVar2,&local_14,&local_10,param_5);
    if (iVar7 == 1) break;
    if (iVar7 == 3) {
      (**(code **)*puVar6)(1);
      puVar6 = local_10;
      puVar4 = local_14;
      if (piVar3 == (int *)0x0) {
        if (local_14 != (undefined4 *)0x0) {
          (**(code **)*local_14)(1);
        }
      }
      else if (local_14 != (undefined4 *)0x0) {
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_00645410(piVar3,4);
        }
        *(undefined4 **)(*piVar3 + piVar3[1] * 4) = puVar4;
        piVar3[1] = piVar3[1] + 1;
      }
    }
  }
  if (piVar3 == (int *)0x0) {
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
    }
  }
  else {
    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
      FUN_00645410(piVar3,4);
    }
    *(undefined4 **)(*piVar3 + piVar3[1] * 4) = puVar6;
    piVar3[1] = piVar3[1] + 1;
  }
  puVar6 = (undefined4 *)0x0;
LAB_00764ff9:
  if (param_3 == (undefined4 *)0x0) {
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
    }
  }
  else {
    *param_3 = puVar6;
  }
  uVar5 = local_4;
  if (-1 < (int)local_4) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_c,uVar5 * 4,0x18);
  }
  return;
}

