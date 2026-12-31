// hkpConstraintInstance::pointNullsToFixedRigidBody()  Windows 0x6aeb30

void __fastcall FUN_006aeb30(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 2;
  puVar4 = (uint *)(param_1 + 0x14);
  do {
    if (((*puVar4 == 0) &&
        (uVar2 = *(uint *)(param_1 + 0x18) ^ *(uint *)(param_1 + 0x14), uVar2 != 0)) &&
       (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0)) {
      *puVar4 = *(uint *)(iVar1 + 0x24);
      FUN_00644790();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

