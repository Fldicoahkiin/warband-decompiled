// hkp3AxisSweep::addObject(hkpBroadPhaseHandle*, hkAabbUint32 const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  macOS 0x100871380

void FUN_100871380(long param_1,uint *param_2,uint *param_3,undefined8 param_4,char param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  bool bVar12;
  long lVar13;
  int local_34;
  
  uVar10 = (param_3[4] >> 0xf) + 1 | 1;
  if (param_3[4] >> 0xf == 0xffff) {
    uVar10 = 0xffff;
  }
  uVar9 = *param_3 >> 0xf & 0xfffe;
  if (param_5 != '\0') {
    bVar12 = uVar9 < 0x7ffe;
    uVar9 = 0xfffc;
    if (bVar12) {
      uVar9 = 0;
    }
    bVar12 = uVar10 < 0x7ffe;
    uVar10 = 0xfffd;
    if (bVar12) {
      uVar10 = 1;
    }
  }
  uVar2 = *(uint *)(param_1 + 0xb8);
  uVar5 = uVar2;
  if (uVar2 == (*(uint *)(param_1 + 0xbc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0xb0,0x18);
    uVar5 = *(uint *)(param_1 + 0xb8);
  }
  lVar7 = (long)(int)uVar5;
  *(uint *)(param_1 + 0xb8) = uVar5 + 1;
  lVar4 = *(long *)(param_1 + 0xb0);
  lVar1 = lVar4 + lVar7 * 0x18;
  FUN_100870790(param_1 + 0xc0,uVar9,uVar2,uVar9,uVar10 & 0xffff,lVar4 + 8 + lVar7 * 0x18,
                lVar4 + 10 + lVar7 * 0x18);
  FUN_100870790(param_1 + 0xd0);
  lVar13 = lVar4 + 6 + lVar7 * 0x18;
  FUN_100870790(param_1 + 0xe0);
  FUN_1008708e0();
  *(uint **)(lVar4 + 0x10 + lVar7 * 0x18) = param_2;
  *param_2 = uVar2;
  iVar3 = *(int *)(param_1 + 0xb8);
  iVar6 = 0;
  iVar8 = (iVar3 >> 5) + 8;
  uVar11 = 0;
  if (iVar8 != 0) {
    local_34 = iVar8 * 4;
    uVar11 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar6 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  iVar8 = -0x80000000;
  if (iVar6 != 0) {
    iVar8 = iVar6;
  }
  FUN_100870d40(param_1,iVar3,uVar9,lVar1,uVar2 & 0xffff,uVar11,lVar13);
  FUN_1008711d0(param_1,param_2,uVar2,uVar11,lVar1,param_4);
  if (-1 < iVar8) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar11,iVar8 << 2);
  }
  return;
}

