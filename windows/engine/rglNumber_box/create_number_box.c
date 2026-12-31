// rglNumber_box::create_number_box()  Windows 0x45d0c0

void __fastcall FUN_0045d0c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_12d;
  float local_12c [3];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  local_12c[0] = *(float *)(param_1 + 0x1ac) + 0.002;
  iVar1 = param_1 + 0x290;
  local_12d = 1;
  uVar2 = FUN_0045cf20(param_1,&local_12d,local_12c,iVar1);
  local_12c[0] = *(float *)(param_1 + 0x1ac) + 0.002;
  *(undefined4 *)(param_1 + 0x37c) = uVar2;
  local_12d = 0;
  uVar2 = FUN_0045cf20(param_1,&local_12d,local_12c,iVar1);
  local_12c[0] = *(float *)(param_1 + 0x29c);
  local_12c[1] = 0.0;
  local_12c[2] = 0.0;
  *(undefined4 *)(param_1 + 0x380) = uVar2;
  FUN_00452e60(&DAT_007c52f8);
  FUN_00452e60(&DAT_007c0dd8);
  uVar2 = FUN_0045b2e0(param_1,local_120,local_90,local_12c + 2,local_12c + 1,
                       (float *)(param_1 + 0x1ac),iVar1,local_12c);
  *(undefined4 *)(param_1 + 0x378) = uVar2;
  FUN_00452ed0();
  FUN_00452ed0();
  *(undefined1 *)(*(int *)(param_1 + 0x378) + 0x2f0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x378) + 0x2b4) = *(undefined4 *)(param_1 + 0x2b4);
  *(undefined4 *)(*(int *)(param_1 + 0x378) + 0x2b8) = *(undefined4 *)(param_1 + 0x2b8);
  return;
}

