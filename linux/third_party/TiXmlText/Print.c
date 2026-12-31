// TiXmlText::Print(_IO_FILE*, int) const  Linux 0x10e7c70

/* TiXmlText::Print(_IO_FILE*, int) const */

void __thiscall TiXmlText::Print(TiXmlText *this,_IO_FILE *param_1,int param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  undefined8 *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (_IO_FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cfile","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x538,
                  "virtual void TiXmlText::Print(FILE*, int) const");
  }
  if (this[0x50] == (TiXmlText)0x0) {
    local_38 = &TiXmlString::nullrep_;
                    /* try { // try from 010e7d27 to 010e7d47 has its CatchHandler @ 010e7d7f */
    TiXmlBase::EncodeString((TiXmlString *)(this + 0x38),(TiXmlString *)&local_38);
    __fprintf_chk(param_1,1,&DAT_014f50f6,local_38 + 2);
    if ((local_38 != (undefined8 *)0x0) && (local_38 != &TiXmlString::nullrep_)) {
      operator_delete__(local_38);
    }
  }
  else {
    iVar1 = 0;
    __fprintf_chk(param_1,1,"\n");
    if (0 < param_2) {
      do {
        iVar1 = iVar1 + 1;
        __fprintf_chk(param_1,1,&DAT_01426877);
      } while (param_2 != iVar1);
    }
    __fprintf_chk(param_1,1,"<![CDATA[%s]]>\n",*(long *)(this + 0x38) + 0x10);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

