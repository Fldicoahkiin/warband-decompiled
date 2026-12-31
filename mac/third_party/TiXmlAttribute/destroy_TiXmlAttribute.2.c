// TiXmlAttribute::~TiXmlAttribute()  macOS 0x1008f01e2

void FUN_1008f01e2(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_100dcfa60;
  puVar1 = (undefined8 *)param_1[5];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = (undefined8 *)param_1[4];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  operator_delete(param_1);
  return;
}

