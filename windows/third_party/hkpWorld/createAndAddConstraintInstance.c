// hkpWorld::createAndAddConstraintInstance(hkpRigidBody*, hkpRigidBody*, hkpConstraintData*)  Windows 0x6ab3f0

int FUN_006ab3f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x38,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0x38;
  iVar1 = FUN_006aeb70(param_1,param_2,param_3,1);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_3 + 8);
  FUN_006ab2f0(iVar1);
  return iVar1;
}

