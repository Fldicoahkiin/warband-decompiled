// FUN_00611cc0  Windows 0x611cc0

/* WARNING: Removing unreachable block (ram,0x00613bd4) */
/* WARNING: Removing unreachable block (ram,0x00613b68) */
/* WARNING: Removing unreachable block (ram,0x00613c40) */
/* WARNING: Removing unreachable block (ram,0x0061400d) */
/* WARNING: Removing unreachable block (ram,0x00613d41) */
/* WARNING: Removing unreachable block (ram,0x0061406f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00611cc0(int *param_1,float param_2)

{
  void *pvVar1;
  float fVar2;
  rsize_t rVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  void *_Dst;
  int iVar16;
  code *pcVar17;
  undefined4 *puVar18;
  ushort in_FPUControlWord;
  float10 fVar19;
  float *pfVar20;
  undefined4 local_41c;
  float fStack_418;
  undefined8 local_414;
  float local_40c;
  undefined4 local_408;
  int *local_404;
  int iStack_400;
  float local_3fc;
  undefined1 local_3f8 [132];
  undefined1 auStack_374 [8];
  char acStack_36c [32];
  undefined1 auStack_34c [140];
  undefined1 auStack_2c0 [4];
  undefined1 auStack_2bc [4];
  undefined1 local_2b8 [548];
  undefined1 auStack_94 [148];
  
  local_40c = param_2;
  DAT_008b829c[0xb] = 0x38;
  puVar18 = DAT_008b829c;
  local_404 = param_1;
  if (-1 < (int)DAT_008b829c[0x25]) {
    iVar7 = FUN_0049f2b0();
    if (iVar7 == -1) {
LAB_00611f5b:
      puVar18 = DAT_008b829c;
    }
    else {
      local_414._0_4_ = (&DAT_008b84c8)[DAT_01d9a1d8 * 2] - _DAT_01d9a1e0;
      local_414._4_4_ =
           (float)(((&DAT_008b84cc)[DAT_01d9a1d8 * 2] - _DAT_01d9a1e4) -
                  (uint)((uint)(&DAT_008b84c8)[DAT_01d9a1d8 * 2] < _DAT_01d9a1e0));
      local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
      if (NAN(local_41c) || local_41c < 0.0 == (local_41c == 0.0)) goto LAB_00611f5b;
      FUN_0049f2b0();
      puVar18 = DAT_008b829c;
      fVar19 = (float10)FUN_00490da0();
      if ((float10)0.0 < fVar19) {
        FUN_0049f2b0();
        fVar19 = (float10)FUN_00448e90();
        puVar18 = DAT_008b829c;
        local_41c = (float)fVar19;
        fVar19 = (float10)FUN_00490da0();
        if (-fVar19 < (float10)local_41c) {
          FUN_0049f2b0();
          puVar18 = DAT_008b829c;
          FUN_00490da0();
          iVar7 = FUN_00624870();
          local_408._0_2_ = 0x37bd;
          local_408._2_2_ = 0x3586;
          local_41c = (float)iVar7;
          local_3fc = local_41c;
          fVar19 = (float10)FUN_00448e90();
          local_414 = (double)(fVar19 + (float10)local_3fc);
          fVar19 = (float10)FUN_004176f0(&local_41c);
          _DAT_01d9a1c0 = (float)((float10)local_414 / fVar19);
        }
      }
    }
    local_414._0_4_ = (&DAT_008b84c8)[DAT_01d9a1d8 * 2] - _DAT_01d9a1e0;
    local_414._4_4_ =
         (float)(((&DAT_008b84cc)[DAT_01d9a1d8 * 2] - _DAT_01d9a1e4) -
                (uint)((uint)(&DAT_008b84c8)[DAT_01d9a1d8 * 2] < _DAT_01d9a1e0));
    local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
    if ((0.0 < local_41c) && (-1 < (int)puVar18[0x25])) {
      iVar7 = FUN_0049f2b0();
      if (iVar7 != -1) {
        uVar8 = FUN_0049f2b0();
        *(undefined4 *)(DAT_008b82a0 + 0x1951c) = uVar8;
        _DAT_01d9a1c0 = -1.0;
        _DAT_01d9a1e0 = (&DAT_008b84c8)[DAT_01d9a1d8 * 2];
        _DAT_01d9a1e4 = (&DAT_008b84cc)[DAT_01d9a1d8 * 2];
      }
      puVar18 = DAT_008b829c;
    }
    local_414._0_4_ = (&DAT_008b84c8)[DAT_01d9a1c8 * 2] - _DAT_01d9a1d0;
    local_414._4_4_ =
         (float)(((&DAT_008b84cc)[DAT_01d9a1c8 * 2] - _DAT_01d9a1d4) -
                (uint)((uint)(&DAT_008b84c8)[DAT_01d9a1c8 * 2] < _DAT_01d9a1d0));
    local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
    if ((0.0 < local_41c) && (!NAN(_DAT_01d9a1bc) && 0.0 < _DAT_01d9a1bc != (_DAT_01d9a1bc == 0.0)))
    {
      _DAT_01d9a1bc = -1.0;
    }
  }
  puVar18[0xb] = 0x39;
  if (*(char *)((int)DAT_008b829c + 0xbd31) != '\0') {
    local_414._0_4_ = (&DAT_008b84c8)[DAT_008b829c[0x2f4e] * 2] - DAT_008b829c[0x2f50];
    local_414._4_4_ =
         (float)(((&DAT_008b84cc)[DAT_008b829c[0x2f4e] * 2] - DAT_008b829c[0x2f51]) -
                (uint)((uint)(&DAT_008b84c8)[DAT_008b829c[0x2f4e] * 2] < (uint)DAT_008b829c[0x2f50])
                );
    local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
    if (0.0 <= local_41c) {
      (**(code **)(*(int *)param_1[0x57] + 0xd8))();
      pcVar17 = *(code **)(*(int *)param_1[0x58] + 0xd8);
    }
    else {
      local_414._0_4_ = (&DAT_008b84c8)[DAT_008b829c[0x2f4e] * 2] - DAT_008b829c[0x2f50];
      local_414._4_4_ =
           (float)(((&DAT_008b84cc)[DAT_008b829c[0x2f4e] * 2] - DAT_008b829c[0x2f51]) -
                  (uint)((uint)(&DAT_008b84c8)[DAT_008b829c[0x2f4e] * 2] <
                        (uint)DAT_008b829c[0x2f50]));
      local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
      fVar19 = (float10)FUN_00626f90((double)local_41c);
      local_41c = (float)fVar19;
      iVar7 = FUN_00624870();
      if (param_1[0x59] != iVar7) {
        param_1[0x59] = iVar7;
        FUN_00452e60();
        FUN_0045b0b0(local_3f8);
        uVar8 = FUN_00452f30();
        FUN_00404380(local_2b8,0x200,uVar8);
        FUN_00452ed0();
        FUN_00452e60();
        (**(code **)(*(int *)param_1[0x57] + 200))(&local_414);
        FUN_00452ed0();
        FUN_00452e60(auStack_2c0);
        (**(code **)(*(int *)param_1[0x58] + 200))(&local_41c,&iStack_400);
        FUN_00452ed0();
      }
      (**(code **)(*(int *)param_1[0x57] + 0xdc))();
      pcVar17 = *(code **)(*(int *)param_1[0x58] + 0xdc);
    }
    (*pcVar17)();
    uVar15 = param_1[0xfa];
    if (((((int)uVar15 < 0) || ((int)DAT_008b829c[2] <= (int)uVar15)) ||
        (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 4 + (uVar15 & 0xf) * 0x6200) == 0)
        ) || ((uVar15 == DAT_008b829c[0x25] || (param_1[0xf9] == 0)))) {
      param_1[0x5c] = -1;
      (**(code **)(*(int *)param_1[0x5a] + 0xd8))();
      (**(code **)(*(int *)param_1[0x5b] + 0xd8))();
    }
    else {
      if (param_1[0x5c] != uVar15) {
        param_1[0x5c] = uVar15;
        if (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 0x38 + (uVar15 & 0xf) * 0x6200)
            < 0) {
          FUN_004a5ab0();
        }
        FUN_00452f30();
        FUN_00452e60();
        FUN_0045b0b0(local_3f8);
        uVar8 = FUN_00452f30();
        FUN_00404380(local_2b8,0x200,uVar8);
        FUN_00452ed0();
        FUN_00452e60();
        (**(code **)(*(int *)param_1[0x5a] + 200))(&local_414);
        FUN_00452ed0();
        FUN_00452e60(auStack_2c0);
        (**(code **)(*(int *)param_1[0x5b] + 200))(&local_41c,&iStack_400);
        FUN_00452ed0();
      }
      (**(code **)(*(int *)param_1[0x5a] + 0xdc))();
      (**(code **)(*(int *)param_1[0x5b] + 0xdc))();
    }
  }
  DAT_008b829c[0xb] = 0x3a;
  if (*(char *)((int)DAT_008b829c + 0xbd31) != '\0') {
    *(char *)(DAT_008b82a0 + 0x6e8) = DAT_00dd8170;
  }
  puVar18 = DAT_008b829c;
  if (*(char *)(DAT_008b82a0 + 0x6e8) == '\0') {
    if (DAT_00dd8171 != '\0') {
      local_40c = param_2 * 0.2;
    }
  }
  else {
    local_40c = 0.0;
  }
  if ((*(char *)((int)DAT_008b829c + 0xbd31) == '\0') && (DAT_008619b0 != 0)) {
    pfVar20 = (float *)(DAT_008b829c + 0x3246);
    if (*pfVar20 <= 0.0) {
      fVar2 = (float)DAT_008b829c[0x3240];
    }
    else {
      fVar19 = (float10)FUN_00448e90();
      local_41c = (float)(fVar19 / (float10)*pfVar20);
      if (1.0 <= local_41c) {
        local_41c = (float)puVar18[0x3241];
        puVar18[0x3240] = local_41c;
        local_40c = local_41c * local_40c;
        *pfVar20 = 0.0;
        puVar18 = DAT_008b829c;
        goto LAB_00612537;
      }
      fVar2 = (1.0 - local_41c) * (float)puVar18[0x3240] + (float)puVar18[0x3241] * local_41c;
    }
    local_40c = fVar2 * local_40c;
  }
LAB_00612537:
  puVar18[0xb] = 0x3b;
  FUN_005b1ae0();
  DAT_008b829c[0xb] = 0x3c;
  if ((char)param_1[0x148] != '\0') {
    *(undefined1 *)(param_1 + 0x148) = 0;
    if ((*(byte *)((int *)param_1[0x7d] + 0x6f) & 1) == 0) {
      local_414._0_4_ = (&DAT_008b84c8)[param_1[0x14a] * 2] - param_1[0x14c];
      local_414._4_4_ =
           (float)(((&DAT_008b84cc)[param_1[0x14a] * 2] - param_1[0x14d]) -
                  (uint)((uint)(&DAT_008b84c8)[param_1[0x14a] * 2] < (uint)param_1[0x14c]));
      local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
      if ((0.0 < local_41c) && (-1 < param_1[0x147])) {
        FUN_00448e50();
        goto LAB_00612603;
      }
    }
    if (param_1[0x146] < -1) {
      (**(code **)(*(int *)param_1[0x7d] + 0xd8))();
    }
    else {
      FUN_005a0620();
    }
  }
LAB_00612603:
  piVar10 = (int *)param_1[0x7d];
  if ((*(byte *)(piVar10 + 0x6f) & 1) == 0) {
    uVar15 = DAT_008b829c[0x25];
    if (((((int)uVar15 < 0) || ((int)DAT_008b829c[2] <= (int)uVar15)) ||
        (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 4 + (uVar15 & 0xf) * 0x6200) == 0)
        ) || (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 0x30 +
                      (uVar15 & 0xf) * 0x6200) != 1)) {
LAB_006127c4:
      (**(code **)(*piVar10 + 0xd8))();
    }
    else if (-1 < param_1[0x147]) {
      fVar19 = (float10)FUN_00448e90();
      if ((float10)0.0 <= fVar19) {
        if (param_1[0x146] < -1) goto LAB_006127c4;
        FUN_005a0620();
      }
      else {
        iVar7 = 0;
        piVar10 = param_1 + 0x7e;
        do {
          if (((*(byte *)(*piVar10 + 0x1bc) & 1) == 0) && (iVar7 != param_1[0x147])) {
            fVar19 = (float10)FUN_00448e90();
            if ((float10)-0.20000000298023224 <= fVar19) {
              (**(code **)(*(int *)*piVar10 + 0xd8))();
            }
            else {
              fVar19 = (float10)FUN_00448e90();
              local_414 = (double)(longlong)
                                  ROUND(((-fVar19 - (float10)0.20000000298023224) * (float10)255.0)
                                        / (float10)0.30000001192092896);
              local_41c = (float)((int)local_414 << 0x18 | 0xffffff);
              (**(code **)(*(int *)*piVar10 + 0xbc))();
              fVar19 = (float10)FUN_00448e90();
              local_41c = (float)(in_FPUControlWord | 0xc00);
              local_414 = (double)(longlong)
                                  ROUND(((-fVar19 - (float10)0.20000000298023224) * (float10)255.0)
                                        / (float10)0.30000001192092896);
              *(uint *)(*(int *)(*piVar10 + 0x1c0) + 0x144) = (int)local_414 << 0x18 | 0xffffff;
              local_408._0_2_ = in_FPUControlWord;
            }
          }
          iVar7 = iVar7 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar7 < 8);
      }
    }
  }
  DAT_008b829c[0xb] = 0x3d;
  local_414._0_4_ = (&DAT_008b84c8)[DAT_008b829c[0x2f4e] * 2] - DAT_008b829c[0x2f50];
  local_414._4_4_ =
       (float)(((&DAT_008b84cc)[DAT_008b829c[0x2f4e] * 2] - DAT_008b829c[0x2f51]) -
              (uint)((uint)(&DAT_008b84c8)[DAT_008b829c[0x2f4e] * 2] < (uint)DAT_008b829c[0x2f50]));
  local_41c = (float)((float10)CONCAT44(local_414._4_4_,(int)local_414) / (float10)100000.0);
  if ((local_41c < -0.3) && (DAT_00dd8048 != 1)) {
    FUN_004ed530();
  }
  *(undefined1 *)(DAT_008b829c + 0x317b) = 0;
  DAT_008b829c[0xb] = 0x3e;
  FUN_00518f80(local_40c,1);
  DAT_008b829c[0xb] = 0x3f;
  FUN_005d7b40();
  FUN_005a72d0();
  FUN_005d9ee0();
  FUN_0059fe20();
  DAT_008b829c[0xb] = 0x40;
  if ((((*(char *)((int)DAT_008b829c + 0xbd31) != '\0') && (DAT_00a6f264 != 0)) &&
      (-1 < DAT_00dd9d8c)) &&
     (iVar7 = *(int *)(&DAT_00de9014 + DAT_00dd9d8c * 0x10210), iVar7 != param_1[0x77])) {
    param_1[0x77] = iVar7;
    __itoa(iVar7,acStack_36c,10);
    FUN_00452e60(acStack_36c);
    (**(code **)(*(int *)param_1[0x74] + 200))(&fStack_418,&local_3fc);
    FUN_00452ed0();
    FUN_00452e60(auStack_374);
    (**(code **)(*(int *)param_1[0x75] + 200))(local_3f8 + -0x28,&local_404);
    FUN_00452ed0();
  }
  uVar8 = FUN_005414a0();
  *(undefined4 *)(*(int *)(param_1[0x54] + 0x2d0) + 0x8c) = uVar8;
  FUN_0057b7b0();
  DAT_008b829c[0xb] = 0x2c;
  if ((((DAT_008619a4 != 0) && (DAT_00dd8048 != 1)) && ((DAT_008e2508 != 0 || (DAT_008e2708 != 0))))
     && ((DAT_008e24dc != 0 && (DAT_008e28dc == 0)))) {
    if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) {
      (**(code **)(*(int *)param_1[0x68] + 0xdc))();
      FUN_005b1930((char)param_1[0x10b]);
      *(undefined1 *)(param_1 + 0x10b) = 0;
      return;
    }
    uVar15 = DAT_008b829c[0x25];
    if ((int)uVar15 < 0) {
      param_1[0xe7] = param_1[0xd7];
      param_1[0xe8] = param_1[0xd8];
      param_1[0xe9] = param_1[0xd9];
      param_1[0xea] = param_1[0xda];
    }
    else {
      iVar11 = *(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4);
      iVar9 = (uVar15 & 0xf) * 0x6200;
      iVar7 = iVar11 + 0x40 + iVar9;
      param_1[0xe7] = *(int *)(iVar11 + 0x40 + iVar9);
      param_1[0xe8] = *(int *)(iVar7 + 4);
      param_1[0xe9] = *(int *)(iVar7 + 8);
      param_1[0xea] = *(int *)(iVar7 + 0xc);
      param_1[0xe9] = (int)((float)param_1[0xe9] + 1.5);
    }
    *(undefined4 *)(DAT_008b82a0 + 0x140d4) = 0;
    *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x19538) = 0;
    *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
    FUN_00438ce0(0);
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 0;
    *(undefined4 *)(DAT_008b82a0 + 0x193ac) = 0x3f800000;
    FUN_004f5ed0();
    *(undefined1 *)(param_1 + 0x10b) = 0;
  }
  iVar7 = DAT_008b82a0;
  puVar18 = DAT_008b829c;
  if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) {
    FUN_0060d580();
    return;
  }
  cVar5 = FUN_0046ea20();
  if (cVar5 == '\0') {
LAB_00612b6e:
    local_41c = (float)CONCAT13(1,(uint3)local_41c);
  }
  else {
    piVar10 = (int *)FUN_00407060();
    local_41c = (float)((uint)local_41c & 0xffffff);
    if (*piVar10 == 0) goto LAB_00612b6e;
  }
  if (DAT_00861520 != -1) {
    if (DAT_00861520 == 0) {
      FUN_00502880();
      FUN_005a0240();
      FUN_005fb870();
      FUN_005a3500(DAT_008b829c[0x2dff]);
      iVar7 = DAT_008b82a0;
      puVar18 = DAT_008b829c;
    }
    else {
      local_41c = (float)((uint)local_41c & 0xffffff);
    }
    DAT_00861520 = -1;
  }
  uVar15 = puVar18[0x25];
  if (((((int)uVar15 < 0) || ((int)puVar18[2] <= (int)uVar15)) ||
      (*(int *)(*(int *)(puVar18[8] + (uVar15 >> 4) * 4) + 4 + (uVar15 & 0xf) * 0x6200) == 0)) ||
     (cVar5 = FUN_005a02b0(), cVar5 != '\0')) {
    param_1[0x103] = -1;
LAB_00612d48:
    iVar7 = DAT_008b82a0;
  }
  else {
    if (*(int *)(*(int *)(puVar18[8] + (uVar15 >> 4) * 4) + 0x30 + (uVar15 & 0xf) * 0x6200) != 1) {
      FUN_00456dc0(0,1);
      fStack_418 = 0.5;
      local_414._0_4_ = 0x3f000000;
      FUN_0045b600(&fStack_418,1);
      goto LAB_00612d48;
    }
    if (((*(char *)((int)puVar18 + 0x56a41) != '\0') ||
        (((char)param_1[0x144] != '\0' && (fVar19 = (float10)FUN_00448e90(), (float10)0.3 < fVar19))
        )) || (fVar19 = (float10)FUN_00448e90(), (float10)0.10000000149011612 < fVar19)) {
LAB_00612c9e:
      FUN_005a59b0();
      param_1[0x100] = (&DAT_008b84c8)[param_1[0xfe] * 2];
      param_1[0x101] = (&DAT_008b84cc)[param_1[0xfe] * 2];
      *(undefined1 *)((int)DAT_008b829c + 0x56a41) = 0;
      iVar7 = DAT_008b82a0;
    }
    else if (param_1[0x102] == 7) {
      iVar11 = FUN_004918a0(param_1[0x103]);
      if (iVar11 == 0) goto LAB_00612c9e;
    }
    if (param_1[0x102] == -1) {
      FUN_00456dc0(0,1);
      fStack_418 = 0.5;
      local_414._0_4_ = 0x3f000000;
      FUN_0045b600(&fStack_418,1);
      goto LAB_00612d48;
    }
  }
  iVar11 = DAT_008b8560;
  if (((param_1[0x102] != 9) || (param_1[0x105] == 0)) &&
     (!NAN(_DAT_01d9a1c0) && 0.0 < _DAT_01d9a1c0 != (_DAT_01d9a1c0 == 0.0))) {
    _DAT_01d9a1c0 = -1.0;
  }
  uVar15 = DAT_008b829c[0x25];
  if ((((-1 < (int)uVar15) && ((int)uVar15 < (int)DAT_008b829c[2])) &&
      (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 4 + (uVar15 & 0xf) * 0x6200) != 0))
     && ((((*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 0x30 + (uVar15 & 0xf) * 0x6200)
            == 1 && ((param_1[0x102] == 9 || (param_1[0x102] == 10)))) &&
          ((uVar15 = param_1[0x103], -1 < (int)uVar15 &&
           (((*(uint *)(*(int *)(*(int *)(DAT_008b829c[0x31de] + (uVar15 >> 4) * 4) + 0x1b0 +
                                (uVar15 & 0xf) * 0x298) * 0xf0 + 0x90 + DAT_008b8560) & 0x8000) != 0
            && ((*(uint *)(*(int *)(*(int *)(DAT_008b829c[0x31de] + (uVar15 >> 4) * 4) + 0x1b0 +
                                   (uVar15 & 0xf) * 0x298) * 0xf0 + 0x90 + DAT_008b8560) & 0x800) !=
                0)))))) && (param_1[0x105] != 0)))) {
    _DAT_01d9a1bc =
         *(float *)(*(int *)(DAT_008b829c[0x31de] + (uVar15 >> 4) * 4) + 0x25c +
                   (uVar15 & 0xf) * 0x298) /
         *(float *)(*(int *)(DAT_008b829c[0x31de] + (uVar15 >> 4) * 4) + 600 +
                   (uVar15 & 0xf) * 0x298);
    FUN_00448e50(0xc0000000);
  }
  uVar15 = DAT_008b829c[0x25];
  if ((((-1 < (int)uVar15) && ((int)uVar15 < (int)DAT_008b829c[2])) &&
      (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 4 + (uVar15 & 0xf) * 0x6200) != 0))
     && (*(int *)(*(int *)(DAT_008b829c[8] + (uVar15 >> 4) * 4) + 0x30 + (uVar15 & 0xf) * 0x6200) ==
         1)) {
    uVar15 = param_1[0x103];
    iVar9 = FUN_004918a0(uVar15);
    if (((((iVar9 == 0) || (iVar9 = param_1[0x102], iVar9 == 1)) ||
         ((iVar9 == 3 || ((iVar9 == 2 || (iVar9 == 8)))))) ||
        ((iVar9 == 4 ||
         (((iVar9 == 6 ||
           ((*(uint *)(*(int *)(*(int *)(DAT_008b829c[0x31de] + (uVar15 >> 4) * 4) + 0x1b0 +
                               (uVar15 & 0xf) * 0x298) * 0xf0 + 0x90 + iVar11) & 0x8000) == 0)) ||
          (param_1[0x105] == 0)))))) &&
       (!NAN(_DAT_01d9a1bc) && 0.0 < _DAT_01d9a1bc != (_DAT_01d9a1bc == 0.0))) {
      _DAT_01d9a1bc = -1.0;
    }
  }
  local_40c = (float)((uint)local_40c & 0xffffff00);
  iStack_400 = -1;
  if ((-1 < (int)DAT_008b829c[0x25]) && (DAT_00870bec == '\0')) {
    cVar5 = FUN_004fe560(4);
    if (cVar5 == '\0') {
LAB_00613127:
      if (cVar5 != '\0') {
        if ((param_1[0x102] == 7) && (param_1[0x105] != 0)) {
          if (DAT_00dd8048 == 1) {
            FUN_0047d160();
            FUN_004833b0(auStack_2bc,param_1 + 0x103);
            FUN_0048afb0(auStack_2bc);
          }
          else {
            FUN_0048e220(DAT_008b829c + 0x25,param_1 + 0x103);
          }
        }
        else {
          if (cVar5 == '\0') goto LAB_00613368;
          if ((param_1[0x102] == 5) && (param_1[0x105] != 0)) {
            iVar7 = *(int *)((param_1[0x103] & 0xfU) * 0x298 +
                             *(int *)(DAT_008b829c[0x31de] + ((uint)param_1[0x103] >> 4) * 4) +
                            0x244);
            if ((iVar7 < *(int *)(DAT_008b829c[0x2dff] * 0x38b0 + 0x390 +
                                 *(int *)(DAT_008b82a0 + 0x14144))) && (-1 < iVar7)) {
              iStack_400 = *(int *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x350 +
                                   (DAT_008b829c[0x2dff] * 0xe2c + iVar7) * 4);
            }
            else {
              iStack_400 = -1;
            }
            local_40c = (float)CONCAT31(local_40c._1_3_,1);
          }
          else {
            if (((cVar5 == '\0') || (param_1[0x102] != 6)) || (param_1[0x105] == 0))
            goto LAB_00613368;
            *(undefined4 *)(DAT_008b82a0 + 0x14378) =
                 *(undefined4 *)
                  (*(int *)(DAT_008b829c[0x31de] + ((uint)param_1[0x103] >> 4) * 4) + 0x244 +
                  (param_1[0x103] & 0xfU) * 0x298);
            FUN_0051a7d0(0x10);
          }
        }
        goto LAB_006133ed;
      }
LAB_00613368:
      cVar5 = FUN_004fe560(0x10);
      if (cVar5 != '\0') {
        if (DAT_00dd8048 == 1) {
          FUN_0047d160();
          FUN_0047ea70(auStack_2bc);
          FUN_0048afb0(auStack_2bc);
        }
        else {
          FUN_0048c7a0(DAT_008b829c + 0x25);
        }
        goto LAB_006133ed;
      }
    }
    else {
      if ((param_1[0x102] == 4) && (param_1[0x105] != 0)) {
        iVar7 = *(int *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x30c +
                        (DAT_008b829c[0x2dff] * 0xe2c + param_1[0x103]) * 4);
        if (iVar7 == 100000) {
          local_41c = (float)((uint)local_41c & 0xffffff);
        }
        else {
          *(int *)(DAT_008b82a0 + 0x14374) = iVar7;
          *(undefined4 *)(DAT_008b82a0 + 0x14378) = 0;
        }
      }
      else {
        if (((cVar5 == '\0') || (param_1[0x102] != 1)) || (param_1[0x105] == 0)) goto LAB_00613127;
        if (*(char *)(DAT_008b829c + 0x3247) == '\0') {
          DAT_008b829c[0x31b4] = param_1[0x103];
        }
        else {
          FUN_00488650(0x32,param_1[0x103],0);
        }
      }
LAB_006133ed:
      iVar7 = DAT_008b82a0;
    }
    cVar5 = FUN_004fe560(0x2c);
    if (cVar5 != '\0') {
      DAT_00dd10c0 = 0;
      DAT_00dd10c4 = 0;
      FUN_00488620(0xffffffea);
      iVar7 = DAT_008b82a0;
      if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
        local_40c = (float)CONCAT31(local_40c._1_3_,1);
      }
    }
  }
  if (((DAT_008619a4 != 0) && (DAT_008e2574 != 0)) && ((DAT_008e252c == 0 && (DAT_008e292c != 0))))
  {
    FUN_00514510();
    if ((*(uint *)(DAT_008b829c[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 0x100
        ) == 0) {
      FUN_00514480(*DAT_008b829c,DAT_008b829c + 0x2f54,DAT_008b829c[0x2f53]);
    }
    local_41c._0_3_ = (uint3)(ushort)local_41c;
    FUN_00452e60("meshes shaded.. ");
    FUN_00462a70(&local_3fc,local_3f8 + -0x28,(int)&local_41c + 2);
    FUN_00452ed0();
    DAT_008b84b0 = 1;
    iVar7 = DAT_008b82a0;
  }
  if (param_1[0x106] == 0) {
LAB_00613555:
    local_41c = (float)((uint)local_41c & 0xffffff);
  }
  else if (param_1[0x107] == 0) {
    FUN_00488620(0xffffffe2);
    iVar7 = DAT_008b82a0;
    goto LAB_00613555;
  }
  bVar4 = false;
  piVar10 = &DAT_00dd87a8;
  do {
    iVar11 = *piVar10;
    if (((-1 < iVar11) && (*(int *)(&DAT_008e2494 + iVar11 * 4) != 0)) &&
       ((&DAT_008e2894)[iVar11] == 0)) {
      bVar4 = true;
    }
    piVar10 = piVar10 + 1;
  } while ((int)piVar10 < 0xdd87b0);
  if ((((!bVar4) || (DAT_008e2574 != 0)) || (DAT_008e2774 != 0)) || (DAT_00870bec != '\0')) {
    if (((DAT_008e2498 != 0) && (DAT_008e2898 == 0)) || ((DAT_008e2874 != 0 && (DAT_008e2c74 == 0)))
       ) {
      if (*(int *)(iVar7 + 0x19388) != 0) {
        *(undefined4 *)(iVar7 + 0x19388) = 0;
        DAT_00870bec = '\0';
        goto LAB_0061366e;
      }
      if ((*(byte *)(param_1[0x7d] + 0x1bc) & 1) != 0) {
        DAT_00dd10c0 = 0;
        DAT_00dd10c4 = 0;
        FUN_00488620(0xffffffe9);
        uVar15 = DAT_00dd10c0 | DAT_00dd10c4;
        goto LAB_00613667;
      }
    }
  }
  else {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488620(0xffffffeb);
    uVar15 = DAT_00dd10c0 | DAT_00dd10c4;
LAB_00613667:
    if (uVar15 != 0) {
      local_41c = (float)((uint)local_41c & 0xffffff);
    }
LAB_0061366e:
    iVar7 = DAT_008b82a0;
  }
  iVar11 = *(int *)(iVar7 + 0x19534);
  if (-1 < iVar11) {
    _DAT_00dd1084 = iVar11 >> 0x1f;
    DAT_00dd1080 = iVar11;
    FUN_00488620(0xfffffff8);
    *(undefined4 *)(DAT_008b82a0 + 0x19534) = 0xffffffff;
    iVar7 = DAT_008b82a0;
  }
  iVar11 = DAT_008b8594;
  if ((*(byte *)(DAT_008b829c + 0x3170) & 1) == 0) {
    if (((DAT_00870bec != '\0') || (cVar5 = FUN_004fe560(4), cVar5 == '\0')) ||
       ((param_1[0x102] != 8 ||
        (((*(uint *)(DAT_008b829c[0x2dfe] * 0x1d8 + 0x120 + iVar11) >> 1 & 1) != 0 &&
         ((int)DAT_008b829c[0x316f] < 1)))))) goto LAB_00613767;
    param_1[0x107] = 0;
LAB_006139bf:
    iVar7 = DAT_008b82a0;
  }
  else if (DAT_00870bec == '\0') {
    cVar5 = FUN_004fe560(4);
    if ((cVar5 != '\0') && (param_1[0x102] == 8)) {
      param_1[0x107] = 0;
      goto LAB_006139bf;
    }
  }
  else {
LAB_00613767:
    if ((((*(uint *)(DAT_008b829c[0x2dfe] * 0x1d8 + 0x120 + iVar11) >> 1 & 1) != 0) &&
        (-1 < (int)DAT_008b829c[0x25])) && (DAT_00870bec == '\0')) {
      cVar5 = FUN_004fe560(4);
      puVar18 = DAT_008b829c;
      if ((cVar5 != '\0') && (param_1[0x102] == 8)) {
        piVar10 = DAT_008b829c + 1;
        local_414._4_4_ = 10000.0;
        uVar15 = FUN_0040f7b0();
        if ((int)uVar15 < *piVar10) {
          do {
            iVar7 = (uVar15 & 0xf) * 0x6200 + *(int *)(puVar18[8] + (uVar15 >> 4) * 4);
            if ((*(int *)(iVar7 + 0x30) == 1) && (*(int *)(iVar7 + 0x28) == 0)) {
              cVar5 = FUN_004adcc0(iVar7);
              puVar18 = DAT_008b829c;
              if (cVar5 != '\0') {
                uVar8 = FUN_00410ae0(acStack_36c,
                                     (DAT_008b829c[0x25] & 0xf) * 0x6200 +
                                     *(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4)
                                     + 0x40);
                fVar19 = (float10)FUN_00410b70(uVar8);
                fStack_418 = (float)fVar19;
                if (fStack_418 < local_414._4_4_) {
                  local_414._4_4_ = fStack_418;
                }
              }
            }
            FUN_0040f770(local_3f8 + -0x28);
          } while ((int)uVar15 < (int)puVar18[1]);
          if (local_414._4_4_ <= 8.0) {
            local_41c._0_3_ = (uint3)(ushort)local_41c;
            fStack_418 = -NAN;
            FUN_00452e60("ui_cant_retreat_there_are_enemies_nearby");
            pfVar20 = &fStack_418;
            uVar8 = FUN_0045b0b0(auStack_34c);
            FUN_00462a70(uVar8,pfVar20);
            FUN_00452ed0();
            goto LAB_006139bf;
          }
        }
        param_1[0x107] = -1;
        FUN_00452e60("ui_no");
        FUN_00452e60("ui_yes");
        FUN_00452e60("ui_question_leave_area");
        uVar8 = FUN_0045b0b0(auStack_34c);
        uVar12 = FUN_0045b0b0(auStack_94);
        uVar13 = FUN_0045b0b0(&local_3fc);
        FUN_00541890(uVar13,uVar12,uVar8);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_0054f830(0);
        goto LAB_006139bf;
      }
    }
  }
  if (((DAT_01d9a1b8 != '\0') && (DAT_00dd8170 == '\0')) &&
     (*(char *)((int)DAT_008b829c + 0xbd31) != '\0')) {
    DAT_00dd8170 = '\x01';
    FUN_005a8460();
    if (DAT_00dd8048 == 1) {
      FUN_00448e50(0xc0a00000);
      FUN_00488650(2,0,0);
    }
    else {
      FUN_00448e50(0xc0400000);
      FUN_00541010();
      FUN_0047d160();
      FUN_00482990(auStack_2bc,&DAT_01d9a1a4,&DAT_01d9a1a8,&DAT_01d9a1ac,&DAT_01d9a1b0,&DAT_01d9a1b4
                   ,&DAT_00dd9cfc);
      FUN_0048b710(auStack_2bc);
    }
    uVar15 = 0;
    if (param_1[0x52] - param_1[0x51] >> 2 != 0) {
      do {
        *(undefined4 *)(*(int *)(param_1[0x51] + uVar15 * 4) + 0x28) = 0;
        uVar15 = uVar15 + 1;
      } while (uVar15 < (uint)(param_1[0x52] - param_1[0x51] >> 2));
    }
    FUN_00488620(0xfffffff0);
    iVar7 = DAT_008b82a0;
  }
  local_41c._0_3_ = (uint3)(ushort)local_41c;
  while ((*(int *)(iVar7 + 0x7ac) - *(int *)(iVar7 + 0x7a8) >> 3 != 0 &&
         (iVar11 = *(int *)(iVar7 + 0x7ac), *(int *)(iVar11 + -8) != 0))) {
    if ((iVar11 - *(int *)(iVar7 + 0x7a8) >> 3 == 0) || (*(int *)(iVar11 + -8) != 0x13)) {
      if ((iVar11 - *(int *)(iVar7 + 0x7a8) >> 3 == 0) || (*(int *)(iVar11 + -8) != 0x14)) {
        if ((iVar11 - *(int *)(iVar7 + 0x7a8) >> 3 == 0) || (*(int *)(iVar11 + -8) != 0x11)) {
          if ((iVar11 - *(int *)(iVar7 + 0x7a8) >> 3 == 0) || (*(int *)(iVar11 + -8) != 0xf)) {
            FUN_00597000();
            iVar7 = DAT_008b82a0;
          }
          else {
            if ((param_1[0x52] - param_1[0x51] >> 2 != 0) &&
               (iVar11 = (param_1[0x52] - param_1[0x51] >> 2) + -1, -1 < iVar11)) {
              while( true ) {
                if (*(int *)(iVar7 + 0x7ac) - *(int *)(iVar7 + 0x7a8) >> 3 == 0) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = *(int *)(*(int *)(iVar7 + 0x7ac) + -4);
                }
                iVar14 = *(int *)(param_1[0x51] + iVar11 * 4);
                iVar9 = iVar11 * 4;
                if ((iVar7 == *(int *)(iVar14 + 0x10)) || ((*(byte *)(iVar14 + 0x14) & 2) == 0)) {
                  DAT_008b8518 = 0;
                  if (*(int *)(iVar14 + 4) != *(int *)(iVar14 + 8)) {
                    *(int *)(iVar14 + 8) = *(int *)(iVar14 + 4);
                    param_1 = (int *)CONCAT22(local_408._2_2_,(ushort)local_408);
                  }
                  if (*(int **)(iVar14 + 0x2c) != (int *)0x0) {
                    (**(code **)(**(int **)(iVar14 + 0x2c) + 0xec))();
                  }
                  if (DAT_008b8518 == *(int *)(param_1[0x51] + iVar9)) {
                    DAT_008b8518 = 0;
                  }
                  iVar7 = *(int *)(param_1[0x51] + iVar9);
                  if (iVar7 != 0) {
                    FUN_00596fa0();
                    FUN_00624159(iVar7);
                  }
                  pvVar1 = (void *)(param_1[0x51] + iVar9 + 4);
                  iVar7 = param_1[0x52] - (int)pvVar1 >> 2;
                  if (0 < iVar7) {
                    rVar3 = iVar7 * 4;
                    _memmove_s((void *)(param_1[0x51] + iVar9),rVar3,pvVar1,rVar3);
                  }
                  param_1[0x52] = param_1[0x52] + -4;
                }
                iVar11 = iVar11 + -1;
                if (iVar11 < 0) break;
                iVar7 = DAT_008b82a0;
              }
            }
            iVar7 = FUN_00624936(0x38);
            uVar15 = 0;
            if (iVar7 == 0) {
              iVar7 = 0;
            }
            else {
              *(undefined4 *)(iVar7 + 4) = 0;
              *(undefined4 *)(iVar7 + 8) = 0;
              *(undefined4 *)(iVar7 + 0xc) = 0;
              *(undefined4 *)(iVar7 + 0x18) = 0;
              *(undefined4 *)(iVar7 + 0x20) = DAT_008b84c8;
              *(undefined4 *)(iVar7 + 0x24) = DAT_008b84cc;
              *(undefined4 *)(iVar7 + 0x28) = 0x3f800000;
              *(undefined4 *)(iVar7 + 0x10) = 0xffffffff;
              *(undefined4 *)(iVar7 + 0x2c) = 0;
            }
            iVar11 = param_1[0x51];
            if (iVar11 != 0) {
              uVar15 = param_1[0x53] - iVar11 >> 2;
            }
            piVar10 = (int *)param_1[0x52];
            if ((uint)((int)piVar10 - iVar11 >> 2) < uVar15) {
              *piVar10 = iVar7;
              param_1[0x52] = (int)(piVar10 + 1);
            }
            else {
              FUN_00438900(piVar10,1,local_3f8 + -0x28);
            }
            if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
            }
            FUN_005c3ed0(param_1[0x4f],uVar8,param_1 + 0x50);
            if (((*(byte *)(*(int *)(param_1[0x52] + -4) + 0x14) & 1) == 0) &&
               (FUN_00459100(1), *(char *)((int)DAT_008b829c + 0xbd31) != '\0')) {
              if (DAT_00dd8048 == 1) {
                FUN_0047d160();
                fStack_418 = 1.4013e-45;
                FUN_00483de0(auStack_2bc,&fStack_418);
                FUN_0048afb0(auStack_2bc);
              }
              else {
                fStack_418 = 1.4013e-45;
                FUN_0048b820(&DAT_00dd9d8c,&fStack_418);
              }
            }
            FUN_00597000();
            iVar7 = DAT_008b82a0;
          }
        }
        else {
          if (*(int *)(iVar7 + 0x7a8) != *(int *)(iVar7 + 0x7ac)) {
            *(int *)(iVar7 + 0x7ac) = *(int *)(iVar7 + 0x7a8);
          }
          *(undefined4 *)(DAT_00dd9b08 + 0x18) = 10;
          FUN_00551890(6);
          local_41c._0_3_ = CONCAT12(1,(ushort)local_41c);
          iVar7 = DAT_008b82a0;
        }
      }
      else {
        if (*(int *)(iVar7 + 0x7a8) != *(int *)(iVar7 + 0x7ac)) {
          *(int *)(iVar7 + 0x7ac) = *(int *)(iVar7 + 0x7a8);
        }
        *(undefined4 *)(DAT_00dd9b24 + 0x18) = 10;
        FUN_00551890(0xd);
        local_41c._0_3_ = CONCAT12(1,(ushort)local_41c);
        iVar7 = DAT_008b82a0;
      }
    }
    else {
      if (*(int *)(iVar7 + 0x7a8) != *(int *)(iVar7 + 0x7ac)) {
        *(int *)(iVar7 + 0x7ac) = *(int *)(iVar7 + 0x7a8);
      }
      *(undefined4 *)(DAT_00dd9b2c + 0x18) = 10;
      FUN_00551890(0xf);
      local_41c._0_3_ = CONCAT12(1,(ushort)local_41c);
      iVar7 = DAT_008b82a0;
    }
  }
  local_414._4_4_ = 0.0;
  if (param_1[0x52] - param_1[0x51] >> 2 != 0) {
    do {
      uVar15 = (uint)local_414._4_4_;
      DAT_008b8518 = *(int *)(param_1[0x51] + (int)local_414._4_4_ * 4);
      FUN_0059bed0((int)&local_414 + 4);
      fStack_418 = (float)((&DAT_008b84c8)[*(int *)(DAT_008b8518 + 0x18) * 2] -
                          *(uint *)(DAT_008b8518 + 0x20));
      local_414._0_4_ =
           ((&DAT_008b84cc)[*(int *)(DAT_008b8518 + 0x18) * 2] - *(int *)(DAT_008b8518 + 0x24)) -
           (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b8518 + 0x18) * 2] <
                 *(uint *)(DAT_008b8518 + 0x20));
      local_408 = (float)((float10)CONCAT44((int)local_414,fStack_418) / (float10)100000.0);
      if (*(float *)(DAT_008b8518 + 0x28) < local_408) {
        iVar7 = *(int *)(param_1[0x51] + uVar15 * 4);
        DAT_008b8518 = 0;
        if (*(int *)(iVar7 + 4) != *(int *)(iVar7 + 8)) {
          *(int *)(iVar7 + 8) = *(int *)(iVar7 + 4);
          uVar15 = (uint)local_414._4_4_;
        }
        if (*(int **)(iVar7 + 0x2c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar7 + 0x2c) + 0xec))();
        }
        DAT_008b8518 = 0;
        iVar7 = *(int *)(param_1[0x51] + uVar15 * 4);
        if (iVar7 != 0) {
          DAT_008b8518 = 0;
          if (*(int *)(iVar7 + 4) != *(int *)(iVar7 + 8)) {
            *(int *)(iVar7 + 8) = *(int *)(iVar7 + 4);
          }
          if (*(int *)(iVar7 + 4) != 0) {
            FUN_00624159(*(int *)(iVar7 + 4));
          }
          *(undefined4 *)(iVar7 + 4) = 0;
          *(undefined4 *)(iVar7 + 8) = 0;
          *(undefined4 *)(iVar7 + 0xc) = 0;
          FUN_00624159(iVar7);
          uVar15 = (uint)local_414._4_4_;
        }
        _Dst = (void *)(param_1[0x51] + uVar15 * 4);
        pvVar1 = (void *)((int)_Dst + 4);
        iVar7 = param_1[0x52] - (int)pvVar1 >> 2;
        if (0 < iVar7) {
          rVar3 = iVar7 * 4;
          _memmove_s(_Dst,rVar3,pvVar1,rVar3);
        }
        param_1[0x52] = param_1[0x52] + -4;
        uVar6 = (**(code **)(*param_1 + 0x28))();
        FUN_00459100(uVar6);
        if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
           (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0xf)) {
          iVar7 = FUN_00624936(0x38);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else {
            *(undefined4 *)(iVar7 + 4) = 0;
            *(undefined4 *)(iVar7 + 8) = 0;
            *(undefined4 *)(iVar7 + 0xc) = 0;
            *(undefined4 *)(iVar7 + 0x18) = 0;
            *(undefined4 *)(iVar7 + 0x20) = DAT_008b84c8;
            *(undefined4 *)(iVar7 + 0x24) = DAT_008b84cc;
            *(undefined4 *)(iVar7 + 0x28) = 0x3f800000;
            *(undefined4 *)(iVar7 + 0x10) = 0xffffffff;
            *(undefined4 *)(iVar7 + 0x2c) = 0;
          }
          iVar11 = param_1[0x51];
          if (iVar11 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = param_1[0x53] - iVar11 >> 2;
          }
          piVar10 = (int *)param_1[0x52];
          if ((uint)((int)piVar10 - iVar11 >> 2) < uVar15) {
            *piVar10 = iVar7;
            param_1[0x52] = (int)(piVar10 + 1);
          }
          else {
            FUN_00438900(piVar10,1,local_3f8 + -0x28);
          }
          if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
          }
          FUN_005c3ed0(param_1[0x4f],uVar8,param_1 + 0x50);
          if ((*(byte *)(*(int *)(param_1[0x52] + -4) + 0x14) & 1) == 0) {
            FUN_00459100(1);
          }
          FUN_00597000();
          uVar15 = (uint)local_414._4_4_;
        }
        if (*(char *)((int)DAT_008b829c + 0xbd31) != '\0') {
          cVar5 = FUN_005a02b0();
          if (cVar5 == '\0') {
            if (DAT_00dd8048 == 1) {
              FUN_0047d160();
              local_408._0_2_ = 0;
              local_408._2_2_ = 0;
              FUN_00483de0(auStack_2bc,&local_408);
              FUN_0048afb0(auStack_2bc);
            }
            else {
              local_408._0_2_ = 0;
              local_408._2_2_ = 0;
              FUN_0048b820(&DAT_00dd9d8c,&local_408);
            }
          }
        }
      }
      local_414._4_4_ = (float)(uVar15 + 1);
    } while ((uint)local_414._4_4_ < (uint)(param_1[0x52] - param_1[0x51] >> 2));
  }
  if (DAT_00dd8170 != '\0') {
    local_404 = (int *)(((&DAT_008b84cc)[DAT_00dd8160 * 2] - _DAT_00dd816c) -
                       (uint)((uint)(&DAT_008b84c8)[DAT_00dd8160 * 2] < _DAT_00dd8168));
    local_408 = (float)((float10)CONCAT44(local_404,
                                          (&DAT_008b84c8)[DAT_00dd8160 * 2] - _DAT_00dd8168) /
                       (float10)100000.0);
    if ((0.0 < local_408) && (DAT_0087c544 == '\0')) {
      DAT_00dd8170 = '\0';
      FUN_0047a650();
      _DAT_00dd85a0 = DAT_01d9a190;
      _DAT_00dd859c = DAT_01d9a1a0;
      _DAT_00dd85a4 = 0;
      FUN_005b7a60(DAT_01d9a1a0,DAT_01d9a190,0,DAT_00dd8464,&DAT_00dd8448,DAT_00dd846c,DAT_00dd8580)
      ;
      FUN_005d5370();
      *(undefined1 *)((int)DAT_008b829c + 0xbd31) = 1;
      (**(code **)(*param_1 + 0x18))();
      iVar7 = DAT_00dd8048;
      (&DAT_00de9018)[DAT_00dd9d8c * 0x4084] = 1;
      if (iVar7 == 1) {
        FUN_0047d160();
        FUN_00483170(auStack_2bc);
        FUN_0048afb0(auStack_2bc);
        iVar7 = DAT_00dd8048;
      }
      if ((iVar7 == 2) || (iVar7 == 3)) {
        _DAT_00dd1084 = DAT_00dd9d8c >> 0x1f;
        DAT_00dd1080 = DAT_00dd9d8c;
        FUN_00488620(0xfffffff1);
      }
      FUN_00551890(10);
      local_41c._0_3_ = CONCAT12(1,(ushort)local_41c);
    }
  }
  iVar7 = DAT_008b8594;
  puVar18 = DAT_008b829c;
  if (local_41c._3_1_ == '\0') {
    DAT_00dd8170 = '\0';
    if (DAT_00dd8048 != 0) {
      FUN_0047deb0();
    }
    FUN_005a8460();
    if (*(char *)((int)DAT_008b829c + 0xbd31) != '\0') {
      FUN_00551890(0x19);
      goto LAB_00614ac4;
    }
    if (param_1[6] != 100) {
      if ((*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) || (*(int *)(DAT_008b82a0 + 0x14354) == 0)) {
        FUN_00551890(param_1[6]);
      }
      else {
        FUN_00551890(6);
      }
      goto LAB_00614ac4;
    }
    if (local_41c._2_1_ != '\0') goto LAB_00614ac4;
    if ((0 < DAT_00dd870c) && ((*(uint *)(DAT_00dd870c * 0x260 + 0x120 + DAT_008b8528) & 0x10) != 0)
       ) {
      *(uint *)(DAT_008b82a0 + 0x700) = *(uint *)(DAT_008b82a0 + 0x700) | 1;
    }
  }
  else {
    if (((local_40c._0_1_ != '\0') && (-1 < (int)DAT_008b829c[0x25])) &&
       (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) {
      *(undefined4 *)(DAT_00dd9b0c + 0x18) = 10;
      if (iStack_400 < 0) {
        *(undefined4 *)(DAT_00dd9b0c + 4) = 0;
      }
      else {
        *(undefined4 *)(DAT_00dd9b0c + 4) = 3;
        *(int *)(DAT_00dd9b0c + 0x14) = iStack_400;
        if (*(int *)(DAT_00dd9b0c + 0x14) < 0) {
          *(undefined4 *)(DAT_00dd9b0c + 0x14) = 0;
        }
        else {
          iVar7 = *(int *)(DAT_008b82a0 + 0x140f4) + -1;
          if (iVar7 < *(int *)(DAT_00dd9b0c + 0x14)) {
            *(int *)(DAT_00dd9b0c + 0x14) = iVar7;
          }
        }
      }
      if ((DAT_008b829c[0x3170] & 0x10000) != 0) {
        iVar7 = 0;
        do {
          iVar11 = *(int *)(DAT_008b82a0 + 0x140f0);
          iVar9 = *(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4);
          iVar14 = (DAT_008b829c[0x25] & 0xf) * 0xc40 + iVar7;
          iVar16 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar7;
          *(undefined4 *)(iVar11 + 0xf68 + iVar16 * 8) = *(undefined4 *)(iVar9 + 0x7d4 + iVar14 * 8)
          ;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(iVar11 + 0xf6c + iVar16 * 8) = *(undefined4 *)(iVar9 + 0x7d8 + iVar14 * 8)
          ;
        } while (iVar7 < 10);
      }
      FUN_00551890(7);
      goto LAB_00614ac4;
    }
    bVar4 = false;
    piVar10 = &DAT_00dd8870;
    do {
      iVar11 = *piVar10;
      if (((-1 < iVar11) && (*(int *)(&DAT_008e2494 + iVar11 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar11] == 0)) {
        bVar4 = true;
      }
      piVar10 = piVar10 + 1;
    } while ((int)piVar10 < 0xdd8878);
    if (((bVar4) && (-1 < (int)DAT_008b829c[0x25])) &&
       ((*(char *)(DAT_008b82a0 + 0x9c) == '\0' && (DAT_00870bec == '\0')))) {
      *(undefined1 *)((int)param_1 + 0x42d) = 1;
      iVar7 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar11 = FUN_0048b460(0x24);
      param_1[0x10c] = *(int *)(iVar7 + 0x270) + 0x23 + iVar11 * 2;
      DAT_00dd10c0 = 0;
      DAT_00dd10c4 = 0;
      FUN_00488650(0x36,*(undefined4 *)(DAT_008b82a0 + 0x6e0),0);
      if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
        *(undefined4 *)(DAT_00dd9b1c + 0x18) = 10;
        *(undefined4 *)(DAT_00dd9b1c + 4) = 0;
        *(undefined4 *)(DAT_00dd9b1c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
        FUN_00551890(0xb);
      }
      goto LAB_00614ac4;
    }
    bVar4 = false;
    piVar10 = &DAT_00dd8880;
    do {
      iVar11 = *piVar10;
      if (((-1 < iVar11) && (*(int *)(&DAT_008e2494 + iVar11 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar11] == 0)) {
        bVar4 = true;
      }
      piVar10 = piVar10 + 1;
    } while ((int)piVar10 < 0xdd8888);
    if (((bVar4) && (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) &&
       (((*(uint *)(DAT_008b829c[0x2dfe] * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) == 0 &&
        (DAT_00870bec == '\0')))) {
      *(undefined4 *)(DAT_00dd9b10 + 0x18) = 10;
      *(undefined4 *)(DAT_00dd9b10 + 4) = 5;
      FUN_00551890(8);
      goto LAB_00614ac4;
    }
    bVar4 = false;
    piVar10 = &DAT_00dd8888;
    do {
      iVar11 = *piVar10;
      if (((-1 < iVar11) && (*(int *)(&DAT_008e2494 + iVar11 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar11] == 0)) {
        bVar4 = true;
      }
      piVar10 = piVar10 + 1;
    } while ((int)piVar10 < 0xdd8890);
    if (((bVar4) && (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) && (DAT_00870bec == '\0')) {
      if (DAT_00a6f260 == 0) {
        *(undefined4 *)(DAT_00dd9b14 + 0x18) = 10;
        *(undefined4 *)(DAT_00dd9b14 + 4) = 0;
        FUN_00551890(9);
      }
      else {
        *(undefined4 *)(DAT_00dd9b44 + 0x18) = 10;
        *(undefined4 *)(DAT_008b82a0 + 0x14384) = 4;
        *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
        FUN_00551890(0x15);
      }
      goto LAB_00614ac4;
    }
    piVar10 = &DAT_00dd8890;
    bVar4 = false;
    do {
      iVar11 = *piVar10;
      if (((-1 < iVar11) && (*(int *)(&DAT_008e2494 + iVar11 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar11] == 0)) {
        bVar4 = true;
      }
      piVar10 = piVar10 + 1;
    } while ((int)piVar10 < 0xdd8898);
    if ((bVar4) && (DAT_00870bec == '\0')) {
      *(undefined4 *)(DAT_00dd9b40 + 0x18) = 10;
      *(undefined4 *)(DAT_00dd9b40 + 4) = 0;
      FUN_00551890(0x14);
      goto LAB_00614ac4;
    }
    if ((((DAT_008e2498 != 0) && (DAT_008e2898 == 0)) ||
        ((DAT_008e2874 != 0 && (DAT_008e2c74 == 0)))) && (DAT_00870bec == '\0')) {
      if ((*(char *)((int)DAT_008b829c + 0xbd31) == '\0') && (*(int *)(DAT_008b82a0 + 0x19388) == 0)
         ) {
        if ((*(uint *)(DAT_008b829c[0x2dfe] * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) == 0) {
          *(undefined4 *)(DAT_00dd9b04 + 0x18) = 10;
          FUN_00551890(5);
        }
        else {
          *(undefined4 *)(DAT_00dd9b24 + 0x18) = 10;
          FUN_00551890(0xd);
        }
      }
      goto LAB_00614ac4;
    }
    if (*(char *)(DAT_008b82a0 + 0x9c) == '\0') {
      cVar5 = FUN_004fe560(0x30);
      if ((cVar5 != '\0') && (DAT_00870bec == '\0')) {
        if ((*(uint *)(puVar18[0x2dfe] * 0x1d8 + 0x120 + iVar7) >> 1 & 1) == 0) {
          FUN_005b7290();
        }
        else {
          local_40c = (float)((uint)local_40c & 0xffffff00);
          local_408._0_2_ = 0xffff;
          local_408._2_2_ = 0xffff;
          FUN_00452e60("ui_cant_quick_save");
          puVar18 = &local_408;
          uVar8 = FUN_0045b0b0(auStack_34c);
          FUN_00462a70(uVar8,puVar18);
          FUN_00452ed0();
        }
        goto LAB_00614ac4;
      }
    }
    iVar7 = puVar18[0x31b4];
    if (iVar7 != -1) {
      if (-1 < iVar7) {
        uVar15 = DAT_008b829c[0x31b4];
        DAT_008b829c[0x31b4] = 0xffffffff;
        iVar11 = (uVar15 & 0xf) * 0x6200;
        iVar7 = (uVar15 >> 4) * 4;
        uVar8 = *(undefined4 *)(*(int *)(DAT_008b829c[8] + iVar7) + 0x298 + iVar11);
        *(undefined4 *)(DAT_00dd9b20 + 0x18) = 10;
        FUN_004e01c0(uVar8,uVar15,0xffffffff,0,0);
        DAT_008b829c[0x317c] = *(undefined4 *)(*(int *)(DAT_008b829c[8] + iVar7) + 0x298 + iVar11);
        FUN_00551890(0xc);
      }
      goto LAB_00614ac4;
    }
    if (*(int *)(DAT_008b82a0 + 0x14374) < 0) goto LAB_00614ac4;
    FUN_005a8460();
    DAT_00dd8484 = DAT_00dd8484 | 8;
  }
  FUN_00608bf0(&local_40c);
LAB_00614ac4:
  DAT_008b829c[0xb] = 0x2d;
  return;
}

