// hkpConvexPieceShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x122edf0

/* hkpConvexPieceShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpConvexPieceShape::getSupportingVertex
          (hkpConvexPieceShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  long in_FS_OFFSET;
  float fVar5;
  float local_258;
  float local_248;
  float fStack_244;
  float fStack_240;
  uint uStack_23c;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_258 = (float)0xff7fffee;
  if (*(int *)(this + 0x48) < 1) {
    uVar4 = 0x3f000000;
  }
  else {
    lVar3 = 0;
    uVar4 = 0;
    do {
      plVar2 = (long *)(**(code **)(*(long *)(*(long *)(this + 0x38) + 0x18) + 0x30))
                                 (*(long *)(this + 0x38) + 0x18,
                                  *(undefined4 *)(*(long *)(this + 0x40) + lVar3 * 4),local_238);
      (**(code **)(*plVar2 + 0x50))(plVar2,param_1,&local_248);
      fVar5 = *(float *)(param_1 + 8) * fStack_240 +
              *(float *)(param_1 + 4) * fStack_244 + *(float *)param_1 * local_248;
      iVar1 = (int)lVar3;
      if (local_258 < fVar5) {
        *(float *)param_2 = local_248;
        *(float *)(param_2 + 4) = fStack_244;
        *(float *)(param_2 + 8) = fStack_240;
        *(uint *)(param_2 + 0xc) = uStack_23c;
        uVar4 = iVar1 * 3 + ((int)(uStack_23c & 0xffff) >> 4);
        local_258 = fVar5;
      }
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x48));
    uVar4 = uVar4 | 0x3f000000;
  }
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  *(uint *)(param_2 + 0xc) = uVar4;
  if (local_30 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

