// TiXmlAttributeSet::~TiXmlAttributeSet()  macOS 0x100a23a16

void FUN_100a23a16(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  if ((undefined8 *)param_1[7] != param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("~TiXmlAttributeSet","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x5e7,
                  "sentinel.next == &sentinel");
  }
  if ((undefined8 *)param_1[6] != param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("~TiXmlAttributeSet","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x5e8,
                  "sentinel.prev == &sentinel");
  }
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

