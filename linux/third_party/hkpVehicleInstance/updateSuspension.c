// hkpVehicleInstance::updateSuspension(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, hkArray<float, hkContainerHeapAllocator>&)  Linux 0x133b410

/* hkpVehicleInstance::updateSuspension(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput
   const*, hkArray<float, hkContainerHeapAllocator>&) */

void hkpVehicleInstance::updateSuspension
               (float param_1,CollisionDetectionWheelOutput *param_2,hkArray *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *in_RDX;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(param_2 + 0x68) + 0x28);
                    /* WARNING: Could not recover jumptable at 0x0133b427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(long **)(param_2 + 0x68),param_2,param_3,*in_RDX,UNRECOVERED_JUMPTABLE)
  ;
  return;
}

