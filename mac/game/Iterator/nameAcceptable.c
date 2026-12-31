// hkFileSystem::Iterator::nameAcceptable(char const*, char const*)  macOS 0x1007f4af0

undefined1  [16] FUN_1007f4af0(char *param_1,long param_2)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (*param_1 == '\0') {
    uVar1 = 0;
    goto LAB_1007f4b30;
  }
  if (*param_1 == '.') {
    if (param_1[1] == '\0') {
      uVar1 = 0;
      goto LAB_1007f4b30;
    }
    if ((param_1[1] == '.') && (param_1[2] == '\0')) {
      uVar1 = 0;
      goto LAB_1007f4b30;
    }
  }
  uVar1 = 1;
  if (param_2 != 0) {
    uVar1 = FUN_10080c4f0(param_1,param_2 + 1);
    uVar1 = CONCAT71((int7)((ulong)uVar1 >> 8),(char)uVar1 != '\0');
  }
LAB_1007f4b30:
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

