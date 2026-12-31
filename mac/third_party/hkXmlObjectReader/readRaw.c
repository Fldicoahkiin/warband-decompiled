// hkXmlObjectReader::readRaw(hkStreamReader*, void*, int)  macOS 0x10084eb50

int FUN_10084eb50(undefined8 param_1,long *param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char local_2c;
  undefined1 local_2b;
  char local_2a;
  undefined1 local_29;
  
  do {
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2,&local_2c,1);
    if ((iVar1 != 1) || (0x17 < (int)local_2c - 9U)) break;
  } while ((0x800013U >> ((int)local_2c - 9U & 0x1f) & 1) != 0);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2b,1);
  iVar1 = FUN_10084ecb0(param_2,param_3,param_4);
  if (iVar1 == 0) {
    do {
      iVar2 = (**(code **)(*param_2 + 0x30))(param_2,&local_2a,1);
      if ((iVar2 != 1) || (0x17 < (int)local_2a - 9U)) break;
    } while ((0x800013U >> ((int)local_2a - 9U & 0x1f) & 1) != 0);
    (**(code **)(*param_2 + 0x30))(param_2,&local_29,1);
    (**(code **)(*param_2 + 0x30))(param_2,&local_29,1);
  }
  return iVar1;
}

