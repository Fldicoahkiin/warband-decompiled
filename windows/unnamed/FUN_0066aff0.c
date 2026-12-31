// FUN_0066aff0  Windows 0x66aff0

void __thiscall FUN_0066aff0(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x30);
    uVar2 = *(undefined2 *)(param_2 * 0x10 + 0xc + *(int *)(param_1 + 0x14));
    param_3[4] = *(undefined4 *)(param_1 + 0x2c);
    *(undefined2 *)(param_3 + 5) = uVar2;
    *(undefined2 *)((int)param_3 + 6) = 1;
    param_3[2] = 0;
    param_3[3] = 3;
    *param_3 = hkpTriangleShape::vftable;
    *(undefined1 *)((int)param_3 + 0x16) = uVar1;
    param_3[0x17] = 0;
    param_3[0x16] = 0;
    param_3[0x15] = 0;
    param_3[0x14] = 0;
    *(undefined1 *)((int)param_3 + 0x17) = 0;
  }
  param_2 = param_2 * 0x10;
  puVar3 = (undefined4 *)
           (*(int *)(param_2 + *(int *)(param_1 + 0x14)) * 0x10 + *(int *)(param_1 + 8));
  param_3[8] = *puVar3;
  param_3[9] = puVar3[1];
  param_3[10] = puVar3[2];
  param_3[0xb] = puVar3[3];
  puVar3 = (undefined4 *)
           (*(int *)(param_2 + 4 + *(int *)(param_1 + 0x14)) * 0x10 + *(int *)(param_1 + 8));
  param_3[0xc] = *puVar3;
  param_3[0xd] = puVar3[1];
  param_3[0xe] = puVar3[2];
  param_3[0xf] = puVar3[3];
  puVar3 = (undefined4 *)
           (*(int *)(param_2 + 8 + *(int *)(param_1 + 0x14)) * 0x10 + *(int *)(param_1 + 8));
  param_3[0x10] = *puVar3;
  param_3[0x11] = puVar3[1];
  param_3[0x12] = puVar3[2];
  param_3[0x13] = puVar3[3];
  return;
}

