// hkpConvexPieceMeshShape::getCollisionFilterInfo(unsigned int) const  Linux 0x122e360

/* hkpConvexPieceMeshShape::getCollisionFilterInfo(unsigned int) const */

void __thiscall
hkpConvexPieceMeshShape::getCollisionFilterInfo(hkpConvexPieceMeshShape *this,uint param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x28);
  if (param_1 < *(uint *)(lVar2 + 0x28)) {
    uVar1 = *(undefined4 *)
             (*(long *)(lVar2 + 0x10) + 4 +
             (ulong)*(uint *)(*(long *)(lVar2 + 0x20) + (long)(int)param_1 * 4) * 4);
  }
  else {
    uVar1 = *(undefined4 *)
             (*(long *)(lVar2 + 0x30) + (long)(int)(param_1 - *(uint *)(lVar2 + 0x28)) * 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0122e387. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(*(long *)(this + 0x30) + 0x18) + 0x28))
            (*(long *)(this + 0x30) + 0x18,uVar1);
  return;
}

