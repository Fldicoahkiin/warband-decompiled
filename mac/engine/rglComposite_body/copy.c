// rglComposite_body::copy() const  macOS 0x100aab2a4

undefined8 * FUN_100aab2a4(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x60);
  *(undefined4 *)(puVar1 + 1) = 0xffffffff;
  *(undefined4 *)((long)puVar1 + 0xc) = 8;
  *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  *(undefined4 *)((long)puVar1 + 0x14) = 100000000;
  puVar1[3] = 0xfa0a1f0005f5e100;
  *(undefined4 *)(puVar1 + 4) = 0xfa0a1f00;
  puVar1[8] = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  *puVar1 = &PTR_FUN_100dd6ba0;
  FUN_100aab6e2(puVar1,param_1);
  return puVar1;
}

