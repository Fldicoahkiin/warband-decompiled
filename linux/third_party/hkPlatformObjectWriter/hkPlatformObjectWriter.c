// hkPlatformObjectWriter::hkPlatformObjectWriter(hkStructureLayout const&, hkPlatformObjectWriter::Cache*, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  Linux 0x1367fa0

/* hkPlatformObjectWriter::hkPlatformObjectWriter(hkStructureLayout const&,
   hkPlatformObjectWriter::Cache*, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>) */

char * __thiscall
hkPlatformObjectWriter::hkPlatformObjectWriter
          (hkPlatformObjectWriter *this,undefined8 param_1,Cache *param_2,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  hkObjectCopier *phVar3;
  char *pcVar4;
  undefined8 *in_FS_OFFSET;
  bool bVar5;
  hkStructureLayout ahStack_48 [24];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkPlatformObjectWriter_019d86d0;
  hkStructureLayout::hkStructureLayout
            (ahStack_48,(LayoutRules *)&hkStructureLayout::HostLayoutRules);
  phVar3 = (hkObjectCopier *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  hkObjectCopier::hkObjectCopier(phVar3,ahStack_48,param_1,param_4);
  *(hkObjectCopier **)(this + 0x10) = phVar3;
  pcVar4 = (char *)getLayout(this);
  if ((((*pcVar4 == hkStructureLayout::HostLayoutRules) && (pcVar4[1] == DAT_020af571)) &&
      (pcVar4[2] == DAT_020af572)) && (pcVar4[3] == DAT_020af573)) {
    *(undefined8 *)(this + 0x18) = 0;
  }
  else {
    if (param_2 == (Cache *)0x0) {
      param_2 = (Cache *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
      pcVar4 = (char *)Cache::Cache(param_2);
    }
    else if (*(short *)(param_2 + 10) != 0) {
      do {
        uVar2 = *(uint *)(param_2 + 8);
        LOCK();
        uVar1 = *(uint *)(param_2 + 8);
        bVar5 = uVar2 == uVar1;
        if (bVar5) {
          *(uint *)(param_2 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        pcVar4 = (char *)(ulong)uVar1;
        UNLOCK();
      } while (!bVar5);
    }
    *(Cache **)(this + 0x18) = param_2;
  }
  return pcVar4;
}

