// hkpSimpleConstraintContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&)  Linux 0x12979b0

/* hkpSimpleConstraintContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&) */

void __thiscall
hkpSimpleConstraintContactMgr::removeContactPointImpl
          (hkpSimpleConstraintContactMgr *this,ushort param_1,hkpConstraintOwner *param_2)

{
  hkpEntity *phVar1;
  hkpEntity *phVar2;
  long lVar3;
  int iVar4;
  ushort local_68 [4];
  long local_60;
  hkpEntity *local_58;
  hkpEntity *local_50;
  hkpSimpleConstraintContactMgr *local_40;
  hkpConstraintOwner *local_38;
  
  phVar1 = *(hkpEntity **)(this + 0x98);
  phVar2 = *(hkpEntity **)(this + 0xa0);
  local_60 = 0;
  if (*(byte *)(*(long *)(this + 0x38) + (ulong)param_1) != 0xff) {
    lVar3 = *(long *)(this + 0x60);
    local_60 = lVar3 + 0x30 + (ulong)*(ushort *)(lVar3 + 6) * 0x20 +
               (long)(int)((uint)*(byte *)(*(long *)(this + 0x38) + (ulong)param_1) *
                          (uint)*(byte *)(lVar3 + 10));
  }
  local_68[0] = param_1;
  local_58 = phVar1;
  local_50 = phVar2;
  local_40 = this;
  local_38 = param_2;
  hkpWorldCallbackUtil::fireContactPointRemoved
            (*(hkpWorld **)(this + 0x10),(hkpContactPointRemovedEvent *)local_68);
  if (*(short *)(phVar1 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointRemovedInternal
              (phVar1,(hkpContactPointRemovedEvent *)local_68);
  }
  if (*(short *)(phVar2 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointRemovedInternal
              (phVar2,(hkpContactPointRemovedEvent *)local_68);
  }
  iVar4 = hkpSimpleContactConstraintData::freeContactPoint
                    ((hkpSimpleContactConstraintData *)(this + 0x20),param_2,param_1);
  if (iVar4 == 0) {
    (**(code **)(*(long *)param_2 + 0x30))(param_2,this + 0x70);
  }
  return;
}

