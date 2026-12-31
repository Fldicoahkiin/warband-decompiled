// FUN_00720fa0  Windows 0x720fa0

void __thiscall
FUN_00720fa0(int *param_1,undefined4 param_2,uint param_3,ushort param_4,ushort param_5,
            short *param_6,short *param_7)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  
  iVar5 = param_1[1] + 2;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar5) {
    iVar3 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar5) {
      iVar3 = iVar5;
    }
    FUN_00645390(param_1,iVar3,4);
  }
  puVar1 = (undefined4 *)(*param_1 + -0xc + iVar5 * 4);
  param_1[1] = iVar5;
  puVar1[2] = *puVar1;
  puVar4 = (ushort *)(puVar1 + -1);
  uVar2 = *puVar4;
  while (param_5 < uVar2) {
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)puVar4;
    puVar4 = puVar4 + -2;
    uVar2 = *puVar4;
  }
  while ((param_5 == uVar2 && (param_3 < puVar4[1]))) {
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)puVar4;
    puVar4 = puVar4 + -2;
    uVar2 = *puVar4;
  }
  puVar4[4] = param_5;
  puVar4[5] = (ushort)param_3;
  *param_7 = (short)((int)puVar4 - *param_1 >> 2) + 2;
  uVar2 = *puVar4;
  while (param_4 < uVar2) {
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)puVar4;
    puVar4 = puVar4 + -2;
    uVar2 = *puVar4;
  }
  while ((param_4 == uVar2 && (param_3 < puVar4[1]))) {
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)puVar4;
    puVar4 = puVar4 + -2;
    uVar2 = *puVar4;
  }
  puVar4[3] = (ushort)param_3;
  puVar4[2] = param_4;
  *param_6 = (short)((int)puVar4 - *param_1 >> 2) + 1;
  return;
}

