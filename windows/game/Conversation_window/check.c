// Conversation_window::check(float)  Windows 0x60cd90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0060cd90(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_14;
  float fStack_10;
  float fStack_c;
  float local_8;
  float local_4;
  
  FUN_0057b7b0();
  DAT_0087ab05 = 0;
  if (DAT_00870bf0 != 0) {
    FUN_0057be20((float)DAT_00870bf0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x29c) + 0x754) + 0x5c))(0x10000);
  }
  iVar3 = -1;
  local_14 = -1;
  local_8 = DAT_0086c2bc;
  local_4 = DAT_0086c2c0;
  if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
    fStack_10 = (DAT_0086c2bc - 0.5) * ((float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c))
                + 0.5;
    fStack_c = (DAT_0086c2c0 - 0.375) + 0.375;
    local_8 = fStack_10;
    local_4 = fStack_c;
  }
  if (((*(int *)(param_1 + 0x140) == 0) || (0.289 <= local_8)) || (local_4 <= 0.39)) {
    iVar5 = *(int *)(param_1 + 0x1318);
    if (((iVar5 == 0) || (*(float *)(iVar5 + 0x1ac) <= local_8)) ||
       (local_4 <= *(float *)(iVar5 + 0x1a0) + 0.1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (((*(int *)(param_1 + 0x1320) == *(int *)(DAT_008b82a0 + 0x6e0)) ||
      (*(int *)(DAT_008b82a0 + 0x195ec) == 0)) || (!bVar1)) {
    (**(code **)(**(int **)(param_1 + 0x12f4) + 0xd8))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x12f4) + 0xdc))();
    iVar5 = *(int *)(DAT_008b82a0 + 0x195e8);
    if ((iVar5 < -0x65) || (0x65 < iVar5)) {
      (**(code **)(**(int **)(param_1 + 0x12fc) + 0xd8))();
      (**(code **)(**(int **)(param_1 + 0x12f8) + 0xd8))();
    }
    else {
      fStack_10 = (float)(iVar5 + 100);
      local_8 = (float)(int)fStack_10 * 0.005 * 0.21000001 + 0.02;
      local_4 = 0.04;
      FUN_00456bf0(&local_8);
      (**(code **)(**(int **)(param_1 + 0x12fc) + 0xdc))();
      (**(code **)(**(int **)(param_1 + 0x12f8) + 0xdc))();
      (**(code **)(**(int **)(param_1 + 0x1314) + 0xd8))();
      (**(code **)(**(int **)(param_1 + 0x1314) + 0xdc))();
      cVar2 = FUN_00570150(0xe0);
      if ((cVar2 != '\0') || (cVar2 = FUN_00570150(0xfd), cVar2 != '\0')) {
        *(undefined4 *)(DAT_008b82a0 + 0x14384) = 1;
        iVar3 = 0x10;
        local_14 = 0x10;
        *(undefined4 *)(DAT_008b82a0 + 0x14388) = *(undefined4 *)(param_1 + 0x1320);
      }
    }
    if (*(char *)(DAT_008b82a0 + 0x198c0) != '\0') {
      iVar5 = 0;
      puVar4 = (undefined4 *)(param_1 + 0x1300);
      do {
        (**(code **)(*(int *)*puVar4 + 200))(&local_8,iVar5 + 0x195f0 + DAT_008b82a0);
        (**(code **)(*(int *)*puVar4 + 0xb8))((int)register0x00000010 + -0x18);
        iVar5 = iVar5 + 0x90;
        puVar4 = puVar4 + 1;
      } while (iVar5 < 0x2d0);
      *(undefined1 *)(DAT_008b82a0 + 0x198c0) = 0;
    }
  }
  *(undefined1 *)(DAT_008b829c + 0xc5ec) = 1;
  if (-1 < (int)DAT_02d55334) {
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (DAT_02d55334 >> 4) * 4) + 0x96c +
     (DAT_02d55334 & 0xf) * 0x6200) = *(undefined4 *)(DAT_008b829c + 0x94);
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (DAT_02d55334 >> 4) * 4) + 0x598c +
     (DAT_02d55334 & 0xf) * 0x6200) = 2;
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (DAT_02d55334 >> 4) * 4) + 0x5988 +
     (DAT_02d55334 & 0xf) * 0x6200) = 0;
    FUN_004d5320(0);
  }
  FUN_00518f80(param_2,0);
  if (-1 < *(int *)(DAT_008b829c + 0x94)) {
    FUN_004a47a0();
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4) + 0x61d4 +
     (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200) = 0;
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4) + 0x61d0 +
     (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200) = 0;
  }
  if (iVar3 == -1) {
    if (*(int *)(param_1 + 0x12a4) < 2) {
      if (((DAT_008e2814 != 0) || (DAT_008e2c14 == 0)) &&
         ((DAT_008e2888 != 0 || (DAT_008e2c88 == 0)))) goto LAB_0060d26e;
      FUN_005ccda0(0xfffffffe,&local_14);
    }
    else {
      iVar3 = 0;
      puVar4 = (undefined4 *)(param_1 + 0x2a4);
      do {
        cVar2 = (**(code **)(*(int *)*puVar4 + 0x58))(0x10000);
        if ((cVar2 != '\0') && (iVar3 < *(int *)(param_1 + 0x12a4))) {
          FUN_005ccda0(iVar3,&local_14);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < 0x400);
    }
    iVar3 = local_14;
  }
LAB_0060d26e:
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_005d7090();
  }
  if (iVar3 == 1) {
LAB_0060d4ff:
    if ((-1 < (int)DAT_02d55334) && ((int)DAT_02d55334 < *(int *)(DAT_008b829c + 8))) {
      iVar5 = (DAT_02d55334 & 0xf) * 0x6200;
      iVar3 = (DAT_02d55334 >> 4) * 4;
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar3) + 4 + iVar5) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar3) + 0x96c + iVar5) =
             0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x18) == 100) {
      FUN_00608bf0(&param_2);
      return;
    }
    FUN_00551890(*(int *)(param_1 + 0x18));
    return;
  }
  if (DAT_008619a4 != 0) {
    bVar1 = false;
    if (((-1 < DAT_00dd87a8) && (*(int *)(&DAT_008e2494 + DAT_00dd87a8 * 4) != 0)) &&
       ((&DAT_008e2894)[DAT_00dd87a8] == 0)) {
      bVar1 = true;
    }
    if (((((-1 < DAT_00dd87ac) && (*(int *)(&DAT_008e2494 + DAT_00dd87ac * 4) != 0)) &&
         ((&DAT_008e2894)[DAT_00dd87ac] == 0)) || (bVar1)) && (DAT_00a6f36c == 0))
    goto LAB_0060d4ff;
  }
  if (iVar3 == 0x10) {
    *(undefined4 *)(DAT_00dd9b44 + 0x18) = 0xc;
    param_2 = 0x15;
    FUN_00551890();
    return;
  }
  if (iVar3 == 4) {
    cVar2 = FUN_004fd400();
    if (cVar2 == '\0') {
      FUN_00502c10();
    }
    *(undefined4 *)(DAT_00dd9b0c + 0x18) = 0xc;
    *(int *)(DAT_00dd9b0c + 0x14) = DAT_02d5532c;
    *(undefined4 *)(DAT_00dd9b0c + 4) = 2;
    param_2 = 7;
    FUN_00551890();
    return;
  }
  if (iVar3 == 3) {
    *(int *)(param_1 + 0x131c) = DAT_02d5532c;
  }
  else if (iVar3 != 2) {
    if ((((iVar3 != 5) && (iVar3 != 7)) && (iVar3 != 6)) && ((iVar3 != 9 && (iVar3 != 10)))) {
      if ((iVar3 == 0xb) || (iVar3 == 0xc)) {
        DAT_00dd9b1c[6] = 0xc;
        DAT_00dd9b1c[5] = DAT_02d5532c;
        DAT_00dd9b1c[1] = (iVar3 != 0xb) + 1;
        (**(code **)(*DAT_00dd9b1c + 0x18))();
        param_2 = 0xb;
        FUN_00551890();
        return;
      }
      return;
    }
    *(undefined4 *)(DAT_00dd9b10 + 0x18) = 0xc;
    if ((iVar3 == 5) || ((iVar3 == 7 || (iVar3 == 6)))) {
      *(undefined4 *)(DAT_00dd9b10 + 0x10) = DAT_02d55330;
    }
    else {
      *(undefined4 *)(DAT_00dd9b10 + 0x10) = 0xffffffff;
      *(int *)(DAT_00dd9b10 + 0x14) = DAT_02d5532c;
    }
    iVar5 = 0;
    if (iVar3 == 5) {
      iVar5 = 1;
    }
    else if (iVar3 == 7) {
      iVar5 = iVar3;
    }
    else if (iVar3 == 6) {
      iVar5 = iVar3;
    }
    else if (iVar3 == 9) {
      iVar5 = 2;
    }
    else if (iVar3 == 10) {
      iVar5 = 3;
    }
    *(int *)(DAT_00dd9b10 + 4) = iVar5;
    param_2 = 8;
    FUN_00551890();
    return;
  }
  *(undefined4 *)(DAT_00dd9b0c + 0x18) = 0xc;
  iVar5 = *(int *)(DAT_008b82a0 + 0x14370);
  if (*(int *)(DAT_008b82a0 + 0x14370) == 0) {
    iVar5 = DAT_02d5532c;
  }
  *(int *)(DAT_00dd9b0c + 0x14) = iVar5;
  *(uint *)(DAT_00dd9b0c + 4) = (-(uint)(iVar3 != 3) & 0xfffffffd) + 4;
  param_2 = 7;
  FUN_00551890();
  return;
}

