// hkpSaveContactPointsUtil::getSerializedAgentType(void* (*)(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&))  Linux 0x132b6a0

/* hkpSaveContactPointsUtil::getSerializedAgentType(void* (*)(hkpAgent3ProcessInput const&,
   hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)) */

char hkpSaveContactPointsUtil::getSerializedAgentType
               (_func_void_ptr_hkpAgent3ProcessInput_ptr_hkpAgentEntry_ptr_void_ptr_hkVector4f_ptr_hkpProcessCollisionOutput_ptr
                *param_1)

{
  char cVar1;
  
  if (param_1 == hkBoxBoxAgent3::process) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\x02';
    if ((((param_1 != hkCapsuleTriangleAgent3::process) &&
         (cVar1 = '\x03', param_1 != hkPredGskAgent3::process)) &&
        (cVar1 = '\x04', param_1 != hkPredGskCylinderAgent3::process)) &&
       (((cVar1 = '\x05', param_1 != hkConvexListAgent3::process &&
         (cVar1 = '\x06', param_1 != hkListAgent3::process)) &&
        ((cVar1 = '\a', param_1 != hkBvTreeAgent3::process &&
         (cVar1 = '\b', param_1 != hkpCollectionCollectionAgent3::process)))))) {
      return (param_1 == hkpCollectionAgent3::process) * '\t';
    }
  }
  return cVar1;
}

