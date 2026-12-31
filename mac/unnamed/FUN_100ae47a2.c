// FUN_100ae47a2  macOS 0x100ae47a2

ulong FUN_100ae47a2(long param_1,undefined8 *param_2)

{
  uint in_EAX;
  ulong uVar1;
  undefined8 local_18;
  
  local_18 = (ulong)in_EAX;
  uVar1 = 0;
  if ((param_1 != 0) && (*(long *)(param_1 + 0x98) != 0)) {
    FUN_100a166d2(*param_2,*(long *)(param_1 + 0x98),(long)&local_18 + 4,&local_18);
    uVar1 = local_18 >> 0x20;
  }
  return uVar1;
}

