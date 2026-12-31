// TiXmlDocument::Print(_IO_FILE*, int) const  macOS 0x100a24d04

void FUN_100a24d04(long param_1,FILE *param_2,undefined4 param_3)

{
  long *plVar1;
  
  if (param_2 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Print","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x47d,"cfile");
  }
  for (plVar1 = *(long **)(param_1 + 0x28); plVar1 != (long *)0x0; plVar1 = (long *)plVar1[9]) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_2,param_3);
    _fputc(10,param_2);
  }
  return;
}

