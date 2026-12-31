// rglIO_text_stream::operator>>(bool&)  Windows 0x439910

int __thiscall FUN_00439910(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  FUN_00452e40();
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    uVar2 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",uVar2);
  }
  if (*(int *)(param_1 + 0x94) == 1) {
    FUN_00453330(local_90);
    cVar1 = FUN_00453140(param_2);
    if (cVar1 == '\0') {
      FUN_00455da0("format broken");
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  else {
    FUN_00453330(param_2);
  }
  FUN_00452ed0();
  return param_1;
}

