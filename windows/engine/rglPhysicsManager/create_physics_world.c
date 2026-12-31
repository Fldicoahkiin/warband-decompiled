// rglPhysicsManager::create_physics_world(rglVec3 const&, rglVec3 const&, float const&)  Windows 0x429000

void __thiscall FUN_00429000(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_f0 [4];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_98;
  int local_94;
  int local_84;
  undefined1 local_27;
  
  FUN_006b0410();
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0xc11ccccd;
  local_27 = 1;
  local_c0 = *param_2;
  local_c8 = 3;
  local_bc = param_2[1];
  local_b8 = param_2[2];
  local_b4 = 0x3f800000;
  local_b0 = *param_3;
  local_ac = param_3[1];
  local_a8 = param_3[2];
  local_a4 = 0x3f800000;
  FUN_006b02f0(5);
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x340,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0x340;
  iVar1 = FUN_006a7d10(local_f0,0xecb8);
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined1 *)(iVar1 + 0xd1) = 1;
  FUN_0066f220(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x7c));
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x100,0x28);
  *(undefined2 *)(iVar1 + 4) = 0x100;
  uVar2 = FUN_0066ee10();
  FUN_0066edd0(0xfffffffe,0xfffffffe);
  FUN_0066ed40(4,0x18050);
  FUN_0066ed40(0x800,0x18050);
  FUN_0066ed40(8,0x280d0);
  FUN_0066ed40(0x1000,0x280d0);
  FUN_0066ed40(0x10,0x183c);
  FUN_0066ed40(0x20,0x181c);
  FUN_0066ed40(0x100,0x183c);
  FUN_0066ed40(0x200,0x4030);
  FUN_0066ed40(0x4000,0x200);
  FUN_0066ed40(0x2000,0xb87c);
  FUN_0066edd0(0x400,0x3bffc);
  FUN_0066edd0(0x30,0x400);
  FUN_0066edd0(0xc,0x400);
  FUN_0066edd0(0x1800,0x400);
  FUN_006ab7e0(uVar2,1,0,1);
  FUN_00644830();
  local_f0[0] = hkpWorldCinfo::vftable;
  if (local_84 != 0) {
    FUN_00644830();
  }
  local_84 = 0;
  if (local_94 != 0) {
    FUN_00644830();
  }
  local_94 = 0;
  if (local_98 != 0) {
    FUN_00644830();
  }
  return;
}

