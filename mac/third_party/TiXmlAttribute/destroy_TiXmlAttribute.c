// TiXmlAttribute::~TiXmlAttribute()  macOS 0x1008f0198

void FUN_1008f0198(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_100dcfa60;
  puVar1 = (undefined8 *)param_1[5];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = (undefined8 *)param_1[4];
  if ((puVar1 == &DAT_103886bc8) || (puVar1 == (undefined8 *)0x0)) {
    return;
  }
  operator_delete__(puVar1);
  return;
}

