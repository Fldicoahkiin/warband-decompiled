// FUN_100ab6584  macOS 0x100ab6584

void FUN_100ab6584(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined1 local_68 [64];
  
  if (((*(uint *)(param_2 + 0x244) & *(uint *)(param_1 + 0x108)) != 0) &&
     (lVar2 = (long)*(int *)(param_1 + 0xc4), *(int *)(param_1 + 0xc4) < *(int *)(param_1 + 0xc0)))
  {
    FUN_1008e1484(local_68,param_3,param_1 + 200);
    plVar3 = *(long **)(param_1 + 0x48 + lVar2 * 0x18);
    plVar1 = *(long **)(param_1 + 0x50 + lVar2 * 0x18);
    if (plVar3 < plVar1) {
      do {
        if (*plVar3 != 0) {
          FUN_100ab5618(*plVar3,param_2,local_68);
          plVar1 = *(long **)(param_1 + 0x50 + lVar2 * 0x18);
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 < plVar1);
    }
  }
  return;
}

