// TiXmlComment::Print(_IO_FILE*, int) const  Linux 0x10e7420

/* TiXmlComment::Print(_IO_FILE*, int) const */

void __thiscall TiXmlComment::Print(TiXmlComment *this,_IO_FILE *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (_IO_FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cfile","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x515,
                  "virtual void TiXmlComment::Print(FILE*, int) const");
  }
  iVar1 = 0;
  if (0 < param_2) {
    do {
      iVar1 = iVar1 + 1;
      __fprintf_chk(param_1,1,&DAT_01426877);
    } while (param_2 != iVar1);
  }
  __fprintf_chk(param_1,1,"<!--%s-->",*(long *)(this + 0x38) + 0x10);
  return;
}

