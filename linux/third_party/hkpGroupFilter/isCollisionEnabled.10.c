// hkpGroupFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const  Linux 0x1204a10

/* hkpGroupFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&,
   hkpShapeContainer const&, unsigned int) const */

undefined8 __thiscall
hkpGroupFilter::isCollisionEnabled
          (hkpGroupFilter *this,hkpCollisionInput *param_1,hkpCdBody *param_2,hkpCdBody *param_3,
          hkpShapeContainer *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  hkpCdBody *phVar5;
  hkpCdBody *phVar6;
  
  uVar1 = (**(code **)(*(long *)param_4 + 0x28))(param_4,param_5);
  if (uVar1 == 0xffffffff) {
    while (*(hkpCdBody **)(param_3 + 0x18) != (hkpCdBody *)0x0) {
      param_3 = *(hkpCdBody **)(param_3 + 0x18);
    }
    phVar6 = *(hkpCdBody **)(param_2 + 0x18);
    uVar1 = *(uint *)(param_3 + 0x2c);
  }
  else {
    phVar6 = *(hkpCdBody **)(param_2 + 0x18);
  }
  if (phVar6 == (hkpCdBody *)0x0) {
    uVar2 = *(uint *)(param_2 + 0x2c);
  }
  else {
    phVar5 = phVar6;
    while( true ) {
      plVar4 = *(long **)phVar5;
      uVar2 = *(uint *)(*(long *)param_1 + 0x220 + (ulong)*(byte *)((long)plVar4 + 0xc) * 4);
      if ((uVar2 & 0x40000) != 0) break;
      if ((uVar2 & 0x400000) != 0) {
        plVar4 = (long *)(**(code **)(*plVar4 + 0x80))(plVar4);
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4,*(undefined4 *)(param_2 + 8));
        goto LAB_01204ac3;
      }
      if ((uVar2 & 0x2000000) != 0) goto LAB_01204ae3;
      if ((uVar2 & 0x4000000) != 0) {
        return 1;
      }
      if (*(hkpCdBody **)(phVar5 + 0x18) == (hkpCdBody *)0x0) {
        uVar2 = *(uint *)(phVar5 + 0x2c);
        goto LAB_01204ac3;
      }
      param_2 = phVar5;
      phVar5 = *(hkpCdBody **)(phVar5 + 0x18);
    }
    uVar2 = (**(code **)(plVar4[3] + 0x28))(plVar4 + 3,*(undefined4 *)(param_2 + 8));
  }
LAB_01204ac3:
  uVar3 = isCollisionEnabled(this,uVar2,uVar1);
  return uVar3;
LAB_01204ae3:
  while (*(hkpCdBody **)(phVar6 + 0x18) != (hkpCdBody *)0x0) {
    phVar6 = *(hkpCdBody **)(phVar6 + 0x18);
  }
  uVar2 = *(uint *)(phVar6 + 0x2c);
  goto LAB_01204ac3;
}

