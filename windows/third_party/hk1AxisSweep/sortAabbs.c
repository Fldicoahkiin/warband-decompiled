// hk1AxisSweep::sortAabbs(hk1AxisSweep::AabbInt*, int)  Windows 0x760ac0

void FUN_00760ac0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puStack_8;
  int iStack_4;
  
  uVar1 = param_2;
  uVar8 = param_2 + 3 & 0xfffffffc;
  piVar2 = TlsGetValue(DAT_02dad240);
  iStack_4 = piVar2[8];
  iVar7 = uVar8 * 8 + 0x10;
  if ((uint)piVar2[0xb] < (uint)(iStack_4 + iVar7)) {
    iStack_4 = (**(code **)(*piVar2 + 0x14))(iVar7);
  }
  else {
    piVar2[8] = iStack_4 + iVar7;
  }
  iVar3 = 0;
  if (0 < (int)uVar8) {
    puVar6 = param_1;
    do {
      *(undefined4 *)(iStack_4 + iVar3 * 8) = *puVar6;
      *(int *)(iStack_4 + 4 + iVar3 * 8) = iVar3;
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 8;
    } while (iVar3 < (int)uVar8);
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  iVar3 = piVar2[8];
  if ((uint)piVar2[0xb] < (uint)(iVar3 + iVar7)) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar7);
  }
  else {
    piVar2[8] = iVar3 + iVar7;
  }
  FUN_0075b370(iStack_4,uVar8,iVar3);
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  puStack_8 = (undefined4 *)piVar2[8];
  if ((undefined4 *)piVar2[0xb] < puStack_8 + param_2 * 8 + 4) {
    puStack_8 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(param_2 * 0x20 + 0x10);
  }
  else {
    piVar2[8] = (int)(puStack_8 + param_2 * 8 + 4);
  }
  if (0 < (int)param_2) {
    piVar2 = (int *)(iStack_4 + 4);
    puVar6 = puStack_8;
    do {
      puVar4 = param_1 + *piVar2 * 8;
      iVar7 = 2;
      puVar5 = puVar6;
      do {
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        puVar5[3] = puVar4[3];
        iVar7 = iVar7 + -1;
        puVar5 = puVar5 + 4;
        puVar4 = puVar4 + 4;
      } while (0 < iVar7);
      piVar2 = piVar2 + 2;
      puVar6 = puVar6 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  iVar7 = (uVar1 & 0x7ffffff) << 1;
  if ((uVar1 & 0x7ffffff) != 0) {
    puVar6 = puStack_8 + 3;
    puVar5 = param_1 + 2;
    do {
      puVar5[-2] = puVar6[-3];
      puVar5[-1] = puVar6[-2];
      *puVar5 = *(undefined4 *)(((int)puStack_8 - (int)param_1) + (int)puVar5);
      puVar5[1] = *puVar6;
      puVar6 = puVar6 + 4;
      puVar5 = puVar5 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = (int)puStack_8;
  if (puStack_8 == (undefined4 *)piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(puStack_8);
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iStack_4;
  if (iStack_4 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iStack_4);
  }
  return;
}

