// hkBinaryPackfileReader::loadEntireFile(hkStreamReader*)  macOS 0x100091070

bool FUN_100091070(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_100091130(param_1,param_2,0);
  if ((((iVar2 == 0) && (lVar1 = *(long *)(param_1 + 0x30), *(char *)(lVar1 + 0x10) == '\b')) &&
      (*(char *)(lVar1 + 0x11) == '\x01')) &&
     ((*(char *)(lVar1 + 0x12) == '\x01' && (*(char *)(lVar1 + 0x13) == '\x01')))) {
    iVar3 = 0;
    iVar2 = FUN_1000912c0(param_1,param_2,0);
    if (iVar2 == 0) {
      if (0 < *(int *)(*(long *)(param_1 + 0x30) + 0x14)) {
        do {
          iVar2 = FUN_100091490(param_1,param_2,iVar3,0);
          if (iVar2 == 1) {
            return true;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(long *)(param_1 + 0x30) + 0x14));
      }
      iVar2 = FUN_1000917b0(param_1);
      return iVar2 == 1;
    }
  }
  return true;
}

