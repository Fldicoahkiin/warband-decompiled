// hkpVehicleInstance::updateSuspension(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, hkArray<float, hkContainerHeapAllocator>&)  Linux 0x133b410

/* hkpVehicleInstance::updateSuspension(float, hkpVehicleWheelCollide::CollisionDetectionWheelOutput
   const*, hkArray<float, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleInstance::updateSuspension
          (hkpVehicleInstance *this,float param_1,CollisionDetectionWheelOutput *param_2,
          hkArray *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x68) + 0x28);
                    /* WARNING: Could not recover jumptable at 0x0133b427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(this + 0x68),this,param_2,*(undefined8 *)param_3,UNRECOVERED_JUMPTABLE);
  return;
}

