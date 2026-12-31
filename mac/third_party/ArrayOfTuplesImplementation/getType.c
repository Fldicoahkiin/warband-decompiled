// ArrayOfTuplesImplementation::getType() const  macOS 0x10086bf50

void FUN_10086bf50(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
  uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x68))();
  FUN_100851ad0(uVar2,uVar1,*(undefined4 *)(param_1 + 0x20));
  return;
}

