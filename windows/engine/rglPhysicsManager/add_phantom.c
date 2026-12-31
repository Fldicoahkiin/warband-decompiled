// rglPhysicsManager::add_phantom(hkpPhantom*)  Windows 0x428260

void __thiscall FUN_00428260(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x68) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 100);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 100) = puVar2 + 1;
    FUN_006a67a0(param_2);
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  FUN_006a67a0(uVar3);
  return;
}

