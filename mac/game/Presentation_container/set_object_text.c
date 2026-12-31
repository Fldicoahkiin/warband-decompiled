// Presentation_container::set_object_text(int, rglString&)  macOS 0x10096f1dc

void FUN_10096f1dc(long param_1)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  undefined8 local_20;
  
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0x198))();
  fVar2 = (float)*(undefined8 *)(param_1 + 0x840);
  fVar3 = (float)((ulong)*(undefined8 *)(param_1 + 0x840) >> 0x20);
  if (0.0 < SQRT(fVar3 * fVar3 + fVar2 * fVar2)) {
    plVar1 = (long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0);
    (**(code **)(*plVar1 + 0xf0))(plVar1,param_1 + 0x840);
    local_20 = (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0x178))
                         ();
    plVar1 = (long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0);
    (**(code **)(*plVar1 + 0xf0))(plVar1,&local_20);
    *(float *)(**(long **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0x2cc) =
         *(float *)(param_1 + 0x2d4) * -0.63 + local_20._4_4_ + -0.001;
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0x178))();
  }
  FUN_100937642(param_1);
  return;
}

