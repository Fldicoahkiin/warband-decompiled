// hkpShapeCollectionAgent::warpTime(float, float, hkpCollisionInput const&)  Linux 0x1214330

/* hkpShapeCollectionAgent::warpTime(float, float, hkpCollisionInput const&) */

void __thiscall
hkpShapeCollectionAgent::warpTime
          (hkpShapeCollectionAgent *this,float param_1,float param_2,hkpCollisionInput *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      plVar1 = *(long **)(lVar3 * 0x10 + *(long *)(this + 0x18) + 8);
      (**(code **)(*plVar1 + 0x60))(param_1,param_2,plVar1,param_3);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x20));
  }
  return;
}

