// FUN_1008c7b10  macOS 0x1008c7b10

int FUN_1008c7b10(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 in_RAX;
  long lVar4;
  int iVar5;
  undefined8 local_38;
  
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar5 = 0;
    lVar4 = 8;
    local_38 = in_RAX;
    do {
      lVar1 = *(long *)(param_1 + 0x10);
      lVar2 = *(long *)(param_1 + 0x20);
      local_38 = CONCAT44(local_38._4_4_,DAT_1012c0e90);
      iVar3 = FUN_1007a58e0((long)*(int *)(lVar2 + -8 + lVar4) * 0x10 + lVar1,
                            (long)*(int *)(lVar2 + -4 + lVar4) * 0x10 + lVar1,
                            (long)*(int *)(lVar2 + lVar4) * 0x10 + lVar1,&local_38);
      if (iVar3 == 0) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (iVar5 < *(int *)(param_1 + 0x28));
  }
  return -1;
}

