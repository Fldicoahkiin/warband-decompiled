// rglScene::render_in_passes(rglRender_context*, int, int)  Windows 0x445860

uint __thiscall FUN_00445860(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined1 local_28 [8];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = (int)param_2;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(int *)((int)param_2 + 0x214) = param_1;
  *(undefined4 *)((int)param_2 + 0x1bc) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)param_2 + 0x1c0) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)param_2 + 0x1c4) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)param_2 + 0x1c8) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)param_2 + 0x1cc) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)param_2 + 0x1d0) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)param_2 + 0x1d4) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)param_2 + 0x1d8) = *(undefined4 *)(param_1 + 0x84);
  FUN_00417b70((char *)((int)param_2 + 0x78));
  uVar6 = FUN_0042f7f0(param_2);
  piVar10 = *(int **)(param_1 + 0xa0);
  local_28[0] = 0;
  if (piVar10 < *(int **)(param_1 + 0xa4)) {
LAB_00445900:
    piVar1 = (int *)*piVar10;
    uVar6 = piVar1[2] / param_4;
    if (piVar1[2] % param_4 == param_3) {
      local_10 = (float)piVar1[0x1e] * (float)piVar1[0x3a] +
                 (float)piVar1[0x38] * (float)piVar1[0x16] +
                 (float)piVar1[0x1a] * (float)piVar1[0x39] + (float)piVar1[0x22];
      local_c = (float)piVar1[0x1f] * (float)piVar1[0x3a] +
                (float)piVar1[0x17] * (float)piVar1[0x38] +
                (float)piVar1[0x1b] * (float)piVar1[0x39] + (float)piVar1[0x23];
      local_8 = (float)piVar1[0x20] * (float)piVar1[0x3a] +
                (float)piVar1[0x18] * (float)piVar1[0x38] +
                (float)piVar1[0x1c] * (float)piVar1[0x39] + (float)piVar1[0x24];
      pfVar7 = (float *)(**(code **)(*piVar1 + 0x14))();
      iVar2 = *(int *)((int)param_2 + 0x7c);
      iVar9 = 0;
      bVar11 = true;
      if (3 < iVar2) {
        pfVar8 = (float *)((int)param_2 + 0x98);
        do {
          if (!bVar11) goto LAB_00445bb5;
          fStack_20 = local_10 - pfVar8[-6];
          fStack_1c = local_c - pfVar8[-5];
          fStack_18 = local_8 - pfVar8[-4];
          fVar3 = -*pfVar7;
          fVar4 = *pfVar8 * fStack_18 + pfVar8[-2] * fStack_20 + pfVar8[-1] * fStack_1c;
          uVar6 = (uint)(ushort)((ushort)(fVar3 < fVar4) << 8 |
                                 (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                                (ushort)(fVar3 == fVar4) << 0xe);
          if (fVar3 >= fVar4 && (fVar3 == fVar4) == 0) goto LAB_00445bbd;
          fStack_20 = local_10 - pfVar8[2];
          fStack_1c = local_c - pfVar8[3];
          fStack_18 = local_8 - pfVar8[4];
          fVar4 = pfVar8[8] * fStack_18 + pfVar8[6] * fStack_20 + pfVar8[7] * fStack_1c;
          uVar6 = (uint)(ushort)((ushort)(fVar4 < fVar3) << 8 |
                                 (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                (ushort)(fVar4 == fVar3) << 0xe);
          if (fVar4 < fVar3) goto LAB_00445bbd;
          fStack_20 = local_10 - pfVar8[10];
          fStack_1c = local_c - pfVar8[0xb];
          fStack_18 = local_8 - pfVar8[0xc];
          fVar4 = pfVar8[0x10] * fStack_18 + pfVar8[0xe] * fStack_20 + pfVar8[0xf] * fStack_1c;
          uVar6 = (uint)(ushort)((ushort)(fVar4 < fVar3) << 8 |
                                 (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                (ushort)(fVar4 == fVar3) << 0xe);
          if (fVar4 < fVar3) goto LAB_00445bbd;
          fStack_20 = local_10 - pfVar8[0x12];
          fStack_1c = local_c - pfVar8[0x13];
          fStack_18 = local_8 - pfVar8[0x14];
          bVar11 = fVar3 <= pfVar8[0x18] * fStack_18 +
                            pfVar8[0x16] * fStack_20 + pfVar8[0x17] * fStack_1c;
          iVar9 = iVar9 + 4;
          pfVar8 = pfVar8 + 0x20;
        } while (iVar9 < iVar2 + -3);
      }
      if (iVar9 < iVar2) {
        pfVar8 = (float *)(iVar9 * 0x20 + 0x98 + (int)param_2);
        do {
          if (!bVar11) goto LAB_00445bb5;
          fStack_20 = local_10 - pfVar8[-6];
          fStack_1c = local_c - pfVar8[-5];
          fStack_18 = local_8 - pfVar8[-4];
          bVar11 = -*pfVar7 <= *pfVar8 * fStack_18 + pfVar8[-2] * fStack_20 + pfVar8[-1] * fStack_1c
          ;
          iVar9 = iVar9 + 1;
          pfVar8 = pfVar8 + 8;
        } while (iVar9 < iVar2);
      }
      uVar6 = 0;
      if (bVar11) {
        uVar6 = (**(code **)(*(int *)*piVar10 + 0x28))(param_2,local_28);
      }
    }
    goto LAB_00445bbd;
  }
LAB_00445bcc:
  param_2 = *(int **)(param_1 + 0xb0);
  if (*(int **)(param_1 + 0xb4) <= param_2) {
    return uVar6;
  }
LAB_00445be2:
  piVar10 = (int *)*param_2;
  uVar6 = piVar10[2] / param_4;
  if (piVar10[2] % param_4 == param_3) {
    local_10 = (float)piVar10[0x1e] * (float)piVar10[0x3a] +
               (float)piVar10[0x16] * (float)piVar10[0x38] +
               (float)piVar10[0x1a] * (float)piVar10[0x39] + (float)piVar10[0x22];
    local_c = (float)piVar10[0x1f] * (float)piVar10[0x3a] +
              (float)piVar10[0x17] * (float)piVar10[0x38] +
              (float)piVar10[0x1b] * (float)piVar10[0x39] + (float)piVar10[0x23];
    local_8 = (float)piVar10[0x20] * (float)piVar10[0x3a] +
              (float)piVar10[0x18] * (float)piVar10[0x38] +
              (float)piVar10[0x1c] * (float)piVar10[0x39] + (float)piVar10[0x24];
    pfVar7 = (float *)(**(code **)(*piVar10 + 0x14))();
    iVar2 = *(int *)(iVar5 + 0x7c);
    iVar9 = 0;
    bVar11 = true;
    if (3 < iVar2) {
      pfVar8 = (float *)(iVar5 + 0x98);
      do {
        if (!bVar11) goto LAB_00445e97;
        fStack_20 = local_10 - pfVar8[-6];
        fStack_1c = local_c - pfVar8[-5];
        fStack_18 = local_8 - pfVar8[-4];
        fVar3 = -*pfVar7;
        fVar4 = *pfVar8 * fStack_18 + pfVar8[-2] * fStack_20 + pfVar8[-1] * fStack_1c;
        uVar6 = (uint)(ushort)((ushort)(fVar3 < fVar4) << 8 |
                               (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                              (ushort)(fVar3 == fVar4) << 0xe);
        if (fVar3 >= fVar4 && (fVar3 == fVar4) == 0) goto LAB_00445e9f;
        fStack_20 = local_10 - pfVar8[2];
        fStack_1c = local_c - pfVar8[3];
        fStack_18 = local_8 - pfVar8[4];
        fVar4 = pfVar8[8] * fStack_18 + pfVar8[6] * fStack_20 + pfVar8[7] * fStack_1c;
        uVar6 = (uint)(ushort)((ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                              (ushort)(fVar4 == fVar3) << 0xe);
        if (fVar4 < fVar3) goto LAB_00445e9f;
        fStack_20 = local_10 - pfVar8[10];
        fStack_1c = local_c - pfVar8[0xb];
        fStack_18 = local_8 - pfVar8[0xc];
        fVar4 = pfVar8[0x10] * fStack_18 + pfVar8[0xe] * fStack_20 + pfVar8[0xf] * fStack_1c;
        uVar6 = (uint)(ushort)((ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                              (ushort)(fVar4 == fVar3) << 0xe);
        if (fVar4 < fVar3) goto LAB_00445e9f;
        fStack_20 = local_10 - pfVar8[0x12];
        fStack_1c = local_c - pfVar8[0x13];
        fStack_18 = local_8 - pfVar8[0x14];
        bVar11 = fVar3 <= pfVar8[0x18] * fStack_18 +
                          pfVar8[0x16] * fStack_20 + pfVar8[0x17] * fStack_1c;
        iVar9 = iVar9 + 4;
        pfVar8 = pfVar8 + 0x20;
      } while (iVar9 < iVar2 + -3);
    }
    if (iVar9 < iVar2) {
      pfVar8 = (float *)(iVar9 * 0x20 + 0x98 + iVar5);
      do {
        if (!bVar11) goto LAB_00445e97;
        fStack_20 = local_10 - pfVar8[-6];
        fStack_1c = local_c - pfVar8[-5];
        fStack_18 = local_8 - pfVar8[-4];
        bVar11 = -*pfVar7 <= *pfVar8 * fStack_18 + pfVar8[-2] * fStack_20 + pfVar8[-1] * fStack_1c;
        iVar9 = iVar9 + 1;
        pfVar8 = pfVar8 + 8;
      } while (iVar9 < iVar2);
    }
    uVar6 = 0;
    if (bVar11) {
      uVar6 = (**(code **)(*(int *)*param_2 + 0x28))(iVar5,local_28);
    }
  }
  goto LAB_00445e9f;
LAB_00445bb5:
  uVar6 = 0;
LAB_00445bbd:
  piVar10 = piVar10 + 1;
  if (*(int **)(param_1 + 0xa4) <= piVar10) goto LAB_00445bcc;
  goto LAB_00445900;
LAB_00445e97:
  uVar6 = 0;
LAB_00445e9f:
  param_2 = param_2 + 1;
  if (*(int **)(param_1 + 0xb4) <= param_2) {
    return uVar6;
  }
  goto LAB_00445be2;
}

