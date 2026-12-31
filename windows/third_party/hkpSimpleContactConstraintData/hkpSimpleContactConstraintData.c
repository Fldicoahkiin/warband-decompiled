// hkpSimpleContactConstraintData::hkpSimpleContactConstraintData(hkpConstraintInstance*, hkpRigidBody*, hkpRigidBody*)  Windows 0x6df260

undefined4 * __thiscall FUN_006df260(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  *param_1 = hkpSimpleContactConstraintData::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = param_1 + 6;
  param_1[4] = 0;
  param_1[5] = 0x80000008;
  param_1[9] = param_2;
  iVar1 = FUN_006df4d0(1,(uint)*(byte *)(param_3 + 0xcd),(uint)*(byte *)(param_4 + 0xcd),
                       (short)(0x3400 / (ulonglong)
                                        (longlong)
                                        (int)(((uint)*(byte *)(param_4 + 0xcd) +
                                              (uint)*(byte *)(param_3 + 0xcd)) * 4 + 0x34)));
  param_1[10] = iVar1;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  param_1[0xb] = (uint)*(ushort *)(param_1[10] + 2);
  return param_1;
}

