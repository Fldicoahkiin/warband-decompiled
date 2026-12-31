// FUN_0066a480  Windows 0x66a480

void __thiscall FUN_0066a480(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int local_d0 [3];
  int local_c4;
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
  local_b0 = *(undefined4 *)(param_1 + 0x20);
  local_9c = *(undefined4 *)(param_1 + 0x1c);
  local_a0 = *(undefined4 *)(param_1 + 0x18);
  local_c4 = param_3;
  local_d0[2] = *(undefined4 *)(param_3 + 8);
  local_ac = *(undefined4 *)(param_1 + 0x24);
  local_40 = 0;
  local_3c = 0;
  local_a8 = *(undefined4 *)(param_1 + 0x28);
  local_d0[1] = 0;
  local_a4 = *(undefined4 *)(param_1 + 0x2c);
  local_d0[0] = *(int *)(param_1 + 0x34);
  if (local_d0[0] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = local_d0[0] + 0x10;
  }
  local_98 = local_9c;
  FUN_006e8ce0(iVar4,auStack_c0,param_2,local_d0,param_4);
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

