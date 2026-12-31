// rglPhysicsManager::add_constraint(hkpConstraintInstance*)  Windows 0x4282c0

void __thiscall FUN_004282c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x78) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x74);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 0x74) = puVar2 + 1;
    FUN_006ab2f0(param_2);
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  FUN_006ab2f0(uVar3);
  return;
}

