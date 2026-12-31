// TiXmlUnknown::Print(_IO_FILE*, int) const  macOS 0x100a244fe

void FUN_100a244fe(long param_1,FILE *param_2,int param_3)

{
  if (0 < param_3) {
    do {
      _fwrite("    ",4,1,param_2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  _fprintf(param_2,"<%s>",(char *)(*(long *)(param_1 + 0x38) + 0x10));
  return;
}

