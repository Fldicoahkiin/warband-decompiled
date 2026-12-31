// FUN_0071fa50  Windows 0x71fa50

void FUN_0071fa50(uint param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  
  sVar1 = param_3[4];
  sVar2 = *param_3;
  sVar3 = param_3[2];
  sVar4 = param_3[1];
  sVar5 = param_3[5];
  sVar6 = param_3[3];
  uVar10 = param_2 * 0x10 + param_1;
  if (param_1 < uVar10) {
    puVar9 = (ushort *)(param_1 + 10);
    iVar11 = ((uVar10 - param_1) - 1 >> 4) + 1;
    do {
      uVar7 = puVar9[-1];
      uVar8 = puVar9[-5];
      puVar9[-1] = (uVar7 - (short)((int)((uint)(ushort)(sVar1 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar5 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = *puVar9;
      puVar9[-5] = (uVar8 - (short)((int)((uint)(ushort)(sVar2 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar3 - 2U) - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-3];
      *puVar9 = (uVar7 - (short)((int)((uint)(ushort)(sVar1 - 1U) - (uint)uVar7) >> 0x1f)) -
                (short)((int)((uint)(ushort)(sVar5 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = puVar9[-4];
      puVar9[-3] = (uVar8 - (short)((int)((uint)(ushort)(sVar2 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar3 - 2U) - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-2];
      puVar9[-4] = (uVar7 - (short)((int)((uint)(ushort)(sVar4 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar6 - 2U) - (uint)uVar7) >> 0x1f);
      puVar9[-2] = (uVar8 - (short)((int)((uint)(ushort)(sVar4 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar6 - 2U) - (uint)uVar8) >> 0x1f);
      puVar9 = puVar9 + 8;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}

