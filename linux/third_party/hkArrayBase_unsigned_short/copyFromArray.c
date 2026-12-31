// hkArrayBase<unsigned short>::copyFromArray(hkMemoryAllocator&, hkArrayBase<unsigned short> const&, hkTrait::TraitBool<true>)  Linux 0x12f8c90

/* hkArrayBase<unsigned short>::copyFromArray(hkMemoryAllocator&, hkArrayBase<unsigned short>
   const&, hkTrait::TraitBool<true>) */

ulong * hkArrayBase<unsigned_short>::copyFromArray(ulong *param_1,long *param_2,ulong *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int local_1c;
  
  uVar7 = (uint)param_3[1];
  uVar5 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar5 < (int)uVar7) {
    if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
      (**(code **)(*param_2 + 0x28))(param_2,*param_1,uVar5 * 2);
      uVar7 = (uint)param_3[1];
    }
    local_1c = uVar7 * 2;
    uVar3 = (**(code **)(*param_2 + 0x20))(param_2,&local_1c);
    *param_1 = uVar3;
    *(int *)((long)param_1 + 0xc) = local_1c / 2;
    uVar7 = (uint)param_3[1];
  }
  else {
    uVar3 = *param_1;
  }
  *(uint *)(param_1 + 1) = uVar7;
  uVar1 = *param_3;
  if (0 < (int)uVar7) {
    uVar8 = uVar7 >> 3;
    uVar5 = uVar8 * 8;
    if ((uVar1 < uVar3 + 0x10 && uVar3 < uVar1 + 0x10 || uVar7 < 0xb) || (uVar8 == 0)) {
      uVar5 = 0;
    }
    else {
      lVar6 = 0;
      uVar4 = 0;
      do {
        uVar2 = ((undefined8 *)(uVar1 + lVar6))[1];
        uVar4 = uVar4 + 1;
        *(undefined8 *)(uVar3 + lVar6) = *(undefined8 *)(uVar1 + lVar6);
        ((undefined8 *)(uVar3 + lVar6))[1] = uVar2;
        lVar6 = lVar6 + 0x10;
      } while (uVar4 < uVar8);
      if (uVar7 == uVar5) {
        return param_1;
      }
    }
    lVar6 = 0;
    do {
      *(undefined2 *)(uVar3 + (long)(int)uVar5 * 2 + lVar6 * 2) =
           *(undefined2 *)(uVar1 + (long)(int)uVar5 * 2 + lVar6 * 2);
      lVar6 = lVar6 + 1;
    } while ((int)(uVar5 + (int)lVar6) < (int)uVar7);
  }
  return param_1;
}

