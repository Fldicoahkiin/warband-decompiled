// hkpBallSocketChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&, int)  Windows 0x6b89f0

void __thiscall FUN_006b89f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(uint *)(param_1 + 0x1c) == (*(uint *)(param_1 + 0x20) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x18),0x20);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 0x18));
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  puVar2[4] = *param_3;
  puVar2[5] = param_3[1];
  puVar2[6] = param_3[2];
  puVar2[7] = param_3[3];
  return;
}

