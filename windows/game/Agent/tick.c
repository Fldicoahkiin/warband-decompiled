// Agent::tick(float)  Windows 0x4db040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004db040(void *param_1,void *param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 uStack_21;
  void *local_20;
  void *local_1c [2];
  float local_14;
  void *local_10;
  int iStack_c;
  void *local_8;
  undefined4 local_4;
  
  local_20 = param_2;
  piVar7 = (int *)((int)param_1 + 8);
  if ((*piVar7 == *(int *)(DAT_008b829c + 0x94)) ||
     ((*(int *)((int)param_1 + 0x28) == 1 &&
      (*(int *)((int)param_1 + 0x118) == *(int *)(DAT_008b829c + 0x94))))) {
    if (DAT_00dd8048 == 1) {
      local_1c[0] = (void *)(DAT_008b84d8 - _DAT_01d9a470);
      if ((DAT_01d9a4e4 <= (int)local_1c[0] >> 0x1f) &&
         ((DAT_01d9a4e4 < (int)local_1c[0] >> 0x1f || (DAT_01d9a4e0 < local_1c[0])))) {
        local_1c[0] = (void *)((float)CONCAT44(DAT_01d9a4e4,DAT_01d9a4e0) / (float)(int)local_1c[0])
        ;
        local_20 = (void *)((float)param_2 * (float)local_1c[0]);
      }
    }
    FUN_004ea880(&local_20);
  }
  if (*(int *)((int)param_1 + 0x60dc) == 4) {
    if (DAT_00dd8048 == 1) {
      return;
    }
    if (DAT_00dd8048 == 0) {
      return;
    }
    fVar8 = (float10)FUN_00448e90();
    if ((float10)30.0 < fVar8) {
      param_2 = (void *)CONCAT31(param_2._1_3_,1);
      FUN_00477a80(*piVar7,&param_2);
      return;
    }
    return;
  }
  if ((*(int *)((int)param_1 + 0x24) != -1) &&
     (((*(uint *)((int)param_1 + 0x61d4) & 0x40000) == 0 ||
      (cVar6 = FUN_004b7ad0(*(int *)((int)param_1 + 0x24)), cVar6 == '\0')))) {
    *(undefined4 *)((int)param_1 + 400) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x188) * 2];
    *(undefined4 *)((int)param_1 + 0x194) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x188) * 2];
    local_1c[0] = (void *)0xffffffff;
    FUN_004b5580(local_1c);
  }
  if (DAT_00dd8048 != 1) {
    local_10 = (void *)((&DAT_008b84c8)[*(int *)((int)param_1 + 0x188) * 2] -
                       *(uint *)((int)param_1 + 400));
    iStack_c = ((&DAT_008b84cc)[*(int *)((int)param_1 + 0x188) * 2] - *(int *)((int)param_1 + 0x194)
               ) - (uint)((uint)(&DAT_008b84c8)[*(int *)((int)param_1 + 0x188) * 2] <
                         *(uint *)((int)param_1 + 400));
    local_1c[0] = (void *)(float)((float10)CONCAT44(iStack_c,local_10) / (float10)100000.0);
    if ((0.0 <= (float)local_1c[0]) && (*(int *)((int)param_1 + 0x24) != -1)) {
      *(undefined4 *)((int)param_1 + 400) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x188) * 2];
      *(undefined4 *)((int)param_1 + 0x194) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x188) * 2];
      DAT_00dd1080 = *piVar7;
      _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
      _DAT_00dd1088 = *(int *)((int)param_1 + 0x24);
      _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
      FUN_0051c2e0(0xffffffd4);
      *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
      if (*piVar7 == *(int *)(DAT_008b829c + 0x94)) {
        _DAT_01d9a1c0 = 0xbf800000;
      }
    }
  }
  if (*(char *)((int)param_1 + 0x6104) != '\0') {
    FUN_004b44d0();
    *(undefined1 *)((int)param_1 + 0x6104) = 0;
  }
  local_10 = *(void **)((int)param_1 + 0x50);
  iStack_c = *(undefined4 *)((int)param_1 + 0x54);
  local_8 = *(void **)((int)param_1 + 0x58);
  pfVar1 = (float *)((int)param_1 + 0x50);
  local_4 = *(undefined4 *)((int)param_1 + 0x5c);
  local_1c[0] = (void *)FUN_0040f340((float *)&local_10);
  if ((5.0 < (float)local_1c[0]) || ((float)local_1c[0] == 0.0)) {
    iStack_c = 0;
    *pfVar1 = 0.0;
    local_8 = (void *)0x0;
    *(undefined4 *)((int)param_1 + 0x60) = 0;
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = local_4;
  }
  else {
    if (*(int *)((int)param_1 + 0x28) == 1) {
      local_10 = param_2;
      local_14 = ((float)param_2 * 5.0 + *(float *)((int)param_1 + 0x60)) / (float)local_1c[0];
      fVar8 = (float10)FUN_0041ea60(&local_14,&local_10);
      *(float *)((int)param_1 + 0x60) = (float)fVar8 * (float)local_1c[0];
      local_10 = (void *)(1.0 - (float)fVar8);
      fVar5 = (float)local_10 * *pfVar1;
    }
    else {
      local_14 = (float)param_2 * 3.0;
      local_10 = (void *)((local_14 + *(float *)((int)param_1 + 0x60)) / (float)local_1c[0]);
      fVar8 = (float10)FUN_0041ea60(&local_10,&local_14);
      *(float *)((int)param_1 + 0x60) = (float)fVar8 * (float)local_1c[0];
      local_10 = (void *)(1.0 - (float)fVar8);
      fVar5 = (float)local_10 * *pfVar1;
    }
    *pfVar1 = fVar5;
    *(float *)((int)param_1 + 0x54) = *(float *)((int)param_1 + 0x54) * (float)local_10;
    *(float *)((int)param_1 + 0x58) = (float)local_10 * *(float *)((int)param_1 + 0x58);
    if ((*(byte *)((int)param_1 + 0x128) & 1) != 0) {
      iVar2 = *(int *)(*(int *)((int)param_1 + 0x334) + 0xc);
      if ((((-1 < iVar2) && (*(int *)((int)param_1 + 0x338) < 1)) &&
          (piVar7 = (int *)FUN_004195e0(iVar2), piVar7 != (int *)0x0)) &&
         ((cVar6 = (**(code **)(*piVar7 + 0x44))(), cVar6 != '\0' && (0.0 < (float)param_2)))) {
        *(undefined4 *)((int)param_1 + 0x58) = 0;
      }
      local_10 = (void *)(*pfVar1 * *pfVar1 +
                         *(float *)((int)param_1 + 0x54) * *(float *)((int)param_1 + 0x54));
      if ((float)local_10 < *(float *)((int)param_1 + 0x58) * *(float *)((int)param_1 + 0x58)) {
        local_1c[0] = (void *)0x1;
        if (*(float *)((int)param_1 + 0x58) <= 0.0) {
          local_1c[0] = (void *)0xffffffff;
        }
        fVar8 = (float10)FUN_004320d0();
        *(float *)((int)param_1 + 0x58) = (float)(fVar8 * (float10)(int)local_1c[0]);
      }
    }
  }
  local_10 = (void *)(1.0 - (float)param_2 * 10.0);
  if (0.0 <= (float)local_10) {
    local_1c[0] = local_10;
  }
  else {
    local_1c[0] = (void *)0x0;
  }
  *(float *)((int)param_1 + 0x70) = (float)local_1c[0] * *(float *)((int)param_1 + 0x70);
  if (0.0 <= (float)local_10) {
    local_1c[0] = local_10;
  }
  else {
    local_1c[0] = (void *)0x0;
  }
  *(float *)((int)param_1 + 0x74) = (float)local_1c[0] * *(float *)((int)param_1 + 0x74);
  if (0.0 <= (float)local_10) {
    local_1c[0] = local_10;
  }
  else {
    local_1c[0] = (void *)0x0;
  }
  *(float *)((int)param_1 + 0x78) = (float)local_1c[0] * *(float *)((int)param_1 + 0x78);
  *(float *)((int)param_1 + 0x328) = *(float *)((int)param_1 + 0x328) - (float)param_2;
  if (DAT_00dd8048 == 1) {
    FUN_004bce80((int)param_1 + 0x6178);
  }
  FUN_004b9d40();
  if (*(int *)((int)param_1 + 0x118) == -1) {
    if (((*(int *)((int)param_1 + 0x270) == 1) && (DAT_00dd8048 != 1)) &&
       (fVar8 = (float10)FUN_00448e90(), (float10)0.0 <= fVar8)) {
      FUN_004dabf0(&param_2);
      FUN_004c3330(param_2,(int)param_1 + 0x61b4);
    }
    uVar3 = *(uint *)((int)param_1 + 0x114);
    if (((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_008b829c + 8))) &&
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
                (uVar3 & 0xf) * 0x6200) != 0)) {
      *(undefined4 *)
       (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x61d4 + (uVar3 & 0xf) * 0x6200
       ) = *(undefined4 *)((int)param_1 + 0x61d4);
      *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)((int)param_1 + 0x114) >> 4) * 4)
                + 0x61d0 + (*(uint *)((int)param_1 + 0x114) & 0xf) * 0x6200) =
           *(uint *)((int)param_1 + 0x61d0) & 0x1c;
    }
  }
  if ((float)param_2 <= 0.0) goto LAB_004dbac2;
  if ((DAT_00dd8048 != 1) ||
     (((*(int *)(DAT_008b829c + 0x94) == *(int *)((int)param_1 + 8) &&
       (-1 < *(int *)((int)param_1 + 0x114))) && (FUN_004a7ce0(&param_2), DAT_00dd8048 != 1)))) {
    FUN_004b3b10();
    FUN_004c0920(param_2);
    if (-1 < *(int *)((int)param_1 + 0x114)) {
      FUN_004a7ce0(&param_2);
    }
    if (*(int *)((int)param_1 + 0x28) == 0) {
      FUN_004ced80();
    }
    if (((*(uint *)((int)param_1 + 0x61d0) & 0x800) != 0) &&
       ((fVar8 = (float10)FUN_00448e90(), (float10)0.0 < fVar8 ||
        (*(int *)((int)param_1 + 0x270) == 1)))) {
      FUN_00448e50(0xbf800000);
      iVar2 = *(int *)((int)param_1 + 0x830);
      if (-1 < iVar2) {
        piVar7 = (int *)FUN_004a38d0(param_1,(int *)local_1c,0);
        iVar4 = *piVar7;
        if (-1 < iVar4) {
          uVar3 = *(uint *)((int)param_1 + 0x114);
          if ((int)uVar3 < 0) {
LAB_004db7ca:
            cVar6 = FUN_0049e780((int)param_1 + 0x6e4);
            if ((cVar6 == '\0') && (cVar6 = FUN_0049e830((int)param_1 + 0x6e4), cVar6 == '\0')) {
              *(int *)((int)param_1 + iVar2 * 4 + 0x844) =
                   1 - *(int *)((int)param_1 + iVar2 * 4 + 0x844);
              piVar7 = (int *)FUN_004a38d0(param_1,(int *)&local_10,0);
              if (iVar4 != *piVar7) {
                FUN_004b4a20();
                FUN_004cec30();
                if (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
                  FUN_00491840();
                }
                *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
                local_10 = (void *)0xfffffff4;
                local_14 = 1.4013e-45;
                FUN_004abb90(&local_14,&local_10);
                piVar7 = (int *)FUN_004a38d0(param_1,(int *)&local_10,0);
                iVar2 = DAT_008b8554;
                if ((*(uint *)(*piVar7 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x2000) == 0) {
                  iVar2 = iVar4 * 0xc38 + DAT_008b8554;
                  if ((*(uint *)(iVar4 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x2000) == 0)
                  goto LAB_004db95c;
                  if (((*(uint *)(iVar2 + 0xbd8) & 0xf0000000) == 0xa0000000) &&
                     ((*(uint *)(iVar2 + 0xbdc) & 7) == 0)) {
                    local_10 = (void *)0x1ef;
                  }
                  else {
                    local_10 = (void *)0x1d1;
                  }
                }
                else {
                  piVar7 = (int *)FUN_004a38d0(param_1,(int *)&local_10,0);
                  if (((*(uint *)(*piVar7 * 0xc38 + 0xbd8 + iVar2) & 0xf0000000) == 0xa0000000) &&
                     ((*(uint *)(*piVar7 * 0xc38 + 0xbdc + iVar2) & 7) == 0)) {
                    local_10 = (void *)0x1ee;
                  }
                  else {
                    local_10 = (void *)0x1d0;
                  }
                }
                local_14 = 1.4013e-45;
                FUN_004abb90(&local_14,&local_10);
              }
            }
          }
          else if (((*(uint *)(iVar4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000000) == 0) ||
                  (*(int *)((int)param_1 + 0x330) == 0)) {
            if (((int)uVar3 < 0) ||
               ((*(uint *)(iVar4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000000) == 0))
            goto LAB_004db7ca;
            if (((0.95 < *(float *)((int)param_1 + 0x32c)) &&
                (6.5 < *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x2c0
                                 + (uVar3 & 0xf) * 0x6200))) &&
               (*(int *)((int)param_1 + 0x5dfc) == 0)) {
              *(undefined4 *)((int)param_1 + 0x330) = 1;
            }
          }
          else {
            *(undefined4 *)((int)param_1 + 0x330) = 0;
          }
        }
      }
    }
  }
LAB_004db95c:
  *(undefined1 *)((int)param_1 + 0x2d4) = *(undefined1 *)((int)param_1 + 0x2d5);
  *(undefined1 *)((int)param_1 + 0x2d5) = 0;
  FUN_004a3510();
  uStack_21 = 0;
  FUN_004cef90(&local_20,&uStack_21);
  if (*(int *)((int)param_1 + 0x114) < 0) {
    *(undefined4 *)((int)param_1 + 0x5f90) = 0;
  }
  else {
    FUN_004b8ea0(&local_20);
  }
  if (*(int *)((int)param_1 + 0x28) == 0) {
    if ((DAT_00dd8048 != 1) || (*(int *)(DAT_008b829c + 0x94) == *(int *)((int)param_1 + 8))) {
      FUN_004c3af0();
    }
    if (((*(int *)((int)param_1 + 0x114) == -1) && (DAT_00dd8048 != 1)) &&
       ((*(int *)((int)param_1 + 0x6b4) == 0x18 &&
        (((*(int *)((int)param_1 + 0x5e3c) != 0 && (0.5 <= *(float *)((int)param_1 + 0x6d0))) &&
         (*(float *)((int)param_1 + 0x6d0) < 0.7)))))) {
      FUN_004b8f40();
    }
  }
  fVar8 = (float10)FUN_004a7af0(&local_20);
  local_14 = (float)fVar8;
  local_1c[0] = (void *)((float)param_2 * 20.0);
  if (1.0 < (float)local_1c[0]) {
    local_1c[0] = (void *)0x3f800000;
  }
  local_10 = (void *)((1.0 - (float)local_1c[0]) * *(float *)((int)param_1 + 0x617c));
  *(float *)((int)param_1 + 0x617c) = (float)local_10 + local_14;
  FUN_004d2d40(&param_2);
  *(undefined1 *)((int)param_1 + 0x3c) = 0;
  if (DAT_00dd8048 == 1) {
    FUN_004b8e00();
  }
  if ((*(int *)((int)param_1 + 0x114) == -1) && (*(char *)((int)param_1 + 0x5ff4) == '\0')) {
    uStack_21 = 0;
    FUN_004d30b0(&local_20,&uStack_21);
  }
LAB_004dbac2:
  if (*(int *)((int)param_1 + 0x30) == 1) {
    local_10 = param_1;
    FUN_004d5280(&local_10,(int)param_1 + 0x40,(int)param_1 + 0x61a4);
  }
  else if (*(int *)((int)param_1 + 0x61ac) != 0) {
    FUN_00475050((int)param_1 + 0x61a4);
  }
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    *(undefined4 *)((int)param_1 + 0x61d0) = 0;
  }
  FUN_004a3580(param_2);
  FUN_004b09e0();
  *(void **)((int)param_1 + 0x6178) = param_2;
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    param_2 = (void *)((uint)param_2 & 0xffffff00);
    local_1c[0] = (void *)0x0;
    if (*(int *)((int)param_1 + 0x28) == 0) {
      local_10 = *(void **)((int)param_1 + 0x61b4);
      local_14 = 8.40779e-45;
      FUN_0047a150(local_1c,(int)param_1 + 8,&local_14,&local_10,&param_2);
      iStack_c = *(undefined4 *)((int)param_1 + 0x61bc);
      local_10 = *(void **)((int)param_1 + 0x61c0);
      local_4 = *(undefined4 *)((int)param_1 + 0x61c4);
      param_2 = (void *)((uint)param_2 & 0xffffff00);
      local_14 = 9.80909e-45;
      local_8 = local_10;
    }
    else {
      local_10 = *(void **)((int)param_1 + 0x20);
      local_14 = 1.4013e-45;
    }
    local_1c[0] = (void *)0x0;
    FUN_0047a150(local_1c,(int)param_1 + 8,&local_14,&local_10,&param_2);
  }
  if (0 < *(int *)((int)param_1 + 0x338)) {
    *(int *)((int)param_1 + 0x338) = *(int *)((int)param_1 + 0x338) + -1;
  }
  return;
}

