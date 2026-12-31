// FUN_100856880  macOS 0x100856880

bool FUN_100856880(undefined8 param_1,long param_2,long param_3)

{
  if (*(char *)(param_2 + 0x18) == *(char *)(param_3 + 0x18)) {
    return *(char *)(param_2 + 0x18) == '\x18' ||
           *(char *)(param_2 + 0x19) == *(char *)(param_3 + 0x19);
  }
  return false;
}

