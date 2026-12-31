// Mission::add_agent_aux(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&, int, int, int, int*, int, int, Item&, Item const&, int)  Windows 0x518320

/* WARNING: Removing unreachable block (ram,0x005186df) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_00518320(int param_1,int param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
            uint param_7,undefined4 *param_8,undefined4 param_9,undefined4 *param_10,
            undefined4 param_11,uint param_12,undefined4 param_13,int param_14,int param_15,
            uint param_16,int *param_17,int *param_18,undefined4 param_19)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  float10 fVar9;
  char *pcVar10;
  float afStack_a0 [2];
  undefined1 uStack_95;
  uint local_94;
  
  if (param_16 == 0xffffffff) {
    param_16 = FUN_0050cdf0((int *)(param_1 + 4));
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (param_16 >> 4) * 4) +
                         (param_16 & 0xf) * 0x6200) + 4))();
  }
  else {
    FUN_0050ef10(param_16);
  }
  if (*param_18 == -1) {
    if (((DAT_00dd8048 == 3) || (DAT_00dd8048 == 1)) && (param_15 == DAT_00dd9d8c)) {
LAB_005183aa:
      *(uint *)(param_1 + 0x94) = param_16;
      *(undefined4 *)(param_1 + 0xc630) = *(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0xc634) = *(undefined4 *)(param_2 + 0x34);
      *(undefined4 *)(param_1 + 0xc638) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(param_1 + 0xc63c) = *(undefined4 *)(param_2 + 0x3c);
      if (DAT_00dd8048 != 0) {
        *(int *)(DAT_008b82a0 + 0x6e0) = param_4;
      }
      *(undefined4 *)(param_1 + 0x50920) = 0;
      *(undefined4 *)(param_1 + 0x50924) = 0;
      *(undefined4 *)(param_1 + 0x56928) = 0;
      *(undefined4 *)(param_1 + 0x5692c) = 0;
      *(undefined1 *)(param_1 + 0x480) = 1;
      if (DAT_00dd8048 == 0) goto LAB_0051846c;
    }
    else if (DAT_00dd8048 == 0) {
      if (param_4 != *(int *)(DAT_008b82a0 + 0x6e0)) goto LAB_0051846c;
      goto LAB_005183aa;
    }
    if (-1 < param_15) {
      (&DAT_00de9004)[param_15 * 0x4084] = param_16;
      (&DAT_00de9008)[param_15 * 0x10210] = 0;
    }
  }
LAB_0051846c:
  iVar8 = (param_16 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (param_16 >> 4) * 4);
  local_94 = param_16;
  FUN_0050adc0();
  *(int *)(iVar8 + 0x29c) = *param_18;
  *(int *)(iVar8 + 0x2a0) = param_18[1];
  *(uint *)(iVar8 + 0x7ac) = param_5;
  *(undefined4 *)(iVar8 + 0x7b0) = param_6;
  *(int *)(iVar8 + 0x298) = param_4;
  *(undefined4 *)(iVar8 + 0x2a8) = param_9;
  *(int *)(iVar8 + 0x38) = param_15;
  *(undefined4 *)(iVar8 + 0x2c) = *param_10;
  *(undefined4 *)(iVar8 + 0x5fec) = param_13;
  *(undefined4 *)(iVar8 + 0x5fc0) = param_11;
  iVar3 = 0;
  puVar7 = (undefined4 *)(iVar8 + 0x5fc4);
  do {
    *puVar7 = *(undefined4 *)(param_14 + iVar3 * 4);
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar3 < 10);
  if ((param_7 == 0xffffffff) || (param_7 < 8)) {
    *(uint *)(iVar8 + 0x7b4) = param_7;
  }
  *(undefined4 *)(iVar8 + 0x7b8) = *param_8;
  *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(iVar8 + 0x44) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(param_2 + 0x3c);
  if (DAT_00dd8048 != 1) {
    *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) + 0.3;
  }
  afStack_a0[0] = *(float *)(iVar8 + 0x40) / 20.0;
  fVar9 = (float10)FUN_00626f90((double)afStack_a0[0]);
  afStack_a0[0] = (float)fVar9;
  uVar4 = FUN_00624870();
  afStack_a0[0] = *(float *)(iVar8 + 0x44) / 20.0;
  *(undefined4 *)(iVar8 + 100) = uVar4;
  fVar9 = (float10)FUN_00626f90((double)afStack_a0[0]);
  afStack_a0[0] = (float)fVar9;
  uVar4 = FUN_00624870();
  afStack_a0[0] = *(float *)(iVar8 + 0x48) / 20.0;
  *(undefined4 *)(iVar8 + 0x68) = uVar4;
  fVar9 = (float10)FUN_00626f90((double)afStack_a0[0]);
  afStack_a0[0] = (float)fVar9;
  uVar4 = FUN_00624870();
  *(undefined4 *)(iVar8 + 0x6c) = uVar4;
  pfVar1 = (float *)(iVar8 + 0x10);
  *pfVar1 = *(float *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar8 + 0x18) = 0;
  *(undefined4 *)(iVar8 + 0x14) = uVar4;
  FUN_0040f340(pfVar1);
  fVar9 = (float10)FUN_00629b1a();
  afStack_a0[0] = (float)fVar9;
  *(float *)(iVar8 + 0x20) = afStack_a0[0];
  *(float *)(iVar8 + 0x61b8) = *pfVar1;
  *(undefined4 *)(iVar8 + 0x61bc) = *(undefined4 *)(iVar8 + 0x14);
  *(undefined4 *)(iVar8 + 0x61c0) = *(undefined4 *)(iVar8 + 0x18);
  *(undefined4 *)(iVar8 + 0x61c4) = *(undefined4 *)(iVar8 + 0x1c);
  fVar9 = (float10)FUN_00629b1a();
  afStack_a0[0] = (float)fVar9;
  FUN_00490e00();
  *(float *)(iVar8 + 0x61b4) = afStack_a0[0];
  if (*param_18 == -1) {
    iVar3 = param_4 * 0xfc8;
    *(undefined4 *)(iVar8 + 0x28) =
         *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x260 + iVar3);
    *(undefined4 *)(iVar8 + 0x7bc) =
         *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + iVar3);
    uVar6 = *(ushort *)(*(int *)(DAT_008b82a0 + 0x140f0) + iVar3 + 0x292) & 0xf;
    if ((int)DAT_02da7524 < (int)uVar6) {
      uVar6 = DAT_02da7524;
    }
    afStack_a0[0] =
         (float)(*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x270 + iVar3) + 0x23 + uVar6 * 2);
    *(float *)(iVar8 + 0x5ffc) = (float)(int)afStack_a0[0];
    if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + iVar3 + 0x248) & 0x10) == 0) {
      FUN_0049ee40();
      iVar3 = DAT_008b82a0;
      uVar6 = *(uint *)(DAT_008b82a0 + 0x6cc);
      if (param_5 == uVar6) {
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar6) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar6);
        }
        uVar6 = FUN_004a1f70();
        if (0.5 < *(float *)(*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x204 +
                            (uVar6 & 0xf) * 0x5d28)) {
          iVar3 = FUN_004a6120();
          afStack_a0[0] = (1.5 - *(float *)(iVar3 + 0x204)) * *(float *)(iVar8 + 0x6000);
          FUN_0049ee40();
        }
      }
    }
    else {
      FUN_0049ee40();
    }
  }
  else {
    *(undefined4 *)(iVar8 + 0x28) = 1;
    afStack_a0[0] = (float)FUN_004a1310();
    *(float *)(iVar8 + 0x5ffc) = (float)(int)afStack_a0[0];
    FUN_0049ee40();
    uVar4 = FUN_004a13d0();
    *(undefined4 *)(iVar8 + 0x854) = uVar4;
    uVar4 = FUN_004a13d0();
    *(undefined4 *)(iVar8 + 0x858) = uVar4;
    uVar4 = FUN_004a13d0();
    *(undefined4 *)(iVar8 + 0x85c) = uVar4;
    *(undefined4 *)(iVar8 + 0x118) = param_19;
    *(undefined4 *)(iVar8 + 0x11c) = param_19;
    *(undefined4 *)(iVar8 + 0x7b4) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x7b8) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x7bc) = 0xffffffff;
  }
  *(undefined4 *)(iVar8 + 0x5ff8) = *(undefined4 *)(iVar8 + 0x6000);
  *(undefined4 *)(iVar8 + 0x30) = 1;
  *(uint *)(iVar8 + 0x870) = param_12;
  *(undefined4 *)(iVar8 + 0x8e8) = 0;
  if ((param_12 & 0x10) != 0) {
    *(undefined4 *)(iVar8 + 0x8e8) = 1;
  }
  *(undefined4 *)(iVar8 + 0x5fc0) = param_11;
  if (*(int *)(iVar8 + 8) == *(int *)(param_1 + 0x94)) {
    *(uint *)(iVar8 + 0x34) = *(uint *)(iVar8 + 0x34) | 1;
    *(undefined4 *)(iVar8 + 0x270) = 2;
  }
  else if ((DAT_00dd8048 == 0) || (param_15 == -1)) {
    *(undefined4 *)(iVar8 + 0x270) = 1;
  }
  *(undefined4 *)(iVar8 + 0x30) = 1;
  iVar3 = 0;
  puVar7 = (undefined4 *)(iVar8 + 0x7d4);
  do {
    *puVar7 = 0xffffffff;
    *(undefined1 *)(iVar8 + 0x824 + iVar3) = 1;
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 2;
  } while (iVar3 < 10);
  FUN_00517cf0();
  *(uint *)(iVar8 + 0x8ec) = param_12;
  *param_17 = -1;
  piVar5 = (int *)FUN_00506060(afStack_a0,param_4,8,param_11,param_13,param_14,0,&uStack_95);
  iVar3 = *piVar5;
  *param_17 = iVar3;
  param_17[1] = piVar5[1];
  if (-1 < iVar3) {
    *(undefined4 *)(iVar8 + 0x114) = 0;
  }
  if (DAT_00dd8048 == 0) {
    if ((*(int *)(iVar8 + 8) == *(int *)(param_1 + 0x94)) &&
       (((*(byte *)(param_1 + 0xc5c0) & 1) != 0 ||
        ((*(uint *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) != 0)))) {
LAB_005189a9:
      FUN_004d8b10(1);
      FUN_004d8b10(0);
    }
  }
  else if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) goto LAB_005189a9;
  FUN_004cec30();
  *(undefined4 *)(iVar8 + 0x114) = 0xffffffff;
  if ((DAT_00dd8048 == 0) || ((DAT_00dd8048 != 1 && (-1 < *(int *)(iVar8 + 0x38))))) {
    uStack_95 = 0;
    FUN_004b73d0();
  }
  if (-1 < *(int *)(param_1 + 0x94)) {
    if ((*(char *)(param_1 + 0xc719) == '\0') || (cVar2 = FUN_004adcc0(iVar8), cVar2 == '\0')) {
      if ((*(char *)(param_1 + 0xc718) == '\0') || (cVar2 = FUN_004ade60(iVar8), cVar2 == '\0'))
      goto LAB_00518ad7;
      *(undefined1 *)(param_1 + 0xc718) = 0;
      pcVar10 = "ui_reinforcements_have_arrived";
    }
    else {
      *(undefined1 *)(param_1 + 0xc719) = 0;
      pcVar10 = "ui_new_enemies_have_arrived";
    }
    FUN_00452e60(pcVar10);
    FUN_0045b0b0();
    FUN_004591a0();
    FUN_00452ed0();
  }
LAB_00518ad7:
  if ((*(int *)(iVar8 + 8) == *(int *)(param_1 + 0x94)) && (-1 < *(int *)(param_1 + 0x94))) {
    FUN_004ca190();
    if (*(int *)(DAT_008b82a0 + 0x140d4) == 0) {
      FUN_004a47a0();
    }
    else {
      FUN_004a4870();
    }
  }
  _DAT_00dd1084 = (int)local_94 >> 0x1f;
  DAT_00dd1080 = local_94;
  _DAT_00dd108c = param_3 >> 0x1f;
  _DAT_00dd1088 = param_3;
  *(undefined1 *)(iVar8 + 0x798) = 0;
  piVar5 = (int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1cc + DAT_008b8594);
  if (0 < *piVar5) {
    iVar3 = 0;
    do {
      FUN_00488440(0xffffffe7);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar5);
  }
  return local_94;
}

