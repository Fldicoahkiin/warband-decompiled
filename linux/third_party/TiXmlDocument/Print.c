// TiXmlDocument::Print(_IO_FILE*, int) const  Linux 0x10e96b0

/* TiXmlDocument::Print(_IO_FILE*, int) const */

void __thiscall TiXmlDocument::Print(TiXmlDocument *this,_IO_FILE *param_1,int param_2)

{
  long *plVar1;
  
  if (param_1 == (_IO_FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cfile","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x47d,
                  "virtual void TiXmlDocument::Print(FILE*, int) const");
  }
  for (plVar1 = *(long **)(this + 0x28); plVar1 != (long *)0x0; plVar1 = (long *)plVar1[9]) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2);
    __fprintf_chk(param_1,1,"\n");
  }
  return;
}

