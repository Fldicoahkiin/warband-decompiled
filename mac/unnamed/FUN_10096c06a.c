// FUN_10096c06a  macOS 0x10096c06a

undefined8 FUN_10096c06a(long param_1,undefined8 param_2,char *param_3)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  uVar3 = 0xffffffff;
  if (*(char *)(param_1 + 0x152) == '\0') {
    FUN_100ab186c(param_1 + 8,param_2);
    pcVar2 = "a";
    if (*param_3 == '\0') {
      pcVar2 = "w";
    }
    lVar1 = FUN_100923954(param_2,pcVar2);
    *(long *)(param_1 + 0x148) = lVar1;
    if (lVar1 == 0) {
      *(undefined1 *)(param_1 + 0x150) = 1;
    }
    else {
      *(undefined2 *)(param_1 + 0x150) = 0x100;
      uVar3 = 0;
    }
  }
  return uVar3;
}

