// FUN_0066a220  Windows 0x66a220

char * __thiscall FUN_0066a220(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_40;
  undefined4 local_3c;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  local_b0 = *(undefined4 *)(param_1 + 0x20);
  local_9c = *(undefined4 *)(param_1 + 0x1c);
  local_a0 = *(undefined4 *)(param_1 + 0x18);
  local_40 = 0;
  local_ac = *(undefined4 *)(param_1 + 0x24);
  local_3c = 0;
  local_a8 = *(undefined4 *)(param_1 + 0x28);
  local_a4 = *(undefined4 *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x34) + 0x10;
  }
  local_98 = local_9c;
  FUN_006e8b60(param_2,iVar4,auStack_c0,param_3,param_4);
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (*param_2 != '\0') {
    *(undefined4 *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = 0;
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_2;
}

