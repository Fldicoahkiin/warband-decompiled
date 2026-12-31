// FUN_007b4ff0  Windows 0x7b4ff0

void FUN_007b4ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtqueryAabb";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_30 = param_1[0xc];
  local_20 = (float)param_1[0x10] - (float)param_1[0xc];
  local_2c = param_1[0xd];
  local_1c = (float)param_1[0x11] - (float)param_1[0xd];
  local_28 = param_1[0xe];
  local_24 = param_1[0xf];
  local_18 = (float)param_1[0x12] - (float)param_1[0xe];
  local_14 = (float)param_1[0x13] - (float)param_1[0xf];
  iVar4 = param_1[3];
  if (iVar4 < 1) {
    iVar4 = 0x80;
  }
  FUN_007b4ac0(*param_1,param_1[7],&local_20,&local_30,param_2,iVar4,param_3,0,0);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

