// hkpBreakableConstraintData::setBroken(hkpConstraintInstance*, hkBool, float)  Linux 0x1281430

/* hkpBreakableConstraintData::setBroken(hkpConstraintInstance*, hkBool, float) */

void __thiscall
hkpBreakableConstraintData::setBroken
          (undefined4 param_1_00,hkpBreakableConstraintData *this,long param_1,char param_4)

{
  byte *pbVar1;
  hkpWorld *phVar2;
  char *pcVar3;
  hkpWorld *local_48;
  long local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  pcVar3 = (char *)((ulong)*(ushort *)(this + 0x40) + *(long *)(*(long *)(param_1 + 0x60) + 0x38));
  if ((*pcVar3 != '\0') != (param_4 != '\0')) {
    *pcVar3 = param_4;
    local_40 = param_1;
    if (param_4 == '\0') {
      pbVar1 = (byte *)(*(long *)(param_1 + 0x60) + 0x22);
      *pbVar1 = *pbVar1 | 4;
      phVar2 = *(hkpWorld **)(*(long *)(param_1 + 0x10) + 0x20);
      local_30 = 0;
      local_38 = ::hkpBreakableConstraintDataClass;
      local_48 = phVar2;
      if (*(short *)(param_1 + 0x48) != 0) {
        hkpConstraintCallbackUtil::fireConstraintRepaired((hkpConstraintRepairedEvent *)&local_48);
      }
      hkpWorldCallbackUtil::fireConstraintRepaired(phVar2,(hkpConstraintRepairedEvent *)&local_48);
    }
    else {
      pbVar1 = (byte *)(*(long *)(param_1 + 0x60) + 0x22);
      *pbVar1 = *pbVar1 & 0xfb;
      phVar2 = *(hkpWorld **)(*(long *)(param_1 + 0x10) + 0x20);
      local_30 = 0;
      local_24 = *(undefined4 *)(this + 0x44);
      local_38 = ::hkpBreakableConstraintDataClass;
      local_48 = phVar2;
      local_28 = param_1_00;
      if (*(short *)(param_1 + 0x48) == 0) {
        hkpWorldCallbackUtil::fireConstraintBroken(phVar2,(hkpConstraintBrokenEvent *)&local_48);
      }
      else {
        hkpConstraintCallbackUtil::fireConstraintBroken((hkpConstraintBrokenEvent *)&local_48);
        hkpWorldCallbackUtil::fireConstraintBroken(phVar2,(hkpConstraintBrokenEvent *)&local_48);
      }
    }
  }
  return;
}

