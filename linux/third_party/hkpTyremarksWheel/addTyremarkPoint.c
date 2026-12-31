// hkpTyremarksWheel::addTyremarkPoint(hkpTyremarkPoint&)  Linux 0x13359f0

/* hkpTyremarksWheel::addTyremarkPoint(hkpTyremarkPoint&) */

ulong __thiscall
hkpTyremarksWheel::addTyremarkPoint(hkpTyremarksWheel *this,hkpTyremarkPoint *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  
  uVar3 = (long)((*(int *)(this + 0xc) + -1 + *(int *)(this + 0x10)) % *(int *)(this + 0x10)) * 0x20
  ;
  if ((*(float *)(param_1 + 0x1c) == 0.0) &&
     (*(float *)(*(long *)(this + 0x18) + uVar3 + 0x1c) == 0.0)) {
    return uVar3;
  }
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar4 = (undefined8 *)((long)*(int *)(this + 0xc) * 0x20 + *(long *)(this + 0x18));
  *puVar4 = *(undefined8 *)param_1;
  puVar4[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar4[2] = *(undefined8 *)(param_1 + 0x10);
  puVar4[3] = uVar2;
  iVar1 = *(int *)(this + 0xc);
  *(int *)(this + 0xc) = (iVar1 + 1) % *(int *)(this + 0x10);
  return (long)(iVar1 + 1) / (long)*(int *)(this + 0x10) & 0xffffffff;
}

