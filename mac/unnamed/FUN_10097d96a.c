// FUN_10097d96a  macOS 0x10097d96a

void FUN_10097d96a(long param_1,long param_2)

{
  long local_18;
  
  if (param_2 != 0) {
    local_18 = param_2;
    if (*(long **)(param_1 + 0x88) == *(long **)(param_1 + 0x90)) {
      FUN_10097d9bc(param_1 + 0x80,&local_18);
    }
    else {
      **(long **)(param_1 + 0x88) = param_2;
      *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 8;
    }
    FUN_10097dae4(param_1,local_18);
  }
  return;
}

