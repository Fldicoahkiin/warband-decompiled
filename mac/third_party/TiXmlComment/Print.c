// TiXmlComment::Print(_IO_FILE*, int) const  macOS 0x100a23c2c

void FUN_100a23c2c(long param_1,FILE *param_2,int param_3)

{
  if (param_2 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Print","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x515,"cfile");
  }
  if (0 < param_3) {
    do {
      _fwrite("    ",4,1,param_2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  _fprintf(param_2,"<!--%s-->",(char *)(*(long *)(param_1 + 0x38) + 0x10));
  return;
}

