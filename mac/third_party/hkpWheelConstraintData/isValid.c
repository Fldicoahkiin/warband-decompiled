// hkpWheelConstraintData::isValid() const  macOS 0x100839850

bool FUN_100839850(long param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_48 = *(undefined8 *)(param_1 + 0x100);
  uStack_40 = *(undefined8 *)(param_1 + 0x108);
  local_38 = *(undefined8 *)(param_1 + 0x110);
  uStack_30 = *(undefined8 *)(param_1 + 0x118);
  local_28 = *(undefined8 *)(param_1 + 0x120);
  uStack_20 = *(undefined8 *)(param_1 + 0x128);
  local_18 = 0;
  uStack_10 = 0;
  local_88 = *(undefined8 *)(param_1 + 0x130);
  uStack_80 = *(undefined8 *)(param_1 + 0x138);
  local_78 = *(undefined8 *)(param_1 + 0x140);
  uStack_70 = *(undefined8 *)(param_1 + 0x148);
  local_68 = *(undefined8 *)(param_1 + 0x150);
  uStack_60 = *(undefined8 *)(param_1 + 0x158);
  local_58 = 0;
  uStack_50 = 0;
  cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x30);
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x70);
    if (cVar1 == '\0') {
      bVar2 = false;
    }
    else {
      cVar1 = FUN_1008062a0(0x3727c5ac,&local_48);
      if (cVar1 == '\0') {
        bVar2 = false;
      }
      else {
        cVar1 = FUN_1008062a0(0x3727c5ac,&local_88);
        if (cVar1 == '\0') {
          bVar2 = false;
        }
        else {
          bVar2 = *(float *)(param_1 + 0xb4) <= *(float *)(param_1 + 0xb8);
        }
      }
    }
  }
  return bVar2;
}

