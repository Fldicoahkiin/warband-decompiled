// FUN_00685a60  Windows 0x685a60

void __fastcall FUN_00685a60(undefined2 *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  
  bVar2 = *(byte *)((int)param_1 + 9);
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) >> 4 | *(byte *)(param_1 + 5) << 4;
  bVar3 = *(byte *)(param_1 + 4);
  *(byte *)(param_1 + 4) = bVar2;
  *(byte *)((int)param_1 + 9) = bVar3;
  iVar1 = (bVar2 - 1) + (uint)bVar3;
  uVar4 = *param_1;
  *param_1 = param_1[iVar1];
  param_1[iVar1] = uVar4;
  if ((*(byte *)(param_1 + 4) & *(byte *)((int)param_1 + 9)) == 2) {
    uVar4 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = uVar4;
  }
  return;
}

