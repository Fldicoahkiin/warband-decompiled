// hkp3AxisSweep::hkpBpAxis::insert(hkp3AxisSweep::hkpBpNode*, int, unsigned short, unsigned short, unsigned short&, unsigned short&)  macOS 0x100870790

void FUN_100870790(long *param_1,undefined8 param_2,uint param_3,ushort param_4,ushort param_5,
                  short *param_6,short *param_7)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  ushort uVar7;
  uint uVar8;
  
  lVar4 = param_1[1];
  iVar1 = (int)lVar4 + 2;
  uVar8 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar8 < iVar1) {
    iVar3 = uVar8 * 2;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1,iVar3,4);
  }
  *(int *)(param_1 + 1) = iVar1;
  lVar6 = (long)((int)lVar4 + -1);
  lVar4 = *param_1;
  *(undefined4 *)(lVar4 + 8 + lVar6 * 4) = *(undefined4 *)(lVar4 + lVar6 * 4);
  puVar5 = (ushort *)(lVar4 + -4 + lVar6 * 4);
  uVar7 = *(ushort *)(lVar4 + -4 + lVar6 * 4);
  while (param_5 < uVar7) {
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)puVar5;
    puVar2 = puVar5 + -2;
    puVar5 = puVar5 + -2;
    uVar7 = *puVar2;
  }
  for (; (uVar7 == param_5 && (param_3 < puVar5[1])); puVar5 = puVar5 + -2) {
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)puVar5;
    uVar7 = puVar5[-2];
  }
  puVar5[5] = (ushort)param_3;
  puVar5[4] = param_5;
  *param_7 = (short)((uint)((int)puVar5 - (int)*param_1) >> 2) + 2;
  uVar7 = *puVar5;
  while (param_4 < uVar7) {
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)puVar5;
    puVar2 = puVar5 + -2;
    puVar5 = puVar5 + -2;
    uVar7 = *puVar2;
  }
  for (; (uVar7 == param_4 && (param_3 < puVar5[1])); puVar5 = puVar5 + -2) {
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)puVar5;
    uVar7 = puVar5[-2];
  }
  puVar5[2] = param_4;
  puVar5[3] = (ushort)param_3;
  *param_6 = (short)((uint)((int)puVar5 - (int)*param_1) >> 2) + 1;
  return;
}

