// FUN_006f4ca0  Windows 0x6f4ca0

float10 FUN_006f4ca0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  LPVOID this;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  int local_ec;
  int local_e8 [2];
  undefined4 **local_e0 [2];
  void *local_d8;
  uint local_d4 [2];
  undefined1 local_cc [12];
  undefined1 local_c0 [12];
  float local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac [23];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [11];
  
  FUN_006f0730(param_1);
  local_50 = *(undefined4 *)(param_1 + 0x60);
  local_40 = *(undefined4 *)(param_1 + 0x70);
  local_3c = *(undefined4 *)(param_1 + 0x74);
  local_4c = *(undefined4 *)(param_1 + 100);
  local_34 = *(undefined4 *)(param_1 + 0x7c);
  local_e0[0] = &local_b0;
  local_38 = *(undefined4 *)(param_1 + 0x78);
  local_e0[1] = local_ac;
  local_d4[1] = *(byte *)(param_3 + 0xb) & 2;
  local_d4[0] = *(byte *)(param_3 + 0xb) & 1;
  local_e8[0] = 0;
  local_e8[1] = 0;
  piVar5 = local_30;
  local_ec = 0;
  do {
    if (*(int *)((int)local_d4 + local_ec) == 0) {
      *(undefined4 *)((int)local_e8 + local_ec) = 0;
    }
    else {
      piVar2 = *(int **)((int)local_e0 + local_ec);
      iVar4 = *(int *)*piVar2;
      this = TlsGetValue(DAT_02dad240);
      local_d8 = (void *)FUN_00645ab0(this,0x40,0x28);
      *(undefined2 *)((int)local_d8 + 4) = 0x40;
      fVar1 = *(float *)(iVar4 + 0x10);
      fVar6 = (float10)FUN_0067ca70();
      iVar4 = FUN_0066b5c0(local_d8,(undefined4 *)(iVar4 + 0x20),(undefined4 *)(iVar4 + 0x30),
                           (float)(fVar6 + (float10)fVar1 + (float10)0.0020000000949949026));
      if (piVar5 != (int *)0x0) {
        iVar3 = *(int *)(*piVar2 + 8);
        piVar5[3] = *piVar2;
        piVar5[2] = iVar3;
      }
      *piVar5 = iVar4;
      piVar5[1] = -1;
      *(int *)((int)local_e8 + local_ec) = *piVar2;
      *piVar2 = (int)piVar5;
    }
    local_ec = local_ec + 4;
    piVar5 = piVar5 + 4;
  } while (local_ec < 8);
  FUN_007051b0(*local_b0,*local_ac[0],param_1 + 0x20);
  FUN_006f5b30(&local_b0,param_2,local_cc,local_c0);
  iVar4 = 0;
  do {
    iVar3 = *(int *)((int)local_e8 + iVar4);
    if (iVar3 != 0) {
      piVar5 = *(int **)((int)local_e0 + iVar4);
      FUN_00644830(*(undefined4 **)*piVar5);
      *piVar5 = iVar3;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 8);
  return (float10)local_b4;
}

