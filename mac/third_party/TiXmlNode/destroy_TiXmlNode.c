// TiXmlNode::~TiXmlNode()  macOS 0x100a23abe

void FUN_100a23abe(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  
  *param_1 = &PTR_FUN_100dd3c30;
  plVar1 = (long *)param_1[5];
  while (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    plVar1 = (long *)plVar1[9];
    (**(code **)(lVar2 + 8))();
  }
  puVar3 = (undefined8 *)param_1[7];
  if ((puVar3 == &DAT_103886bc8) || (puVar3 == (undefined8 *)0x0)) {
    return;
  }
  operator_delete__(puVar3);
  return;
}

