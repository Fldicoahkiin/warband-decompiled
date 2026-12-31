// Game::tick(float)  Windows 0x5dec80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005dec80(int param_1,float param_2)

{
  uint *puVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float *pfVar11;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [144];
  
  uVar8 = 1;
  if (*(char *)(param_1 + 0x6e8) != '\0') {
    *(undefined4 *)(param_1 + 0x16250) = 0;
    return;
  }
  if ((*(char *)(param_1 + 0x14220) != '\0') || (0.0 < *(float *)(param_1 + 0x14350))) {
    if (*(int *)(param_1 + 0x1435c) == 0) {
      local_94 = 10.0;
    }
    else {
      local_94 = (float)*(int *)(param_1 + 0x1435c);
    }
    uVar8 = 0x10001;
    fVar2 = _DAT_00a6f18c * param_2 * local_94;
    *(float *)(param_1 + 0x16250) = fVar2;
    *(float *)(param_1 + 0x14350) = *(float *)(param_1 + 0x14350) - fVar2;
  }
  else if (*(int *)(param_1 + 0x14224) == 0) {
    *(undefined4 *)(param_1 + 0x16250) = 0;
  }
  else if (*(int *)(param_1 + 0x14224) == 2) {
    param_2 = _DAT_00a6f18c * param_2;
    *(float *)(param_1 + 0x16250) = param_2;
    if ((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) {
      *(float *)(param_1 + 0x16250) = param_2 * 10.0;
    }
  }
  else {
    iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
    iVar7 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
    local_9c = *(float *)(iVar6 + 0x130) - *(float *)(iVar7 + 800);
    local_98 = *(float *)(iVar6 + 0x134) - *(float *)(iVar7 + 0x324);
    fVar10 = (float10)FUN_004320d0();
    if (fVar10 == (float10)0.0) {
      iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
      if (*(int *)(iVar6 + 0x2d0) == 10) {
        iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
        iVar6 = FUN_00548280(*(undefined4 *)(iVar6 + 0x2d4));
        if (iVar6 != 0) {
          iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
          FUN_004a6120(*(undefined4 *)(iVar6 + 0x2d4));
          cVar4 = FUN_00559a30();
          if (cVar4 != '\0') {
            iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
            FUN_004a6120(*(undefined4 *)(iVar6 + 0x2d4));
            cVar4 = FUN_00589280();
            if (cVar4 == '\0') {
              iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
              iVar6 = FUN_004a6120(*(undefined4 *)(iVar6 + 0x2d4));
              if (*(int *)(iVar6 + 0x2d0) != 8) goto LAB_005dee41;
            }
          }
        }
      }
      *(undefined4 *)(param_1 + 0x16250) = 0;
    }
    else {
LAB_005dee41:
      *(float *)(param_1 + 0x16250) = _DAT_00a6f18c * param_2;
    }
  }
  local_9c = *(float *)(param_1 + 0x16250);
  _DAT_008b84f8 = FUN_006248a6();
  _DAT_008613ac = (float)extraout_ST0;
  lVar3 = _DAT_008b84f8 + CONCAT44(DAT_008b84d4,DAT_008b84d0);
  DAT_008b84d0 = (undefined4)lVar3;
  DAT_008b84d4 = (undefined4)((ulonglong)lVar3 >> 0x20);
  *(undefined4 *)(param_1 + 0x14378) = 0;
  FUN_0051c2e0(uVar8);
  FUN_00488620(uVar8);
  if ((DAT_00a6f254 == 0) &&
     (*(int *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0xfb0 + *(int *)(param_1 + 0x140f0)) == -1)) {
    fVar10 = (float10)FUN_00448e90();
    if ((float10)1.0 < fVar10) {
      FUN_00448e50(0xc0000000);
      local_9c = -NAN;
      FUN_00452e60("ui_party_has_nothing_to_eat");
      pfVar11 = &local_9c;
      uVar8 = FUN_0045b0b0(local_90);
      FUN_0056f640(uVar8,pfVar11);
      FUN_00452ed0();
    }
  }
  uVar5 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar5) {
    FUN_00455da0("Hash vector failed at index %d",uVar5);
  }
  uVar5 = FUN_004a1f70(uVar5);
  *(undefined1 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x260 + (uVar5 & 0xf) * 0x5d28)
       = 1;
  local_98 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)
                     ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                               *(uint *)(param_1 + 0x14398)));
  local_9c = (float)((float10)CONCAT44(local_98,(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                                *(uint *)(param_1 + 0x14398)) / (float10)100000.0);
  iVar6 = FUN_00624870();
  fVar10 = extraout_ST0_00;
  if (*(int *)(param_1 + 0x143a0) < iVar6) {
    FUN_00591d10();
    fVar10 = (float10)100000.0;
    *(int *)(param_1 + 0x143a0) = iVar6;
  }
  local_98 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)
                     ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                               *(uint *)(param_1 + 0x14398)));
  local_9c = (float)((float10)CONCAT44(local_98,(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                                *(uint *)(param_1 + 0x14398)) / fVar10);
  iVar6 = FUN_00624870();
  fVar10 = extraout_ST0_01;
  if (*(int *)(param_1 + 0x143a4) < iVar6) {
    FUN_005920b0();
    fVar10 = (float10)100000.0;
    *(int *)(param_1 + 0x143a4) = iVar6;
  }
  local_98 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)
                     ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                               *(uint *)(param_1 + 0x14398)));
  local_9c = (float)((float10)CONCAT44(local_98,(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                                *(uint *)(param_1 + 0x14398)) / fVar10);
  iVar6 = FUN_00624870();
  if (*(int *)(param_1 + 0x143a8) < iVar6) {
    *(int *)(param_1 + 0x143a8) = iVar6;
  }
  local_98 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)
                     ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                               *(uint *)(param_1 + 0x14398)));
  local_9c = (float)((float10)CONCAT44(local_98,(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                                *(uint *)(param_1 + 0x14398)) / extraout_ST0_02);
  iVar6 = FUN_00624870();
  if (*(int *)(param_1 + 0x143ac) < iVar6) {
    *(int *)(param_1 + 0x143ac) = iVar6;
  }
  local_98 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)
                     ) - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                               *(uint *)(param_1 + 0x14398)));
  local_9c = (float)((float10)CONCAT44(local_98,(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                                *(uint *)(param_1 + 0x14398)) / extraout_ST0_03);
  iVar6 = FUN_00624870();
  if (*(int *)(param_1 + 0x143b0) < iVar6) {
    *(int *)(param_1 + 0x143b0) = iVar6;
  }
  iVar6 = (-(uint)(*(char *)(param_1 + 0x6e9) != '\0') & 0x5a) + 10;
  if (*(float *)(param_1 + 0x16250) <= 1e-08) {
    bVar9 = DAT_02dabd0b == '\0';
  }
  else {
    FUN_00598040(*(undefined4 *)(param_1 + 0x16250));
    DAT_02dabd0c = DAT_02dabd0c + 1;
    bVar9 = DAT_02dabd0c == iVar6;
    DAT_02dabd0b = '\0';
    if (iVar6 < DAT_02dabd0c) {
      DAT_02dabd0c = 0;
      goto LAB_005df1fc;
    }
  }
  if (bVar9) {
    FUN_005d3c80();
    DAT_02dabd0b = '\x01';
  }
LAB_005df1fc:
  FUN_00591770(*(undefined4 *)(param_1 + 0x16250));
  local_9c = -NAN;
  local_94 = (float)FUN_004e05b0();
  if ((uint)local_94 < (uint)*(float *)(param_1 + 0x140c4)) {
    do {
      fVar2 = local_94;
      if ((uint)*(float *)(param_1 + 0x140c4) <= (uint)local_94) {
        FUN_00455da0("Hash vector failed at index %d",local_94);
      }
      uVar5 = FUN_004a1f70(fVar2);
      iVar6 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4)
      ;
      FUN_00561c40(*(undefined4 *)(param_1 + 0x16250));
      if ((*(int *)(iVar6 + 0x2d0) == 8) && ((*(uint *)(iVar6 + 0x238) & 0x20000) != 0)) {
        local_9c = fVar2;
      }
      FUN_004e0530(&local_94);
    } while ((uint)local_94 < (uint)*(float *)(param_1 + 0x140c4));
    if (-1 < (int)local_9c) {
      FUN_0054bec0(local_9c);
    }
  }
  uVar5 = 0;
  if (0 < *(int *)(param_1 + 0x7b4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 2000) + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x118
                  ) != 0) break;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < *(int *)(param_1 + 0x7b4));
  }
  if ((int)uVar5 < *(int *)(param_1 + 0x7b4)) {
    do {
      FUN_005603d0(*(undefined4 *)(param_1 + 0x16250));
      uVar5 = uVar5 + 1;
      if ((int)uVar5 < *(int *)(param_1 + 0x7b4)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 2000) + (uVar5 >> 4) * 4) + 4 +
                      (uVar5 & 0xf) * 0x118) != 0) break;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < *(int *)(param_1 + 0x7b4));
      }
    } while ((int)uVar5 < *(int *)(param_1 + 0x7b4));
  }
  FUN_0044aba0(_DAT_008613a8);
  if ((((DAT_008619b0 != 0) && (DAT_008e24e4 != 0)) && (DAT_008e28e4 == 0)) && (DAT_008e2508 != 0))
  {
    *(bool *)(param_1 + 0x6e9) = *(char *)(param_1 + 0x6e9) == '\0';
  }
  FUN_0058a260();
  FUN_00589cc0();
  lVar3 = _DAT_008b84f8;
  if (*(char *)(param_1 + 0x14220) != '\0') {
    local_98 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x14200) * 2] -
                       *(int *)(param_1 + 0x1420c)) -
                      (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14200) * 2] <
                            *(uint *)(param_1 + 0x14208)));
    local_9c = (float)((float10)CONCAT44(local_98,(&DAT_008b84c8)[*(int *)(param_1 + 0x14200) * 2] -
                                                  *(uint *)(param_1 + 0x14208)) / (float10)100000.0)
    ;
    if (0.0 <= local_9c) {
      uVar5 = *(uint *)(param_1 + 0x6cc);
      *(undefined1 *)(param_1 + 0x14220) = 0;
      if (*(uint *)(param_1 + 0x140c4) <= uVar5) {
        FUN_00455da0("Hash vector failed at index %d",uVar5);
      }
      uVar5 = FUN_004a1f70(uVar5);
      iVar7 = (uVar5 & 0xf) * 0x5d28;
      iVar6 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4);
      puVar1 = (uint *)(iVar6 + 0x238 + iVar7);
      *puVar1 = *puVar1 & 0xfffffeff;
      *(undefined4 *)(iVar6 + iVar7 + 0x23c) = *(undefined4 *)(iVar6 + 0x23c + iVar7);
      FUN_00452e60(&DAT_007c0dd8);
      FUN_00452fb0(local_90);
      FUN_00452fb0(param_1 + 0x14170);
      *(undefined1 *)(param_1 + 0x14348) = 1;
      FUN_00452ed0();
      lVar3 = _DAT_008b84f8;
    }
  }
  _DAT_008b84fc = (undefined4)((ulonglong)lVar3 >> 0x20);
  _DAT_008b84f8 = (undefined4)lVar3;
  return;
}

