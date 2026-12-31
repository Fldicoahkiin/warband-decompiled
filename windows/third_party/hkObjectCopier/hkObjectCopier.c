// hkObjectCopier::hkObjectCopier(hkStructureLayout const&, hkStructureLayout const&, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  Windows 0x65e590

void __thiscall
FUN_0065e590(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkObjectCopier::vftable;
  param_1[2] = *param_2;
  param_1[3] = *param_3;
  param_1[4] = param_4;
  *(bool *)(param_1 + 5) = *(char *)((int)param_1 + 9) != *(char *)((int)param_1 + 0xd);
  return;
}

