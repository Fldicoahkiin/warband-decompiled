// Agent::get_ai_input(float, Control_rec&)  Windows 0x4c3330

void __thiscall FUN_004c3330(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  
  puVar6 = param_3;
  param_3[7] = *(undefined4 *)(param_1 + 0x5a10);
  param_3[8] = *(undefined4 *)(param_1 + 0x5a14);
  *(undefined4 *)(param_1 + 0x61c0) = *(undefined4 *)(param_1 + 0x5a00);
  FUN_004a5420();
  fVar11 = (float10)FUN_00629b1a();
  param_3 = (undefined4 *)(float)fVar11;
  FUN_004ac200(&param_3);
  iVar5 = DAT_008b84dc;
  uVar3 = DAT_008b84d8;
  bVar4 = false;
  if (*(int *)(param_1 + 0x5a3c) == 0) {
LAB_004c34dc:
    puVar6[8] = puVar6[8] | *(uint *)(param_1 + 0x5a60);
  }
  else {
    do {
      piVar1 = *(int **)(param_1 + 0x5a20);
      uVar7 = *(uint *)(param_1 + 0x5a38);
      if (piVar1 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar1;
      }
      if (*(uint *)(iVar8 + 0x14) <= uVar7) {
        if (piVar1 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar1;
        }
        uVar7 = uVar7 - *(int *)(iVar8 + 0x14);
      }
      if (piVar1 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar1;
      }
      iVar8 = *(int *)(*(int *)(iVar8 + 0x10) + uVar7 * 4);
      iVar2 = *(int *)(iVar8 + 0x2c);
      if ((iVar5 < iVar2) || ((iVar5 <= iVar2 && (uVar3 <= *(uint *)(iVar8 + 0x28))))) {
        if (!bVar4) goto LAB_004c34dc;
        break;
      }
      piVar1 = *(int **)(param_1 + 0x5a20);
      uVar7 = *(uint *)(param_1 + 0x5a38);
      if (piVar1 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar1;
      }
      if (*(uint *)(iVar8 + 0x14) <= uVar7) {
        if (piVar1 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar1;
        }
        uVar7 = uVar7 - *(int *)(iVar8 + 0x14);
      }
      if (piVar1 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar1;
      }
      puVar6[8] = puVar6[8] | *(uint *)(*(int *)(*(int *)(iVar8 + 0x10) + uVar7 * 4) + 0x20);
      puVar9 = puVar6;
      puVar10 = (undefined4 *)(param_1 + 0x5a40);
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      if (*(int *)(param_1 + 0x5a3c) != 0) {
        *(int *)(param_1 + 0x5a38) = *(int *)(param_1 + 0x5a38) + 1;
        if (*(uint *)(param_1 + 0x5a34) <= *(uint *)(param_1 + 0x5a38)) {
          *(undefined4 *)(param_1 + 0x5a38) = 0;
        }
        iVar8 = *(int *)(param_1 + 0x5a3c) + -1;
        *(int *)(param_1 + 0x5a3c) = iVar8;
        if (iVar8 == 0) {
          *(undefined4 *)(param_1 + 0x5a38) = 0;
        }
      }
      bVar4 = true;
    } while (*(int *)(param_1 + 0x5a3c) != 0);
  }
  piVar1 = (int *)(param_1 + 0x5dd0);
  if (*(int *)(param_1 + 0x5dd0) < 0) {
    puVar9 = (undefined4 *)(param_1 + 0x5dd8);
    if (-1 < *(int *)(param_1 + 0x5dd8)) {
      puVar6[8] = puVar6[8] & 0xfffc01ff;
      uVar3 = puVar6[8];
      if ((*(int *)(param_1 + 0x5e00) == 2) || (*(int *)(param_1 + 0x5e00) == 1)) {
        param_3 = (undefined4 *)
                  (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x5de0) * 2] -
                                            *(int *)(param_1 + 0x5dec)) -
                                            (uint)((uint)(&DAT_008b84c8)
                                                         [*(int *)(param_1 + 0x5de0) * 2] <
                                                  *(uint *)(param_1 + 0x5de8)),
                                            (&DAT_008b84c8)[*(int *)(param_1 + 0x5de0) * 2] -
                                            *(uint *)(param_1 + 0x5de8)) / (float10)100000.0);
        if (*(float *)(param_1 + 0x5ddc) <= (float)param_3) {
          *puVar9 = 0xffffffff;
        }
        else {
          uVar7 = FUN_0049f240(puVar9);
          puVar6[8] = uVar7 | uVar3;
        }
      }
      else {
        uVar7 = FUN_0049f240(puVar9);
        puVar6[8] = uVar7 | uVar3;
        *(undefined4 *)(param_1 + 0x5de8) = (&DAT_008b84c8)[*(int *)(param_1 + 0x5de0) * 2];
        *(undefined4 *)(param_1 + 0x5dec) = (&DAT_008b84cc)[*(int *)(param_1 + 0x5de0) * 2];
      }
    }
  }
  else {
    puVar6[8] = puVar6[8] & 0xfffc01ff;
    uVar3 = puVar6[8];
    if (*(int *)(param_1 + 0x5dfc) == 2) {
      *piVar1 = -1;
    }
    else if ((*(int *)(param_1 + 0x5dfc) != 1) || (*(int *)(param_1 + 0x5dd4) != 0)) {
      uVar7 = FUN_0049f1f0(piVar1);
      puVar6[8] = uVar7 | uVar3;
    }
  }
  if (*piVar1 == -2) {
    puVar6[8] = puVar6[8] & 0xffffe1ff;
    *piVar1 = -1;
  }
  if (*(int *)(param_1 + 0x5dd8) == -2) {
    puVar6[8] = puVar6[8] & 0xfffc1fff;
    *(undefined4 *)(param_1 + 0x5dd8) = 0xffffffff;
  }
  return;
}

