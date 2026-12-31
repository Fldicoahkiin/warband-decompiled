// hkpSpringAction::setPositionsInWorldSpace(hkVector4f const&, hkVector4f const&)  Windows 0x743510

void __thiscall FUN_00743510(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_006461e0(*(int *)(param_1 + 0x18) + 0xf0,param_2);
  FUN_006461e0(iVar1 + 0xf0,param_3);
  fVar2 = (float10)FUN_00623ff0();
  *(float *)(param_1 + 0x50) = (float)fVar2;
  return;
}

