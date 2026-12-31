// hkpEntity::hkpEntity(hkpShape const*)  macOS 0x1007c2300

void FUN_1007c2300(undefined8 *param_1,undefined8 param_2)

{
  FUN_1007b4e10(param_1,param_2,1);
  *param_1 = &PTR_thunk_FUN_1007c28e0_100db7330;
  *(undefined4 *)((long)param_1 + 0xcc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x1a) = 0x3ecccccd;
  *(undefined2 *)((long)param_1 + 0xca) = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((long)param_1 + 0x102) = 0x8000;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0x80000000;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((long)param_1 + 0x124) = 0x80000000;
  param_1[0x27] = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((long)param_1 + 0x142) = 0x103;
  FUN_1007b9010(param_1 + 0x2a);
  param_1[0x4f] = 0;
  param_1[0x2a] = PTR_vtable_100c10278 + 0x10;
  param_1[0x52] = 0;
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(undefined2 *)((long)param_1 + 0x29a) = 0x8000;
  param_1[0x54] = 0;
  *(undefined2 *)(param_1 + 0x55) = 0;
  *(undefined2 *)((long)param_1 + 0x2aa) = 0x8000;
  param_1[0x56] = 0;
  *(undefined2 *)((long)param_1 + 0xf4) = 0xffff;
  param_1[0x25] = 0;
  param_1[0x57] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((long)param_1 + 0x131) = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  return;
}

