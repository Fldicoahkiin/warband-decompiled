// FUN_0071fd00  Windows 0x71fd00

void FUN_0071fd00(ushort *param_1,int param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  
  uVar2 = param_3[4];
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[5];
  uVar7 = param_3[3];
  if (param_1 != param_1 + param_2 * 8) {
    puVar9 = param_1 + 5;
    do {
      uVar8 = puVar9[-1];
      puVar9[-1] = uVar8 + (short)((int)((uint)uVar2 - (uint)uVar8) >> 0x1f) +
                   (short)((int)((uint)uVar6 - (uint)uVar8) >> 0x1f);
      uVar8 = *puVar9;
      *puVar9 = uVar8 + (short)((int)((uint)uVar2 - (uint)uVar8) >> 0x1f) +
                (short)((int)((uint)uVar6 - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-5];
      puVar9[-5] = uVar8 + (short)((int)((uint)uVar3 - (uint)uVar8) >> 0x1f) +
                   (short)((int)((uint)uVar5 - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-3];
      puVar9[-3] = uVar8 + (short)((int)((uint)uVar3 - (uint)uVar8) >> 0x1f) +
                   (short)((int)((uint)uVar5 - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-4];
      puVar9[-4] = uVar8 + (short)((int)((uint)uVar4 - (uint)uVar8) >> 0x1f) +
                   (short)((int)((uint)uVar7 - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-2];
      puVar9[-2] = uVar8 + (short)((int)((uint)uVar4 - (uint)uVar8) >> 0x1f) +
                   (short)((int)((uint)uVar7 - (uint)uVar8) >> 0x1f);
      puVar1 = puVar9 + 3;
      puVar9 = puVar9 + 8;
    } while (puVar1 != param_1 + param_2 * 8);
  }
  return;
}

