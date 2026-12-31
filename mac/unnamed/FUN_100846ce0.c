// FUN_100846ce0  macOS 0x100846ce0

undefined8 FUN_100846ce0(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
  uVar2 = (**(code **)(*DAT_103b8e7e0 + 0x28))();
  uVar1 = FUN_100846d30(param_1,uVar1,uVar2,param_2);
  return uVar1;
}

