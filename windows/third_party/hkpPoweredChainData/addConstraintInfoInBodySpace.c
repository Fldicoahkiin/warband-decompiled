// hkpPoweredChainData::addConstraintInfoInBodySpace(hkVector4f const&, hkVector4f const&, hkQuaternionf const&, hkpConstraintMotor*, hkpConstraintMotor*, hkpConstraintMotor*)  Windows 0x6b6000

void __thiscall
FUN_006b6000(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(uint *)(param_1 + 0x1c) == (*(uint *)(param_1 + 0x20) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x18),0x50);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x50 + *(int *)(param_1 + 0x18));
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  puVar2[4] = *param_3;
  puVar2[5] = param_3[1];
  puVar2[6] = param_3[2];
  puVar2[7] = param_3[3];
  puVar2[8] = *param_4;
  puVar2[9] = param_4[1];
  puVar2[10] = param_4[2];
  puVar2[0xb] = param_4[3];
  puVar2[0x10] = param_5;
  FUN_00644790();
  puVar2[0x11] = param_6;
  FUN_00644790();
  puVar2[0x12] = param_7;
  FUN_00644790();
  *(undefined1 *)(puVar2 + 0x13) = 0;
  puVar2[0xc] = DAT_00865260;
  puVar2[0xd] = DAT_00865264;
  puVar2[0xe] = DAT_00865268;
  puVar2[0xf] = DAT_0086526c;
  return;
}

