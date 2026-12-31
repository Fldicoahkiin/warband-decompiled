// hkp6DofConstraintData::Blueprints::Blueprints(hkFinishLoadedObjectFlag)  Linux 0x1240340

/* hkp6DofConstraintData::Blueprints::Blueprints(hkFinishLoadedObjectFlag) */

void __thiscall hkp6DofConstraintData::Blueprints::Blueprints(Blueprints *this,int param_2)

{
  *(undefined2 *)(this + 0xb4) = 0xffff;
  *(undefined2 *)(this + 0xb6) = 0xffff;
  *(undefined2 *)(this + 0x194) = 0xffff;
  *(undefined2 *)(this + 0x196) = 0xffff;
  *(undefined2 *)(this + 0x1b4) = 0xffff;
  *(undefined2 *)(this + 0x1b6) = 0xffff;
  *(undefined2 *)(this + 0x1d4) = 0xffff;
  *(undefined2 *)(this + 0x1d6) = 0xffff;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

