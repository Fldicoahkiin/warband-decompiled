// _hkAgentNnMachine_InternalDeallocateEntry  Windows 0x718de0

void FUN_00718de0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  piVar1 = param_1 + 1;
  puVar2 = (undefined4 *)(*(int *)(param_1[1] + -4 + param_1[2] * 4) + -0x80 + *param_1);
  if (param_2 != puVar2) {
    *param_2 = *puVar2;
    param_2[1] = puVar2[1];
    param_2[2] = puVar2[2];
    param_2[3] = puVar2[3];
    param_2[4] = puVar2[4];
    param_2[5] = puVar2[5];
    param_2[6] = puVar2[6];
    param_2[7] = puVar2[7];
    param_2[8] = puVar2[8];
    param_2[9] = puVar2[9];
    param_2[10] = puVar2[10];
    param_2[0xb] = puVar2[0xb];
    param_2[0xc] = puVar2[0xc];
    param_2[0xd] = puVar2[0xd];
    param_2[0xe] = puVar2[0xe];
    param_2[0xf] = puVar2[0xf];
    param_2[0x10] = puVar2[0x10];
    param_2[0x11] = puVar2[0x11];
    param_2[0x12] = puVar2[0x12];
    param_2[0x13] = puVar2[0x13];
    param_2[0x14] = puVar2[0x14];
    param_2[0x15] = puVar2[0x15];
    param_2[0x16] = puVar2[0x16];
    param_2[0x17] = puVar2[0x17];
    param_2[0x18] = puVar2[0x18];
    param_2[0x19] = puVar2[0x19];
    param_2[0x1a] = puVar2[0x1a];
    param_2[0x1b] = puVar2[0x1b];
    param_2[0x1c] = puVar2[0x1c];
    param_2[0x1d] = puVar2[0x1d];
    param_2[0x1e] = puVar2[0x1e];
    param_2[0x1f] = puVar2[0x1f];
    uVar3 = *(ushort *)((int)param_2 + 6);
    *(undefined4 **)(*(int *)(param_2[4] + 0x50) + (uint)*(ushort *)(param_2 + 1) * 8) = param_2;
    *(undefined4 **)(*(int *)(param_2[5] + 0x50) + (uint)uVar3 * 8) = param_2;
  }
  *param_1 = *param_1 + -0x80;
  if (*param_1 == 0) {
    uVar4 = *(undefined4 *)(*piVar1 + -4 + param_1[2] * 4);
    param_1[2] = param_1[2] + -1;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar4,0x200,0x28);
    *param_1 = 0x200;
  }
  if (-1 < param_1[3]) {
    uVar5 = param_1[2] + 3U | param_1[2] + 3U >> 0x10;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 2;
    iVar6 = (uVar5 >> 1 | uVar5) + 1;
    if (iVar6 < 1) {
      FUN_006454b0(piVar1,4,param_1 + 4,1);
      return;
    }
    if (iVar6 < (int)(param_1[3] & 0x3fffffffU)) {
      FUN_006454b0(piVar1,4,0,iVar6);
    }
  }
  return;
}

