// hkcdGsk::rayCast(hkFourTransposedPointsf const*, int, hkcdGsk::RayCastInput const&, hkcdGsk::RayCastOutput&)  Linux 0x1399370

/* hkcdGsk::rayCast(hkFourTransposedPointsf const*, int, hkcdGsk::RayCastInput const&,
   hkcdGsk::RayCastOutput&) */

bool hkcdGsk::rayCast(hkFourTransposedPointsf *param_1,int param_2,RayCastInput *param_3,
                     RayCastOutput *param_4)

{
  hkLifoAllocator *phVar1;
  bool bVar2;
  hkcdVertex *extraout_RAX;
  hkcdVertex *phVar3;
  bool bVar4;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  hkcdVertex *local_128;
  int local_120;
  hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> local_118 [192];
  undefined **local_58;
  undefined4 local_50;
  undefined1 local_4c;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  uVar5 = param_2 + 3U & 0xfffffffc;
  if (uVar5 == 0) {
    uVar5 = 0;
    phVar3 = (hkcdVertex *)0x0;
  }
  else {
    uVar5 = uVar5 * 0x10 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    phVar3 = *(hkcdVertex **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
       (*(hkcdVertex **)(phVar1 + 0x20) < phVar3 + (int)uVar5)) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar5);
      phVar3 = extraout_RAX;
    }
    else {
      *(hkcdVertex **)(phVar1 + 0x18) = phVar3 + (int)uVar5;
    }
  }
  hkFourTransposedPointsf::getOriginalVertices(param_1,param_2,phVar3);
  bVar4 = false;
  local_4c = 0x41;
  local_58 = &PTR__RayCastShapeInterface_019d9cd0;
  local_50 = 0;
  local_128 = phVar3;
  local_120 = param_2;
  bVar2 = hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::
          linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>
                    (local_118,(RayCastShapeInterface *)&local_58,&local_128,(void *)0x0,
                     (LinearCastInput *)param_3,(RayCastShapeInterface *)&local_58,
                     (hkSimdFloat32 *)(param_4 + 0x10),(hkVector4f *)param_4);
  if (bVar2) {
    bVar4 = *(float *)(param_4 + 0x10) != 0.0;
  }
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
      (*(hkcdVertex **)(phVar1 + 0x18) != phVar3 + (int)uVar5)) ||
     (phVar3 == *(hkcdVertex **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,phVar3,uVar5);
  }
  else {
    *(hkcdVertex **)(phVar1 + 0x18) = phVar3;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4;
}

