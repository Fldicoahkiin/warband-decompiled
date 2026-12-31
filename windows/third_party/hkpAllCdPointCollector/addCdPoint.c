// hkpAllCdPointCollector::addCdPoint(hkpCdPoint const&)  Windows 0x66f280

void __thiscall FUN_0066f280(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_1 + 0x14) == (*(uint *)(param_1 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x10),0x30);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 0x10));
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  puVar3[4] = param_2[4];
  puVar3[5] = param_2[5];
  puVar3[6] = param_2[6];
  puVar3[7] = param_2[7];
  iVar1 = param_2[8];
  for (iVar2 = *(int *)(param_2[8] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar1 = iVar2;
  }
  puVar3[8] = iVar1;
  puVar3[9] = *(undefined4 *)(param_2[8] + 4);
  iVar1 = param_2[9];
  for (iVar2 = *(int *)(param_2[9] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar1 = iVar2;
  }
  puVar3[10] = iVar1;
  puVar3[0xb] = *(undefined4 *)(param_2[9] + 4);
  return;
}

