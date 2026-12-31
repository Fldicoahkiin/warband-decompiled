// hkPlatformObjectWriter::writeObject(hkStreamWriter*, void const*, hkClass const&, hkRelocationInfo&)  Linux 0x1368100

/* hkPlatformObjectWriter::writeObject(hkStreamWriter*, void const*, hkClass const&,
   hkRelocationInfo&) */

bool __thiscall
hkPlatformObjectWriter::writeObject
          (hkPlatformObjectWriter *this,hkStreamWriter *param_1,void *param_2,hkClass *param_3,
          hkRelocationInfo *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  hkStructureLayout *phVar4;
  hkClass *this_00;
  char *pcVar5;
  undefined8 uVar6;
  hkOffsetOnlyStreamWriter *phVar7;
  hkOffsetOnlyStreamWriter local_a8 [32];
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  
  this_00 = param_3;
  if (*(long *)(this + 0x18) != 0) {
    phVar4 = (hkStructureLayout *)getLayout(this);
    this_00 = (hkClass *)Cache::get(*(Cache **)(this + 0x18),param_3,phVar4);
  }
  hkOffsetOnlyStreamWriter::hkOffsetOnlyStreamWriter(local_a8);
  phVar7 = (hkOffsetOnlyStreamWriter *)param_1;
  if (*(long *)(this + 0x18) != 0) {
    pcVar5 = (char *)hkClass::getName(this_00);
    iVar2 = hkString::strCmp(pcVar5,"hkClass");
    if (iVar2 == 0) {
      phVar4 = (hkStructureLayout *)getLayout(this);
      this_00 = (hkClass *)Cache::get(*(Cache **)(this + 0x18),(hkClass *)::hkClassClass,phVar4);
      phVar4 = (hkStructureLayout *)getLayout(this);
      uVar6 = Cache::get(*(Cache **)(this + 0x18),param_2,phVar4);
      uVar3 = (**(code **)(*(long *)param_1 + 0x50))(param_1);
      hkOffsetOnlyStreamWriter::seek(local_a8,uVar3,0);
      local_88 = 0;
      local_80 = 0;
      local_7c = 0x80000000;
      phVar7 = local_a8;
      local_78 = 0;
      local_70 = 0;
      local_6c = 0x80000000;
      local_68 = 0;
      local_60 = 0;
      local_5c = 0x80000000;
      local_58 = 0;
      local_50 = 0;
      local_4c = 0x80000000;
      local_48 = 0;
      (**(code **)(**(long **)(this + 0x10) + 0x28))
                (*(long **)(this + 0x10),uVar6,param_3,param_1,this_00,&local_88);
      hkRelocationInfo::~hkRelocationInfo((hkRelocationInfo *)&local_88);
    }
  }
  (**(code **)(**(long **)(this + 0x10) + 0x28))
            (*(long **)(this + 0x10),param_2,param_3,phVar7,this_00,param_4);
  cVar1 = (**(code **)(*(long *)phVar7 + 0x28))(phVar7);
  return cVar1 == '\0';
}

