// TiXmlElement::Print(_IO_FILE*, int) const  macOS 0x100a232ca

void FUN_100a232ca(long param_1,FILE *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  
  if (param_2 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Print","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x325,"cfile");
  }
  iVar2 = param_3;
  if (0 < param_3) {
    do {
      _fwrite("    ",4,1,param_2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  _fprintf(param_2,"<%s",(char *)(*(long *)(param_1 + 0x38) + 0x10));
  plVar3 = *(long **)(param_1 + 0x88);
  if (plVar3 != (long *)(param_1 + 0x50)) {
    while (plVar3 != (long *)0x0) {
      while( true ) {
        _fputc(0x20,param_2);
        (**(code **)(*plVar3 + 0x10))(plVar3,param_2,param_3);
        plVar3 = (long *)plVar3[7];
        if (*(long *)plVar3[5] != 0) break;
        if (*(long *)plVar3[4] == 0) goto LAB_100a23374;
      }
    }
  }
LAB_100a23374:
  plVar3 = *(long **)(param_1 + 0x28);
  if (plVar3 == (long *)0x0) {
    _fwrite(" />",3,1,param_2);
    return;
  }
  if ((plVar3 == *(long **)(param_1 + 0x30)) &&
     (lVar1 = (**(code **)(*plVar3 + 0x70))(), lVar1 != 0)) {
    _fputc(0x3e,param_2);
    (**(code **)(**(long **)(param_1 + 0x28) + 0x10))
              (*(long **)(param_1 + 0x28),param_2,param_3 + 1);
  }
  else {
    _fputc(0x3e,param_2);
    plVar3 = *(long **)(param_1 + 0x28);
    if (plVar3 != (long *)0x0) {
      do {
        lVar1 = (**(code **)(*plVar3 + 0x70))(plVar3);
        if (lVar1 == 0) {
          _fputc(10,param_2);
        }
        (**(code **)(*plVar3 + 0x10))(plVar3,param_2,param_3 + 1);
        plVar3 = (long *)plVar3[9];
      } while (plVar3 != (long *)0x0);
    }
    _fputc(10,param_2);
    if (0 < param_3) {
      do {
        _fwrite("    ",4,1,param_2);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  _fprintf(param_2,"</%s>",(char *)(*(long *)(param_1 + 0x38) + 0x10));
  return;
}

