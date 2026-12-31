// hkArrayBase<unsigned int>::copyFromArray(hkMemoryAllocator&, hkArrayBase<unsigned int> const&, hkTrait::TraitBool<true>)  Linux 0x12a81b0

/* hkArrayBase<unsigned int>::copyFromArray(hkMemoryAllocator&, hkArrayBase<unsigned int> const&,
   hkTrait::TraitBool<true>) */

ulong * hkArrayBase<unsigned_int>::copyFromArray(ulong *param_1,long *param_2,ulong *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_1c;
  
  uVar7 = *(uint *)((long)param_1 + 0xc);
  uVar6 = (uint)param_3[1];
  if ((int)(uVar7 & 0x3fffffff) < (int)uVar6) {
    if (-1 < (int)uVar7) {
      (**(code **)(*param_2 + 0x28))(param_2,*param_1,uVar7 << 2);
      uVar6 = (uint)param_3[1];
    }
    local_1c = uVar6 << 2;
    uVar3 = (**(code **)(*param_2 + 0x20))(param_2,&local_1c);
    *param_1 = uVar3;
    if (local_1c < 0) {
      local_1c = local_1c + 3;
    }
    *(int *)((long)param_1 + 0xc) = local_1c >> 2;
    uVar6 = (uint)param_3[1];
  }
  else {
    uVar3 = *param_1;
  }
  *(uint *)(param_1 + 1) = uVar6;
  uVar1 = *param_3;
  if (0 < (int)uVar6) {
    uVar8 = uVar6 >> 2;
    uVar7 = uVar8 * 4;
    if ((uVar1 < uVar3 + 0x10 && uVar3 < uVar1 + 0x10 || uVar6 < 0xc) || (uVar8 == 0)) {
      uVar7 = 0;
    }
    else {
      lVar5 = 0;
      uVar4 = 0;
      do {
        uVar2 = ((undefined8 *)(uVar1 + lVar5))[1];
        uVar4 = uVar4 + 1;
        *(undefined8 *)(uVar3 + lVar5) = *(undefined8 *)(uVar1 + lVar5);
        ((undefined8 *)(uVar3 + lVar5))[1] = uVar2;
        lVar5 = lVar5 + 0x10;
      } while (uVar4 < uVar8);
      if (uVar6 == uVar7) {
        return param_1;
      }
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar3 + (long)(int)uVar7 * 4 + lVar5 * 4) =
           *(undefined4 *)(uVar1 + (long)(int)uVar7 * 4 + lVar5 * 4);
      lVar5 = lVar5 + 1;
    } while ((int)(uVar7 + (int)lVar5) < (int)uVar6);
  }
  return param_1;
}

