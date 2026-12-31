// hkpSimpleContactConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x12982b0

/* hkpSimpleContactConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpSimpleContactConstraintData::getConstraintInfo
          (hkpSimpleContactConstraintData *this,ConstraintInfo *param_1)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  uint uVar4;
  
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x40);
  uVar2 = *(ushort *)(*(long *)(this + 0x40) + 2);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(uint *)(param_1 + 0x18) = (uint)uVar2;
  lVar3 = *(long *)(this + 0x40);
  uVar2 = *(ushort *)(lVar3 + 4);
  uVar4 = (uint)uVar2;
  iVar1 = ((int)uVar4 >> 1) * 0x70 + 0x20 + (uVar4 & 1) * 0x30;
  *(int *)(param_1 + 4) = iVar1 + 0x70;
  *(uint *)(param_1 + 8) = uVar2 + 2;
  *(int *)param_1 = iVar1 + 0xa0;
  *(uint *)(param_1 + 0xc) = uVar2 + 3;
  if (1 < uVar4) {
    *(int *)(param_1 + 4) = iVar1 + 0xa0;
    *(uint *)(param_1 + 8) = uVar2 + 3;
    *(uint *)(param_1 + 0xc) = uVar4 + 4;
  }
  if ((float)((int)*(short *)(lVar3 + 0x14) << 0x10) != 0.0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x60;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
    *(int *)param_1 = iVar1 + 0x100;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 3;
  }
  return;
}

