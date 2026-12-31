// TiXmlDocument::~TiXmlDocument()  macOS 0x1008f14d2

void FUN_1008f14d2(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_100dcfa90;
  puVar1 = (undefined8 *)param_1[0xb];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  FUN_100a23abe(param_1);
  return;
}

