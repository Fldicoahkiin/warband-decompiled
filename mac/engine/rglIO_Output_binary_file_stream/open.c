// rglIO_Output_binary_file_stream::open(char const*)  macOS 0x100931604

int FUN_100931604(long param_1,undefined8 param_2)

{
  long lVar1;
  int *piVar2;
  bool bVar3;
  
  FUN_100ab186c(param_1 + 8);
  *(undefined1 *)(param_1 + 0x151) = 0;
  lVar1 = FUN_100923954(param_2,"wb");
  *(long *)(param_1 + 0x148) = lVar1;
  bVar3 = lVar1 == 0;
  if (bVar3) {
    piVar2 = ___error();
    _strerror(*piVar2);
  }
  else {
    *(undefined1 *)(param_1 + 0x151) = 1;
  }
  *(bool *)(param_1 + 0x150) = bVar3;
  return (int)(char)-bVar3;
}

