// hkpMoppModifyVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&, hkpMoppModifier*)  Linux 0x12d7550

/* hkpMoppModifyVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&, hkpMoppModifier*) */

void __thiscall
hkpMoppModifyVirtualMachine::queryAabb
          (hkpMoppModifyVirtualMachine *this,hkpMoppCode *param_1,hkAabb *param_2,
          hkpMoppModifier *param_3)

{
  float fVar1;
  float fVar2;
  uchar *puVar3;
  char cVar4;
  int iVar5;
  int local_68;
  int local_64;
  int local_60;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (DAT_0487d560 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_0487d560);
    if (DAT_0487d560 == '\0') {
      return;
    }
  }
  *(hkpMoppCode **)(this + 0x40) = param_1;
  *(hkpMoppModifier **)(this + 0x50) = param_3;
  *(undefined8 *)this = 0;
  fVar1 = *(float *)(param_1 + 0x10);
  local_48 = 0;
  local_44 = 0;
  fVar2 = *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_58 = (int)((*(float *)param_2 - fVar1) * fVar2) + -1;
  *(int *)(this + 0x30) = local_58;
  local_58 = local_58 >> 0x10;
  iVar5 = (int)((*(float *)(param_2 + 0x10) - fVar1) * fVar2) + 1;
  *(int *)(this + 0x20) = iVar5;
  fVar1 = *(float *)(param_1 + 0x14);
  local_68 = (iVar5 >> 0x10) + 1;
  local_54 = (int)((*(float *)(param_2 + 4) - fVar1) * fVar2) + -1;
  *(int *)(this + 0x34) = local_54;
  local_54 = local_54 >> 0x10;
  iVar5 = (int)((*(float *)(param_2 + 0x14) - fVar1) * fVar2) + 1;
  *(int *)(this + 0x24) = iVar5;
  fVar1 = *(float *)(param_1 + 0x18);
  local_64 = (iVar5 >> 0x10) + 1;
  local_50 = (int)((*(float *)(param_2 + 8) - fVar1) * fVar2) + -1;
  *(int *)(this + 0x38) = local_50;
  local_50 = local_50 >> 0x10;
  iVar5 = (int)((*(float *)(param_2 + 0x18) - fVar1) * fVar2) + 1;
  *(int *)(this + 0x28) = iVar5;
  puVar3 = *(uchar **)(param_1 + 0x20);
  local_60 = (iVar5 >> 0x10) + 1;
  *(uint *)(this + 0x58) = (*puVar3 != '\r') - 1;
  cVar4 = queryModicationPointsRecursive(this,(hkpMoppObbVirtualMachineQuery *)&local_68,puVar3,0);
  if (cVar4 == '\0') {
    return;
  }
  (**(code **)(*(long *)param_3 + 0x18))
            (param_3,(**(char **)(*(long *)(this + 0x40) + 0x20) == '\r') * '\x05');
  return;
}

