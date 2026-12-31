// FUN_00676c50  Windows 0x676c50

undefined4 * __thiscall FUN_00676c50(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int extraout_ECX;
  char cVar9;
  char extraout_DL;
  float *pfVar10;
  float10 fVar11;
  undefined8 uVar12;
  char cStack_6d;
  undefined1 uStack_69;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  float local_50 [19];
  
  local_54 = param_1 + -0x10;
  uVar12 = FUN_00676a70();
  piVar4 = (int *)uVar12;
  local_60 = param_2 >> 1 & 0x7fff;
  local_64 = param_2 >> 0x10;
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
    local_68 = 0;
    pfVar10 = local_50 + 2;
  }
  else {
    uVar1 = *(undefined4 *)((int)((ulonglong)uVar12 >> 0x20) + 0x10);
    param_3[2] = 0;
    param_3[3] = 3;
    param_3[4] = uVar1;
    *param_3 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_3 + 5) = 0;
    *(undefined1 *)((int)param_3 + 0x16) = 6;
    *(undefined2 *)((int)param_3 + 6) = 1;
    param_3[0x17] = 0;
    param_3[0x16] = 0;
    local_68 = 0;
    param_3[0x15] = 0;
    param_3[0x14] = 0;
    *(undefined1 *)((int)param_3 + 0x17) = 0;
    pfVar10 = local_50 + 2;
  }
  while( true ) {
    local_5c = ((int)local_68 >> 1) + local_60;
    local_58 = (local_68 & 1) + local_64;
    pcVar2 = *(code **)(*piVar4 + 0x34);
    pfVar10[-2] = (float)local_5c;
    fVar11 = (float10)(*pcVar2)(local_5c,local_58);
    pfVar10[-1] = (float)fVar11;
    local_68 = local_68 + 1;
    *pfVar10 = (float)local_58;
    pfVar10[1] = 0.0;
    pfVar10[-2] = pfVar10[-2] * (float)piVar4[8];
    pfVar10[-1] = pfVar10[-1] * (float)piVar4[9];
    *pfVar10 = (float)piVar4[10] * *pfVar10;
    pfVar10[1] = pfVar10[1] * (float)piVar4[0xb];
    if (3 < (int)local_68) break;
    pfVar10 = pfVar10 + 4;
  }
  (**(code **)(*piVar4 + 0x38))(&uStack_69);
  uVar5 = (uint)(cStack_6d != '\0');
  param_2 = param_2 & 1;
  uVar7 = ~uVar5 & param_2;
  param_3[8] = local_50[uVar7 * 0xc + -1];
  param_3[9] = local_50[uVar7 * 0xc];
  param_3[10] = local_50[uVar7 * 0xc + 1];
  iVar8 = (uVar5 + 1) * param_2;
  param_3[0xb] = local_50[uVar7 * 0xc + 2];
  iVar6 = uVar5 - param_2;
  param_3[0xc] = local_50[iVar8 * 4 + 3];
  param_3[0xd] = local_50[iVar8 * 4 + 4];
  param_3[0xe] = local_50[iVar8 * 4 + 5];
  param_3[0xf] = local_50[iVar8 * 4 + 6];
  param_3[0x10] = local_50[iVar6 * 4 + 7];
  param_3[0x11] = local_50[iVar6 * 4 + 8];
  param_3[0x12] = local_50[iVar6 * 4 + 9];
  param_3[0x13] = local_50[iVar6 * 4 + 10];
  cVar9 = (-(*(int *)(local_58 + 0x28) != 0) & 0xfaU) + 6;
  uVar3 = 0;
  if (*(int *)(local_58 + 0x28) != 0) {
    iVar6 = FUN_00676a70();
    uVar3 = *(undefined2 *)
             (*(int *)(extraout_ECX + 0x24) +
             (((*(int *)(iVar6 + 0x10) + -1) * local_68 + local_64) * 2 | param_2) * 2);
    local_58 = extraout_ECX;
    cVar9 = extraout_DL;
  }
  *(undefined2 *)(param_3 + 5) = uVar3;
  *(char *)((int)param_3 + 0x16) = cVar9;
  *(bool *)((int)param_3 + 0x17) =
       0.0 < *(float *)(local_58 + 0x38) * *(float *)(local_58 + 0x38) +
             *(float *)(local_58 + 0x30) * *(float *)(local_58 + 0x30) +
             *(float *)(local_58 + 0x34) * *(float *)(local_58 + 0x34);
  param_3[0x14] = *(undefined4 *)(local_58 + 0x30);
  param_3[0x15] = *(undefined4 *)(local_58 + 0x34);
  param_3[0x16] = *(undefined4 *)(local_58 + 0x38);
  param_3[0x17] = *(undefined4 *)(local_58 + 0x3c);
  return param_3;
}

