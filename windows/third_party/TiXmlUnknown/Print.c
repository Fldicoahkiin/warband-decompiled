// TiXmlUnknown::Print(_IO_FILE*, int) const  Windows 0x4674c0

void __thiscall FUN_004674c0(int param_1,FILE *param_2,int param_3)

{
  if (0 < param_3) {
    do {
      _fprintf(param_2,"    ");
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  _fprintf(param_2,"<%s>",*(int *)(param_1 + 0x20) + 8);
  return;
}

