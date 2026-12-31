// FUN_100823e80  macOS 0x100823e80

void FUN_100823e80(long param_1,long param_2)

{
  hkpWorld *phVar1;
  
  phVar1 = *(hkpWorld **)(param_2 + 0x10);
  FUN_1007bfb10(phVar1,param_1 + -8);
  hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(phVar1);
  return;
}

