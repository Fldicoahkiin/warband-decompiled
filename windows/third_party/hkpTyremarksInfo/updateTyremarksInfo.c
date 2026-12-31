// hkpTyremarksInfo::updateTyremarksInfo(float, hkpVehicleInstance const*)  Windows 0x7525b0

void __thiscall FUN_007525b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + param_3 * 4) + 0xc);
  iVar4 = 0;
  if (0 < iVar1) {
    puVar3 = (undefined4 *)(param_4 + 0x18);
    do {
      puVar2 = (undefined4 *)FUN_00752580(iVar4);
      puVar3[-6] = *puVar2;
      iVar4 = iVar4 + 1;
      puVar3[-5] = puVar2[1];
      puVar3[-4] = puVar2[2];
      puVar3[-3] = puVar2[3];
      puVar3[-2] = puVar2[4];
      puVar3[-1] = puVar2[5];
      *puVar3 = puVar2[6];
      puVar3[1] = puVar2[7];
      puVar3 = puVar3 + 8;
    } while (iVar4 < iVar1);
  }
  return;
}

