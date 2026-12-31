// TiXmlAttributeSet::Add(TiXmlAttribute*)  macOS 0x100a2398c

void FUN_100a2398c(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 != param_1) {
    lVar1 = *(long *)(param_2 + 0x20);
    do {
      iVar2 = _strcmp((char *)(*(long *)(lVar3 + 0x20) + 0x10),(char *)(lVar1 + 0x10));
      if (iVar2 == 0) {
        if (lVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("Add","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x5f1,
                        "!Find( addMe->Name() )");
        }
        break;
      }
      lVar3 = *(long *)(lVar3 + 0x38);
    } while (lVar3 != param_1);
  }
  *(long *)(param_2 + 0x38) = param_1;
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(long *)(*(long *)(param_1 + 0x30) + 0x38) = param_2;
  *(long *)(param_1 + 0x30) = param_2;
  return;
}

