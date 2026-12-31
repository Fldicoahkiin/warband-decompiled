// hkpSimpleContactConstraintAtomUtil::expandOne(hkpSimpleContactConstraintAtom*, hkPadSpu<bool>&)  Windows 0x6df680

undefined4 * FUN_006df680(undefined4 *param_1,undefined1 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  LPVOID this;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar1 = *(ushort *)(param_1 + 1);
  uVar6 = (uint)uVar1;
  puVar4 = param_1;
  if (*(ushort *)((int)param_1 + 6) <= uVar6) {
    if (uVar6 < 3) {
      uVar6 = 2;
    }
    uVar2 = *(ushort *)(param_1 + 3);
    uVar3 = uVar6 * 2;
    if ((uint)uVar2 <= uVar6 * 2) {
      uVar3 = (uint)uVar2;
    }
    puVar4 = (undefined4 *)
             FUN_006df4d0(uVar3,(uint)*(byte *)(param_1 + 2),(uint)*(byte *)((int)param_1 + 9),uVar2
                         );
    FUN_006df570(puVar4,param_1);
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,param_1,(uint)*(ushort *)((int)param_1 + 2),4);
    *param_2 = 1;
  }
  *(ushort *)(puVar4 + 1) = uVar1 + 1;
  iVar5 = (int)(uint)*(byte *)((int)puVar4 + 10) >> 2;
  if (-1 < iVar5 + -1) {
    puVar7 = (undefined4 *)
             ((int)puVar4 +
             (uint)*(ushort *)((int)puVar4 + 6) * 0x20 + 0x30 +
             (int)(short)(ushort)*(byte *)((int)puVar4 + 10) * (int)(short)uVar1);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  return puVar4;
}

