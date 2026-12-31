// hkpConstraintInstance::replaceEntity(hkpEntity*, hkpEntity*)  Linux 0x124bfb0

/* hkpConstraintInstance::replaceEntity(hkpEntity*, hkpEntity*) */

void __thiscall
hkpConstraintInstance::replaceEntity
          (hkpConstraintInstance *this,hkpEntity *param_1,hkpEntity *param_2)

{
  uint uVar1;
  hkpEntity *phVar2;
  bool bVar3;
  
  phVar2 = *(hkpEntity **)(this + 0x28);
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_2 + 8);
      if (bVar3) {
        *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  if ((param_1 != (hkpEntity *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
      *(hkpEntity **)(this + ((ulong)(phVar2 != param_1) + 4) * 8 + 8) = param_2;
      return;
    }
  }
  *(hkpEntity **)(this + ((ulong)(phVar2 != param_1) + 4) * 8 + 8) = param_2;
  return;
}

