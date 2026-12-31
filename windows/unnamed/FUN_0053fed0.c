// FUN_0053fed0  Windows 0x53fed0

undefined4 FUN_0053fed0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int local_2a8;
  char local_2a4 [4];
  undefined1 local_2a0 [16];
  undefined1 local_290 [24];
  undefined1 local_278 [40];
  undefined1 local_250 [40];
  undefined1 local_228 [40];
  undefined1 local_200 [512];
  
  local_2a8 = 0;
  puVar2 = local_290;
  do {
    uVar3 = *(uint *)(param_2 + local_2a8 * 8);
    uVar4 = *(uint *)(param_2 + 4 + local_2a8 * 8);
    iVar1 = 0xf;
    do {
      __itoa(uVar3 & 0xf,local_2a4,0x10);
      uVar3 = uVar3 >> 4 | uVar4 << 0x1c;
      puVar2[iVar1 + -0x10] = local_2a4[0];
      uVar4 = uVar4 >> 4;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    local_2a8 = local_2a8 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 0x28;
  } while (local_2a8 < 4);
  FUN_00404380(local_200,0x200,"%s%s%s%s",local_2a0,local_278,local_250,local_228);
  FUN_00452e60(local_200);
  return param_1;
}

