// FUN_0067c8a0  Windows 0x67c8a0

void __thiscall FUN_0067c8a0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int *piVar4;
  ushort *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  
  piVar4 = *(int **)(param_1 + 0x24);
  puVar5 = (ushort *)(piVar4[5] * param_2 + piVar4[3]);
  pfVar8 = (float *)((uint)*puVar5 * piVar4[1] + *piVar4);
  pfVar7 = (float *)((uint)puVar5[(piVar4[6] & param_2) + 1] * piVar4[1] + *piVar4);
  pfVar6 = (float *)((uint)puVar5[(piVar4[6] & param_2 ^ 1) + 1] * piVar4[1] + *piVar4);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(*(int *)(param_1 + 0x30) + (piVar4[0xd] + param_2) * 2);
  }
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    uVar2 = *(undefined1 *)(param_1 + 0x3c);
    *(undefined2 *)((int)param_3 + 6) = 1;
    param_3[4] = uVar1;
    param_3[2] = 0;
    param_3[3] = 3;
    *param_3 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_3 + 5) = uVar3;
    *(undefined1 *)((int)param_3 + 0x16) = uVar2;
    param_3[0x17] = 0;
    param_3[0x16] = 0;
    param_3[0x15] = 0;
    param_3[0x14] = 0;
    *(undefined1 *)((int)param_3 + 0x17) = 0;
  }
  param_3[8] = *pfVar8 * *(float *)(param_1 + 0x10);
  param_3[9] = *(float *)(param_1 + 0x14) * pfVar8[1];
  param_3[10] = *(float *)(param_1 + 0x18) * pfVar8[2];
  param_3[0xb] = *(float *)(param_1 + 0x1c) * pfVar8[3];
  param_3[0xc] = *(float *)(param_1 + 0x10) * *pfVar7;
  param_3[0xd] = *(float *)(param_1 + 0x14) * pfVar7[1];
  param_3[0xe] = *(float *)(param_1 + 0x18) * pfVar7[2];
  param_3[0xf] = *(float *)(param_1 + 0x1c) * pfVar7[3];
  param_3[0x10] = *(float *)(param_1 + 0x10) * *pfVar6;
  param_3[0x11] = *(float *)(param_1 + 0x14) * pfVar6[1];
  param_3[0x12] = *(float *)(param_1 + 0x18) * pfVar6[2];
  param_3[0x13] = *(float *)(param_1 + 0x1c) * pfVar6[3];
  return;
}

