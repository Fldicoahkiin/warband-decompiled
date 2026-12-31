// hkpVehicleRayCastWheelCollide::init(hkpVehicleInstance const*)  macOS 0x10002d8c0

void FUN_10002d8c0(long *param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  undefined1 local_48 [40];
  
  (**(code **)(*param_1 + 0x78))(param_1,param_2,local_48);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  lVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x130);
  FUN_1007d1410(lVar2,local_48,(int)param_1[2]);
  param_1[3] = lVar2;
  param_1[7] = *(long *)(param_2 + 0x30) + 0x20;
  FUN_1007e0ba0(lVar2,param_1 + 6);
  return;
}

