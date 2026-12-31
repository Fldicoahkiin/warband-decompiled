// hkp3AxisSweep::calcAabbCacheInternal(hkArrayBase<hkp3AxisSweep::hkpBpNode const*> const&, char*) const  Windows 0x727210

void __thiscall FUN_00727210(uint param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  int local_4;
  
  piVar5 = param_3 + 9;
  uVar3 = param_2[1] * 2 + 2;
  if (param_3 != (int *)0x0) {
    *param_3 = (int)piVar5;
    param_3[1] = 0;
    param_3[2] = uVar3 | 0x80000000;
  }
  piVar1 = param_3 + 3;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(piVar5 + uVar3);
    param_3[4] = 0;
    param_3[5] = uVar3 | 0x80000000;
  }
  piVar2 = param_3 + 6;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)(piVar5 + uVar3 * 2);
    param_3[7] = 0;
    param_3[8] = uVar3 | 0x80000000;
  }
  *(undefined4 *)(*param_3 + param_3[1] * 4) = 0;
  param_3[1] = param_3[1] + 1;
  *(undefined4 *)(*piVar1 + param_3[4] * 4) = 0;
  param_3[4] = param_3[4] + 1;
  *(undefined4 *)(*piVar2 + param_3[7] * 4) = 0;
  param_3[7] = param_3[7] + 1;
  iVar4 = param_2[1];
  piVar5 = (int *)*param_2;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    *(undefined4 *)(*param_3 + param_3[1] * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xac) + (uint)*(ushort *)(*piVar5 + 8) * 4);
    param_3[1] = param_3[1] + 1;
    *(undefined4 *)(*param_3 + param_3[1] * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xac) + (uint)*(ushort *)(*piVar5 + 10) * 4);
    param_3[1] = param_3[1] + 1;
    *(undefined4 *)(*piVar1 + param_3[4] * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xb8) + (uint)*(ushort *)*piVar5 * 4);
    param_3[4] = param_3[4] + 1;
    *(undefined4 *)(*piVar1 + param_3[4] * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xb8) + (uint)*(ushort *)(*piVar5 + 4) * 4);
    param_3[4] = param_3[4] + 1;
    *(undefined4 *)(*piVar2 + param_3[7] * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc4) + (uint)*(ushort *)(*piVar5 + 2) * 4);
    param_3[7] = param_3[7] + 1;
    *(undefined4 *)(*piVar2 + param_3[7] * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc4) + (uint)*(ushort *)(*piVar5 + 6) * 4);
    param_3[7] = param_3[7] + 1;
    piVar5 = piVar5 + 1;
  }
  local_4 = 3;
  piVar5 = param_3;
  local_8 = param_1;
  do {
    local_8 = local_8 & 0xffffff00;
    if (1 < piVar5[1] + -1) {
      FUN_00729fc0(*piVar5 + 4,0,piVar5[1] + -2,local_8);
    }
    piVar5 = piVar5 + 3;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(undefined4 *)(*param_3 + param_3[1] * 4) = 0xfffc;
  param_3[1] = param_3[1] + 1;
  *(undefined4 *)(*piVar1 + param_3[4] * 4) = 0xfffc;
  param_3[4] = param_3[4] + 1;
  *(undefined4 *)(*piVar2 + param_3[7] * 4) = 0xfffc;
  param_3[7] = param_3[7] + 1;
  return;
}

