// FUN_00729d60  Windows 0x729d60

void __thiscall FUN_00729d60(int *param_1,int param_2,int param_3,ushort *param_4,int param_5)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  
  iVar4 = *param_1;
  puVar5 = param_4 + param_5 * 2 + -2;
  uVar2 = *(ushort *)(iVar4 + -4 + (param_3 - param_5) * 4);
  puVar6 = (ushort *)(iVar4 + -4 + (param_3 - param_5) * 4);
  uVar3 = *puVar5;
  param_3 = param_3 + -1;
  puVar7 = (undefined4 *)(iVar4 + param_3 * 4);
  do {
    while (uVar3 < uVar2) {
      *puVar7 = *(undefined4 *)puVar6;
      uVar2 = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + -2;
      *(short *)(param_2 + (uint)*puVar1 * 0x10 + *(int *)(&DAT_0086a254 + (uVar2 & 1) * 4)) =
           (short)param_3;
      puVar7 = puVar7 + -1;
      param_3 = param_3 + -1;
      uVar2 = *puVar6;
    }
    *puVar7 = *(undefined4 *)puVar5;
    uVar3 = *puVar5;
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + -2;
    *(short *)(param_2 + (uint)*puVar1 * 0x10 + *(int *)(&DAT_0086a254 + (uVar3 & 1) * 4)) =
         (short)param_3;
    uVar3 = *puVar5;
    puVar7 = puVar7 + -1;
    param_3 = param_3 + -1;
  } while (param_4 <= puVar5);
  return;
}

