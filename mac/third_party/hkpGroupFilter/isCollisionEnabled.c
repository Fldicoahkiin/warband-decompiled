// hkpGroupFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const  macOS 0x100883870

undefined4
FUN_100883870(long param_1,long *param_2,long *param_3,long param_4,long *param_5,undefined4 param_6
             )

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  uVar1 = (**(code **)(*param_5 + 0x28))(param_5,param_6);
  if (uVar1 == 0xffffffff) {
    do {
      lVar7 = param_4;
      param_4 = *(long *)(lVar7 + 0x18);
    } while (param_4 != 0);
    uVar1 = *(uint *)(lVar7 + 0x2c);
  }
  plVar5 = (long *)param_3[3];
  if (plVar5 == (long *)0x0) {
    uVar2 = *(uint *)((long)param_3 + 0x2c);
  }
  else {
    plVar6 = plVar5;
    plVar8 = param_3;
    do {
      plVar4 = plVar6;
      plVar6 = (long *)*plVar4;
      uVar2 = *(uint *)(*param_2 + 0x220 + (ulong)*(byte *)((long)plVar6 + 0xc) * 4);
      if ((uVar2 & 0x40000) != 0) {
        uVar2 = (**(code **)(plVar6[3] + 0x28))(plVar6 + 3,(int)plVar8[1]);
        goto LAB_100883960;
      }
      if ((uVar2 & 0x400000) != 0) {
        plVar5 = (long *)(**(code **)(*plVar6 + 0x80))();
        uVar2 = (**(code **)(*plVar5 + 0x28))(plVar5,(int)plVar8[1]);
        goto LAB_100883960;
      }
      if ((uVar2 & 0x2000000) != 0) goto LAB_100883927;
      if ((uVar2 & 0x4000000) != 0) {
        return 1;
      }
      plVar6 = (long *)plVar4[3];
      plVar8 = plVar4;
    } while ((long *)plVar4[3] != (long *)0x0);
    uVar2 = *(uint *)((long)plVar4 + 0x2c);
  }
LAB_100883960:
  if (((uVar2 ^ uVar1) < 0x10000) && (0xffff < uVar2)) {
    if (((uVar1 >> 10 ^ uVar2 >> 5) & 0x1f) == 0) {
      uVar3 = 0;
    }
    else {
      uVar1 = uVar2 >> 10 ^ uVar1 >> 5;
      uVar3 = CONCAT31((int3)(uVar1 >> 8),(uVar1 & 0x1f) != 0);
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x4c + (ulong)(uVar2 & 0x1f) * 4);
    uVar3 = CONCAT31((int3)(uVar2 >> 8),(uVar2 >> (uVar1 & 0x1f) & 1) != 0);
  }
  return uVar3;
LAB_100883927:
  while (plVar6 = plVar5, plVar6 != (long *)0x0) {
    param_3 = plVar6;
    plVar5 = (long *)plVar6[3];
  }
  uVar2 = *(uint *)((long)param_3 + 0x2c);
  goto LAB_100883960;
}

