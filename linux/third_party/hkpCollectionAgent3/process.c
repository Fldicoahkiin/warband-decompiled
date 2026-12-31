// hkpCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x11f8eb0

/* hkpCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

undefined8
hkpCollectionAgent3::process
          (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,hkVector4f *param_4,
          hkpProcessCollisionOutput *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  hkpAgent3ProcessInput *phVar5;
  hkpAgent3ProcessInput *phVar6;
  undefined8 *in_FS_OFFSET;
  undefined8 local_1d0;
  hkpListShape **local_1c8 [18];
  hkpListShape *local_138;
  undefined4 local_130;
  undefined8 local_128;
  long local_120;
  undefined1 local_118;
  undefined1 local_117;
  undefined2 local_116;
  undefined4 local_114;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 *local_c8 [6];
  undefined4 local_98;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = "TtColl3";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  phVar5 = param_1;
  phVar6 = (hkpAgent3ProcessInput *)local_1c8;
  for (lVar4 = 0x12; lVar4 != 0; lVar4 = lVar4 + -1) {
    *(undefined8 *)phVar6 = *(undefined8 *)phVar5;
    phVar5 = phVar5 + 8;
    phVar6 = phVar6 + 8;
  }
  local_1d0 = **(undefined8 **)param_1;
  local_118 = 0;
  local_138 = (hkpListShape *)0x0;
  local_128 = 0;
  local_120 = 0;
  local_130 = 0xffffffff;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_10e = 0xff;
  local_10f = 0x7f;
  hkpCollidable::BoundingVolumeData::BoundingVolumeData((BoundingVolumeData *)&local_108);
  local_10f = 0xdc;
  local_d0 = 0xbf800000;
  local_117 = 8;
  local_116 = 0;
  hkpListShape::hkpListShape((hkpListShape *)local_c8,&local_1d0,1,0);
  lVar4 = *(long *)param_1;
  local_120 = *(long *)(lVar4 + 0x18);
  if (local_120 == 0) {
    local_108 = *(undefined8 *)(lVar4 + 0x30);
    local_100 = *(undefined8 *)(lVar4 + 0x38);
    local_f8 = *(undefined8 *)(lVar4 + 0x40);
    local_f0 = *(undefined8 *)(lVar4 + 0x48);
    local_e8 = *(undefined8 *)(lVar4 + 0x50);
    local_e0 = *(undefined8 *)(lVar4 + 0x58);
    local_d8 = *(undefined8 *)(lVar4 + 0x60);
    local_120 = *(long *)(lVar4 + 0x18);
  }
  local_128 = *(undefined8 *)(lVar4 + 0x10);
  local_1c8[2] = *(hkpListShape ***)param_1;
  local_130 = 0xffffffff;
  local_1c8[0] = &local_138;
  local_138 = (hkpListShape *)local_c8;
  uVar3 = hkpCollectionCollectionAgent3::process
                    ((hkpAgent3ProcessInput *)local_1c8,param_2,param_3,param_4,param_5);
  local_98 = 0;
  (*(code *)*local_c8[0])((hkpListShape *)local_c8);
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

