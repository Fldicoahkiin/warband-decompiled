// Face_instance::build_meta_mesh(rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&, float*, int, int, int, int, float, float, bool)  Windows 0x517020

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_00517020(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
            int param_7,int param_8,int param_9,float param_10,float param_11,char param_12)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uStack_400a4;
  uint uStack_400a0;
  int iStack_4009c;
  longlong lStack_40098;
  undefined1 auStack_40090 [144];
  undefined1 auStack_40000 [262144];
  
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (*(int *)(param_1 + 0x188) == 0) {
    param_7 = -1;
  }
  else if (-1 < param_7) {
    param_7 = param_7 % *(int *)(param_1 + 0x188);
  }
  param_8 = param_8 % *(int *)(param_1 + 0x290);
  iStack_4009c = param_9;
  if (*(int *)(param_1 + 0x298) == 0) {
    iStack_4009c = -1;
  }
  if (*(int *)(param_1 + 0x294) == 0) {
    param_9 = -1;
  }
  iVar3 = FUN_004d93f0(0);
  *param_2 = iVar3;
  if ((param_7 < 0) || (*(int *)(param_1 + 0x188) <= param_7)) {
    param_7 = -1;
  }
  else {
    iVar3 = FUN_004d93f0(0);
    *param_3 = iVar3;
  }
  iVar3 = **(int **)(*param_2 + 0x4c);
  if (*(char *)(iVar3 + 0x1e8) == '\0') {
    iVar7 = FUN_0041eef0();
  }
  else {
    iVar7 = iVar3 + 0x1d8;
  }
  FUN_0050c240(((*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 6) * 2);
  if (*(char *)(iVar3 + 0x1e9) == '\0') {
    iVar7 = FUN_0041ee90();
  }
  else {
    iVar7 = iVar3 + 0x198;
  }
  FUN_0050c060(((*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 0x48) * 2);
  if (*(char *)(iVar3 + 0x1e9) == '\0') {
    iVar7 = FUN_00417a40();
  }
  else {
    iVar7 = iVar3 + 0x1b8;
  }
  FUN_0050c150(((*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 0x18) * 2);
  if (*(char *)(iVar3 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(iVar3 + 0xa0) + 0x1d8);
    *(undefined1 *)(iVar3 + 0x1e8) = 1;
  }
  FUN_0041c530();
  FUN_00514080(iVar3,0,param_5);
  FUN_0041cac0();
  FUN_00513c10(auStack_40000,&uStack_400a0,iVar3,1);
  FUN_00421ba0();
  if (*param_3 != 0) {
    FUN_005160b0(*param_3,param_7 * 0xa0 + *(int *)(param_1 + 0x14c),param_5);
    uVar6 = 0;
    if (*(int *)(*param_3 + 0x50) - *(int *)(*param_3 + 0x4c) >> 2 != 0) {
      do {
        FUN_00513c10(auStack_40000,&uStack_400a0,
                     *(undefined4 *)(*(int *)(*param_3 + 0x4c) + uVar6 * 4),0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(*param_3 + 0x50) - *(int *)(*param_3 + 0x4c) >> 2));
    }
  }
  iVar5 = *(int *)(iVar3 + 0x1a0) - *(int *)(iVar3 + 0x19c);
  lStack_40098 = (longlong)ROUND(param_10 * param_10 * 255.0);
  iVar7 = iVar5 >> 0x1f;
  uStack_400a4 = 0;
  if (iVar5 / 0x48 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      *(undefined1 *)(*(int *)(iVar3 + 0x19c) + 0x3f + iVar7) = 0;
      puVar1 = (uint *)(*(int *)(iVar3 + 0x19c) + 0x3c + iVar7);
      *puVar1 = *puVar1 | (int)lStack_40098 << 0x18;
      uStack_400a4 = uStack_400a4 + 1;
      iVar7 = iVar7 + 0x48;
    } while (uStack_400a4 < (uint)((*(int *)(iVar3 + 0x1a0) - *(int *)(iVar3 + 0x19c)) / 0x48));
  }
  uStack_400a0 = (int)lStack_40098 << 0x18 | 0xffffff;
  uStack_400a4 = 0xffffffff;
  if (-1 < param_8) {
    param_8 = param_8 * 0x130;
    *(undefined4 *)(iVar3 + 0x134) = *(undefined4 *)(param_8 + 0x90 + *(int *)(param_1 + 0x2c0));
    if (1 < *(int *)(*param_2 + 0x98)) {
      uStack_400a4 = 1;
      iVar3 = 0x10;
      do {
        *(undefined4 *)(**(int **)(*param_2 + 0x4c + iVar3) + 0x134) =
             *(undefined4 *)(param_8 + 0x94 + *(int *)(param_1 + 0x2c0));
        *(undefined4 *)(*(int *)(**(int **)(*param_2 + 0x4c + iVar3) + 0xa0) + 0x134) =
             *(undefined4 *)(param_8 + 0x94 + *(int *)(param_1 + 0x2c0));
        uStack_400a4 = uStack_400a4 + 1;
        iVar3 = iVar3 + 0x10;
      } while ((int)uStack_400a4 < *(int *)(*param_2 + 0x98));
    }
    uStack_400a4 = FUN_004fe0c0((void *)(*(int *)(param_1 + 0x2c0) + param_8),&param_11);
  }
  if ((((-1 < param_6) && (0 < *(int *)(param_1 + 0x28c))) && (0 < *(int *)(param_1 + 0x294))) &&
     ((param_6 < *(int *)(param_1 + 0x28c) && (-1 < param_9)))) {
    iVar3 = FUN_004d93f0(0);
    *param_4 = iVar3;
    if (param_12 != '\0') {
      lStack_40098 = CONCAT44(lStack_40098._4_4_,0x3f800000);
      FUN_00512e80(&lStack_40098);
    }
    FUN_005160b0(*param_4,param_6 * 0xa0 + *(int *)(param_1 + 0x15c),param_5);
  }
  if (*param_4 != 0) {
    if (param_9 < 0) {
      param_9 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x294) + -1;
      if (iVar3 < param_9) {
        param_9 = iVar3;
      }
    }
    piVar2 = *(int **)(*param_4 + 0x4c);
    uVar4 = FUN_0043d050(param_9 * 0x90 + *(int *)(param_1 + 0x2a0));
    *(undefined4 *)(*piVar2 + 0x134) = uVar4;
    *(uint *)(**(int **)(*param_4 + 0x4c) + 0x144) = uStack_400a4;
    *(uint *)(**(int **)(*param_4 + 0x4c) + 0x148) = uStack_400a0;
    if (1 < *(int *)(*param_4 + 0x98)) {
      iVar7 = 1;
      iVar3 = 0x10;
      do {
        *(undefined4 *)(**(int **)(*param_4 + 0x4c + iVar3) + 0x134) =
             *(undefined4 *)(**(int **)(*param_4 + 0x4c) + 0x134);
        *(uint *)(**(int **)(*param_4 + 0x4c + iVar3) + 0x144) = uStack_400a4;
        *(uint *)(**(int **)(*param_4 + 0x4c + iVar3) + 0x148) = uStack_400a0;
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar7 < *(int *)(*param_4 + 0x98));
    }
  }
  if (((*param_3 != 0) && (-1 < param_7)) &&
     ((-1 < iStack_4009c && (*(char *)(*(int *)(param_1 + 0x144) + 0x98 + param_7 * 0x9c) == '\0')))
     ) {
    FUN_004536e0(iStack_4009c * 0x90 + *(int *)(param_1 + 0x2b0));
    piVar2 = *(int **)(*param_3 + 0x4c);
    uVar4 = FUN_0043d050(auStack_40090);
    *(undefined4 *)(*piVar2 + 0x134) = uVar4;
    *(uint *)(**(int **)(*param_3 + 0x4c) + 0x144) = uStack_400a4;
    *(uint *)(**(int **)(*param_3 + 0x4c) + 0x148) = uStack_400a0;
    if (1 < *(int *)(*param_3 + 0x98)) {
      iVar7 = 1;
      iVar3 = 0x10;
      do {
        *(undefined4 *)(**(int **)(*param_3 + 0x4c + iVar3) + 0x134) =
             *(undefined4 *)(**(int **)(*param_3 + 0x4c) + 0x134);
        *(uint *)(**(int **)(*param_3 + 0x4c + iVar3) + 0x144) = uStack_400a4;
        *(uint *)(**(int **)(*param_3 + 0x4c + iVar3) + 0x148) = uStack_400a0;
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar7 < *(int *)(*param_3 + 0x98));
    }
    FUN_00452ed0();
  }
  return;
}

