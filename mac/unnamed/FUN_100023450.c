// FUN_100023450  macOS 0x100023450

undefined8 FUN_100023450(long *param_1,long param_2,long param_3)

{
  undefined8 in_RAX;
  undefined8 uStack_8;
  
  uStack_8 = in_RAX;
  if (*(char *)(param_3 + 0x13) == '\0') {
    uStack_8 = CONCAT44(*(undefined4 *)(param_2 + 200),(int)in_RAX);
    (**(code **)(*param_1 + 0x50))();
  }
  return uStack_8;
}

