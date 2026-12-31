// FUN_004324c0  Windows 0x4324c0

void __fastcall FUN_004324c0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_f0 [4];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c0 [12];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  local_f0[1] = 0;
  local_f0[2] = 0;
  local_dc = 0x3f800000;
  local_d8 = 0;
  local_f0[0] = 0x3f800000;
  local_cc = 0;
  local_e0 = 0;
  local_d0 = 0;
  local_c8 = 0x3f800000;
  uVar1 = FUN_004146c0(local_c0);
  puVar2 = (undefined4 *)FUN_004322b0(local_40,uVar1);
  puVar4 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = local_f0;
  puVar4 = local_c0;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8c = 0;
  local_88 = 0;
  local_90 = 0;
  puVar2 = (undefined4 *)FUN_00417920(local_40,local_80);
  puVar4 = (undefined4 *)(param_1 + 0x250);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0x3f800000;
  (**(code **)(**(int **)(param_1 + 0x100) + 0xb0))
            (*(int **)(param_1 + 0x100),2,(undefined4 *)(param_1 + 0x250));
  return;
}

