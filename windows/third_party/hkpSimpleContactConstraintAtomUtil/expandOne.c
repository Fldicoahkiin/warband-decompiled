// hkpSimpleContactConstraintAtomUtil::expandOne(hkpSimpleContactConstraintAtom*, hkPadSpu<bool>&)  Windows 0x6df680

int FUN_006df680(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar6 = (uint)uVar1;
  iVar3 = param_1;
  if (*(ushort *)(param_1 + 6) <= uVar6) {
    if (uVar6 < 3) {
      uVar6 = 2;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    uVar2 = uVar6 * 2;
    if (uVar5 <= uVar6 * 2) {
      uVar2 = uVar5;
    }
    iVar3 = FUN_006df4d0(uVar2,*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),uVar5);
    FUN_006df570(iVar3,param_1);
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 2),4);
    *param_2 = 1;
  }
  *(ushort *)(iVar3 + 4) = uVar1 + 1;
  iVar4 = (int)(uint)*(byte *)(iVar3 + 10) >> 2;
  if (-1 < iVar4 + -1) {
    puVar7 = (undefined4 *)
             ((uint)*(ushort *)(iVar3 + 6) * 0x20 + 0x30 +
             (int)(short)(ushort)*(byte *)(iVar3 + 10) * (int)(short)uVar1 + iVar3);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  return iVar3;
}

