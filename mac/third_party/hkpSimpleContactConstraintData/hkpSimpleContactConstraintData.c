// hkpSimpleContactConstraintData::hkpSimpleContactConstraintData(hkpConstraintInstance*, hkpRigidBody*, hkpRigidBody*)  macOS 0x1007b6d50

void FUN_1007b6d50(undefined8 *param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100db6b40;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000008;
  param_1[7] = param_2;
  lVar1 = FUN_1007ce100(1,(uint)*(byte *)(param_3 + 0x131),(uint)*(byte *)(param_4 + 0x131),
                        (short)(0x3800 / (ulong)(long)(int)(((uint)*(byte *)(param_4 + 0x131) +
                                                            (uint)*(byte *)(param_3 + 0x131)) * 4 +
                                                           0x38)));
  param_1[8] = lVar1;
  *(undefined2 *)(lVar1 + 0x10) = 0;
  *(undefined2 *)(lVar1 + 0x12) = 3;
  *(undefined4 *)(lVar1 + 0x2c) = 0;
  *(undefined8 *)(lVar1 + 0x24) = 0;
  *(undefined8 *)(lVar1 + 0x1c) = 0;
  *(undefined8 *)(lVar1 + 0x14) = 0;
  *(uint *)(param_1 + 9) = (uint)*(ushort *)(param_1[8] + 2);
  return;
}

