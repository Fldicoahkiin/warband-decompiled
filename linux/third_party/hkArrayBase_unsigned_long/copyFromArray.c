// hkArrayBase<unsigned long>::copyFromArray(hkMemoryAllocator&, hkArrayBase<unsigned long> const&, hkTrait::TraitBool<true>)  Linux 0x12a8c00

/* hkArrayBase<unsigned long>::copyFromArray(hkMemoryAllocator&, hkArrayBase<unsigned long> const&,
   hkTrait::TraitBool<true>) */

long * hkArrayBase<unsigned_long>::copyFromArray(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int local_1c;
  
  uVar1 = *(uint *)((long)param_1 + 0xc);
  local_1c = (int)param_3[1];
  if ((int)(uVar1 & 0x3fffffff) < local_1c) {
    if (-1 < (int)uVar1) {
      (**(code **)(*param_2 + 0x28))(param_2,*param_1,uVar1 << 3);
      local_1c = (int)param_3[1];
    }
    local_1c = local_1c << 3;
    lVar3 = (**(code **)(*param_2 + 0x20))(param_2,&local_1c);
    *param_1 = lVar3;
    if (local_1c < 0) {
      local_1c = local_1c + 7;
    }
    *(int *)((long)param_1 + 0xc) = local_1c >> 3;
    local_1c = (int)param_3[1];
  }
  else {
    lVar3 = *param_1;
  }
  *(int *)(param_1 + 1) = local_1c;
  lVar4 = 0;
  lVar2 = *param_3;
  if (0 < local_1c) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < local_1c);
  }
  return param_1;
}

