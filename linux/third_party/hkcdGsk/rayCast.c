// hkcdGsk::rayCast(hkcdVertex const*, int, hkcdGsk::RayCastInput const&, hkcdGsk::RayCastOutput&)  Linux 0x13992c0

/* hkcdGsk::rayCast(hkcdVertex const*, int, hkcdGsk::RayCastInput const&, hkcdGsk::RayCastOutput&)
    */

bool hkcdGsk::rayCast(hkcdVertex *param_1,int param_2,RayCastInput *param_3,RayCastOutput *param_4)

{
  bool bVar1;
  bool bVar2;
  long in_FS_OFFSET;
  hkcdVertex *local_f8;
  int local_f0;
  hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> local_e8 [192];
  undefined **local_28;
  undefined4 local_20;
  undefined1 local_1c;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_1c = 0x41;
  local_20 = 0;
  local_28 = &PTR__RayCastShapeInterface_019d9cd0;
  local_f8 = param_1;
  local_f0 = param_2;
  bVar1 = hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::
          linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>
                    (local_e8,(RayCastShapeInterface *)&local_28,&local_f8,(void *)0x0,
                     (LinearCastInput *)param_3,(RayCastShapeInterface *)&local_28,
                     (hkSimdFloat32 *)(param_4 + 0x10),(hkVector4f *)param_4);
  bVar2 = false;
  if (bVar1) {
    bVar2 = *(float *)(param_4 + 0x10) != 0.0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2;
}

