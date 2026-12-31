// hkObjectCopier::hkObjectCopier(hkStructureLayout const&, hkStructureLayout const&, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  macOS 0x100856550

void FUN_100856550(undefined8 *param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc8430;
  uVar1 = *param_2;
  *(uint *)((long)param_1 + 0xc) = uVar1;
  uVar2 = *param_3;
  *(uint *)(param_1 + 2) = uVar2;
  *(undefined4 *)((long)param_1 + 0x14) = param_4;
  *(bool *)(param_1 + 3) = (uVar1 >> 8 & 0xff) != (uVar2 >> 8 & 0xff);
  return;
}

