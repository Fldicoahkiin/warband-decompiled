// FUN_100800f60  macOS 0x100800f60

void FUN_100800f60(long param_1,undefined8 param_2,int param_3)

{
  code *pcVar1;
  
  if ((*(long *)(param_1 + 0x20) == *(long *)(param_1 + 8)) ||
     ((int)*(long *)(param_1 + 0x20) - (int)*(long *)(param_1 + 8) != param_3)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

