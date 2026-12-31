// FUN_00673100  Windows 0x673100

undefined1 * __thiscall
FUN_00673100(undefined1 *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_25;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(undefined2 *)(param_1 + 2) = 0;
  *param_1 = 1;
  param_1[1] = 1;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00653810(param_4);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_4 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_4 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_4 + 0x3c);
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(param_3 * 4,0x28);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar7 = param_3 & 0x3fffffff;
  param_1[0x1e] = 1;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *(uint *)(param_1 + 0x18) = param_3;
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  iVar8 = 0;
  if (0 < (int)param_3) {
    do {
      FUN_00644790();
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)param_3);
  }
  local_20 = ABS(*(float *)(param_1 + 0x30) - DAT_02dad250);
  local_1c = ABS(*(float *)(param_1 + 0x34) - DAT_02dad254);
  local_18 = ABS(*(float *)(param_1 + 0x38) - DAT_02dad258);
  local_24 = ABS(*(float *)(param_1 + 0x3c) - DAT_02dad25c);
  if (0.001 < local_20) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (0.001 < local_1c) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  if (0.001 < local_18) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  param_1[0x1c] = (byte)(bVar4 | bVar6 | bVar5) != 0xe;
  local_14 = local_24;
  pcVar3 = (char *)FUN_0064e300(&local_25,&DAT_02dad200,0x3a83126f);
  param_1[0x1d] = *pcVar3 == '\0';
  return param_1;
}

