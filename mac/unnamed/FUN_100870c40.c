// FUN_100870c40  macOS 0x100870c40

void FUN_100870c40(undefined8 param_1,long param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  long lVar8;
  ushort *puVar9;
  
  if (param_3 != 0) {
    uVar1 = param_4[4];
    uVar2 = param_4[5];
    uVar3 = *param_4;
    uVar4 = param_4[2];
    uVar5 = param_4[1];
    uVar6 = param_4[3];
    puVar9 = (ushort *)(param_2 + 10);
    lVar8 = (long)param_3 * 0x18;
    do {
      uVar7 = puVar9[-1];
      puVar9[-1] = uVar7 - (-(short)((int)((uint)uVar2 - (uint)uVar7) >> 0x1f) -
                           (short)((int)((uint)uVar1 - (uint)uVar7) >> 0x1f));
      uVar7 = *puVar9;
      *puVar9 = uVar7 - (-(short)((int)((uint)uVar2 - (uint)uVar7) >> 0x1f) -
                        (short)((int)((uint)uVar1 - (uint)uVar7) >> 0x1f));
      uVar7 = puVar9[-5];
      puVar9[-5] = uVar7 - (-(short)((int)((uint)uVar4 - (uint)uVar7) >> 0x1f) -
                           (short)((int)((uint)uVar3 - (uint)uVar7) >> 0x1f));
      uVar7 = puVar9[-3];
      puVar9[-3] = uVar7 - (-(short)((int)((uint)uVar4 - (uint)uVar7) >> 0x1f) -
                           (short)((int)((uint)uVar3 - (uint)uVar7) >> 0x1f));
      uVar7 = puVar9[-4];
      puVar9[-4] = uVar7 - (-(short)((int)((uint)uVar6 - (uint)uVar7) >> 0x1f) -
                           (short)((int)((uint)uVar5 - (uint)uVar7) >> 0x1f));
      uVar7 = puVar9[-2];
      puVar9[-2] = uVar7 - (-(short)((int)((uint)uVar6 - (uint)uVar7) >> 0x1f) -
                           (short)((int)((uint)uVar5 - (uint)uVar7) >> 0x1f));
      puVar9 = puVar9 + 0xc;
      lVar8 = lVar8 + -0x18;
    } while (lVar8 != 0);
  }
  return;
}

