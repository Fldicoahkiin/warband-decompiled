// rglWindow_manager::build_matte_mesh()  Windows 0x5d0ff0

void __fastcall FUN_005d0ff0(int param_1)

{
  undefined4 uVar1;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  FUN_0040a580();
  local_a0 = 0x3dcccccd;
  local_9c = 0x3f800000;
  local_a8 = 0;
  local_a4 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_98 = 0x3dcccccd;
  local_ac = 0xa0ffffff;
  local_94 = 0x3f800000;
  FUN_004207f0(&local_bc,&local_98,&local_a8,&local_a0,&local_ac);
  FUN_0041cac0();
  FUN_00452e60("frame_corner_a");
  FUN_0043d1e0(local_90);
  uVar1 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x41e0) = uVar1;
  FUN_00452ed0();
  local_bc = 0x3fa66666;
  local_b8 = 0x3fa66666;
  local_b4 = 0x3f800000;
  FUN_00444180(&local_bc,0,0x3f800000);
  FUN_0041cac0();
  FUN_0041f2d0();
  FUN_00452e60("frame_corner_b");
  FUN_0043d1e0(local_90);
  uVar1 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x41e4) = uVar1;
  FUN_00452ed0();
  local_bc = 0x3fa66666;
  local_b8 = 0x3fa66666;
  local_b4 = 0x3f800000;
  FUN_00444180(&local_bc,0,0x3f800000);
  FUN_0041cac0();
  FUN_0041f2d0();
  FUN_00452e60("frame_corner_c");
  FUN_0043d1e0(local_90);
  uVar1 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x41e8) = uVar1;
  FUN_00452ed0();
  local_bc = 0x3fa66666;
  local_b8 = 0x3fa66666;
  local_b4 = 0x3f800000;
  FUN_00444180(&local_bc,0,0x3f800000);
  FUN_0041cac0();
  FUN_0041f2d0();
  FUN_00452e60("frame_corner_d");
  FUN_0043d1e0(local_90);
  uVar1 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x41ec) = uVar1;
  FUN_00452ed0();
  local_bc = 0x3fa66666;
  local_b8 = 0x3fa66666;
  local_b4 = 0x3f800000;
  FUN_00444180(&local_bc,0,0x3f800000);
  FUN_0041cac0();
  FUN_0041f2d0();
  return;
}

