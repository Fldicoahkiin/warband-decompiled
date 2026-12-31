// TiXmlText::Print(_IO_FILE*, int) const  macOS 0x100a240fc

/* WARNING: Removing unreachable block (ram,0x000100a241ac) */
/* WARNING: Removing unreachable block (ram,0x000100a241b1) */

void FUN_100a240fc(long param_1,FILE *param_2,int param_3)

{
  if (param_2 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Print","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x538,"cfile");
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    FUN_100a242ac(param_1 + 0x38);
    _fputs(&DAT_103886bd8,param_2);
    return;
  }
  _fputc(10,param_2);
  if (0 < param_3) {
    do {
      _fwrite("    ",4,1,param_2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  _fprintf(param_2,"<![CDATA[%s]]>\n",(char *)(*(long *)(param_1 + 0x38) + 0x10));
  return;
}

