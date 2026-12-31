// FUN_006807c0  Windows 0x6807c0

undefined4 * __thiscall
FUN_006807c0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_00678500(param_2,1);
  *param_1 = hkpCompressedSampledHeightFieldShape::vftable;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  uVar5 = param_1[0x1a] & 0x3fffffff;
  if ((int)uVar5 < param_3[1]) {
    if (-1 < (int)param_1[0x1a]) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0x18],uVar5 * 2,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar1 = FUN_00645ab0(param_3[1] * 2,0x18);
    param_1[0x18] = uVar1;
    param_1[0x1a] = param_1[0x1a] & 0x40000000 | param_3[1];
  }
  iVar3 = param_3[1];
  puVar2 = (undefined2 *)param_1[0x18];
  param_1[0x19] = iVar3;
  if (0 < iVar3) {
    iVar4 = *param_3 - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar4 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1[0x1d] = param_5;
  param_1[0x1c] = param_4;
  return param_1;
}

