// TiXmlDocument::operator=(TiXmlDocument const&)  macOS 0x100a249ca

long FUN_100a249ca(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(param_1 + 0x28);
  while (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    plVar1 = (long *)plVar1[9];
    (**(code **)(lVar2 + 8))();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  FUN_100a2491c(param_2,param_1);
  return param_1;
}

