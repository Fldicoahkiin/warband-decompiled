// rglIO_Input_binary_file_stream::try_open(char const*)  macOS 0x1009819ee

bool FUN_1009819ee(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  char cVar3;
  
  FUN_100ab186c(param_1 + 8);
  lVar2 = FUN_100923954(param_2,"rb");
  *(long *)(param_1 + 0x148) = lVar2;
  cVar3 = lVar2 == 0;
  *(char *)(param_1 + 0x150) = cVar3;
  if (!(bool)cVar3) {
    uVar1 = FUN_100a67256(lVar2);
    FUN_100ab17ce(param_1 + 0xb0,*(undefined8 *)(param_1 + 0x148),uVar1);
    _fclose(*(FILE **)(param_1 + 0x148));
    cVar3 = *(char *)(param_1 + 0x150);
  }
  return cVar3 == '\0';
}

