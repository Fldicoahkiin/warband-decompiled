// FUN_00729f30  Windows 0x729f30

void __thiscall FUN_00729f30(undefined4 *param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  
  puVar3 = (ushort *)*param_1;
  puVar1 = puVar3 + param_1[1] * 2;
  iVar5 = 0;
  puVar4 = puVar3;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 2) {
    iVar2 = *(int *)(*param_3 + (uint)puVar3[1] * 4);
    if (-1 < iVar2) {
      *(undefined4 *)puVar4 = *(undefined4 *)puVar3;
      puVar4[1] = (ushort)iVar2;
      *(short *)(iVar2 * 0x10 + *(int *)(&DAT_0086a254 + (*puVar3 & 1) * 4) + param_2) =
           (short)iVar5;
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + 1;
    }
  }
  if ((int)(param_1[2] & 0x3fffffff) < iVar5) {
    iVar2 = (param_1[2] & 0x3fffffff) * 2;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    FUN_00645390(param_1,iVar2,4);
  }
  param_1[1] = iVar5;
  return;
}

