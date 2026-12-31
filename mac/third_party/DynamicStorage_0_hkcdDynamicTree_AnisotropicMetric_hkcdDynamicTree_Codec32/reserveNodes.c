// hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::Codec32>::reserveNodes(int)  macOS 0x100792740

undefined8 FUN_100792740(long *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar4 = *(uint *)((long)param_1 + 0xc);
    uVar8 = uVar1;
    if ((int)uVar1 < 1) {
      uVar8 = 1;
    }
    iVar6 = param_2 + 1 + uVar1;
    uVar2 = uVar1;
    if ((int)(uVar4 & 0x3fffffff) < iVar6) {
      iVar7 = (uVar4 & 0x3fffffff) * 2;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      iVar6 = FUN_1007fb270(&DAT_103b87f60,param_1,iVar7,0x20);
      if (iVar6 != 0) {
        return 1;
      }
      uVar2 = *(uint *)(param_1 + 1);
      uVar4 = *(uint *)((long)param_1 + 0xc);
    }
    *(uint *)(param_1 + 1) = uVar4 & 0x3fffffff;
    FUN_10080c4d0((long)(int)uVar2 * 0x20 + *param_1,0,(uVar4 - uVar2) * 0x20);
    iVar6 = (int)param_1[1] + -1;
    if ((int)uVar8 <= iVar6) {
      uVar3 = 1;
      if (1 < (int)uVar1) {
        uVar3 = (ulong)uVar1;
      }
      lVar5 = uVar3 << 5;
      iVar7 = (int)uVar3;
      while( true ) {
        iVar7 = iVar7 + 1;
        if (iVar6 <= (int)uVar3) break;
        *(short *)(*param_1 + lVar5) = (short)iVar7;
        lVar5 = lVar5 + 0x20;
        uVar3 = (ulong)((int)uVar3 + 1);
      }
      *(short *)(*param_1 + lVar5) = (short)param_1[2];
    }
    *(short *)(param_1 + 2) = (short)uVar8;
  }
  return 0;
}

