// hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpWorld*)  Windows 0x6ae840

void __thiscall FUN_006ae840(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = 2;
  do {
    if (*piVar1 == *(int *)(param_2 + 0x24)) {
      FUN_00644830();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

