// hkCapsuleTriangleAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  macOS 0x1008b5840

undefined4 * FUN_1008b5840(long param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  
  lVar1 = **(long **)(param_1 + 8);
  *(undefined1 *)(param_2 + 2) = 0;
  *param_3 = 0xffffffff;
  *(undefined2 *)(param_3 + 1) = 0xffff;
  FUN_1008b9b30(lVar1 + 0x20,param_3 + 2);
  return param_3 + 8;
}

