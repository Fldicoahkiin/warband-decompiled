// hkPackfileHeader::readPredicates(hkStreamReader*, hkArray<unsigned short, hkContainerHeapAllocator>&) const  macOS 0x100855d10

undefined8 FUN_100855d10(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  ushort uVar2;
  undefined8 uVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar3 = 1;
  if (9 < *(int *)(param_1 + 0xc)) {
    uVar4 = *(ushort *)(param_1 + 0x3e);
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar2 = uVar4 >> 1;
      uVar9 = (uint)uVar2;
      uVar5 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
      if (uVar5 < uVar9) {
        uVar5 = uVar5 * 2;
        if (uVar5 <= uVar9) {
          uVar5 = uVar9;
        }
        FUN_1007fb270(&DAT_103b87f60,param_3,uVar5,2);
        uVar4 = *(ushort *)(param_1 + 0x3e);
      }
      lVar1 = *param_3;
      (**(code **)(*param_2 + 0x30))(param_2,lVar1,uVar4);
      uVar8 = 0;
      if (uVar2 != 0) {
        do {
          if (*(short *)(lVar1 + uVar8 * 2) == 0) break;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar9);
      }
      uVar5 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
      iVar7 = (int)uVar8;
      if ((int)uVar5 < iVar7) {
        uVar5 = uVar5 * 2;
        uVar6 = (ulong)uVar5;
        if ((int)uVar5 < iVar7) {
          uVar6 = uVar8 & 0xffffffff;
        }
        FUN_1007fb270(&DAT_103b87f60,param_3,uVar6,2);
      }
      *(int *)(param_3 + 1) = iVar7;
      uVar3 = 0;
    }
  }
  return uVar3;
}

