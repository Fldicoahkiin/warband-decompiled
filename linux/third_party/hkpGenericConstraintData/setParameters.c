// hkpGenericConstraintData::setParameters(int, int, hkVector4f const*)  Linux 0x1290380

/* hkpGenericConstraintData::setParameters(int, int, hkVector4f const*) */

void __thiscall
hkpGenericConstraintData::setParameters
          (hkpGenericConstraintData *this,int param_1,int param_2,hkVector4f *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_1 < param_2 + param_1) {
    lVar4 = (long)param_1 << 4;
    do {
      lVar1 = *(long *)(this + 0x50);
      uVar2 = *(undefined8 *)param_3;
      uVar3 = *(undefined8 *)(param_3 + 8);
      param_3 = param_3 + 0x10;
      *(undefined8 *)(lVar1 + lVar4) = uVar2;
      ((undefined8 *)(lVar1 + lVar4))[1] = uVar3;
      lVar4 = lVar4 + 0x10;
    } while (lVar4 != ((long)param_1 + 1 + (ulong)(uint)(param_2 + param_1 + ~param_1)) * 0x10);
  }
  return;
}

