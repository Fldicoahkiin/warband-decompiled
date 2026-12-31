// FUN_100025de0  macOS 0x100025de0

void FUN_100025de0(long *param_1,long param_2,long param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined1 local_78 [72];
  
  cVar1 = *(char *)(*(long *)(param_2 + 0x38) + 0x20);
  if (cVar1 != '\0') {
    cVar3 = '\0';
    do {
      cVar2 = (**(code **)(*param_1 + 0x90))(param_1,param_2,cVar3,local_78);
      if (cVar2 == '\0') {
        (**(code **)(*param_1 + 0xa0))(param_1,param_2,cVar3,param_3);
      }
      else {
        (**(code **)(*param_1 + 0x98))(param_1,param_2,cVar3,local_78,param_3);
      }
      (**(code **)(*param_1 + 0x68))(param_1,param_2,cVar3,param_3);
      param_3 = param_3 + 0x60;
      cVar3 = cVar3 + '\x01';
    } while (cVar1 != cVar3);
  }
  return;
}

