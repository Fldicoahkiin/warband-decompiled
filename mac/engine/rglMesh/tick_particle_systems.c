// rglMesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)  macOS 0x100ab64d6

void FUN_100ab64d6(long param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  long lVar2;
  float *pfVar3;
  long *plVar4;
  undefined1 local_88 [64];
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  plVar4 = *(long **)(param_1 + 0x238);
  if (plVar4 != *(long **)(param_1 + 0x240)) {
    local_38 = param_1 + 0x278;
    local_48 = param_4;
    local_40 = param_3;
    do {
      lVar2 = *plVar4;
      FUN_1008e1484(local_88,local_48,local_38);
      FUN_100a65bf8(lVar2,local_40,local_88);
      pfVar3 = (float *)(**(code **)(*param_2 + 0x30))(param_2);
      fVar1 = *(float *)(*plVar4 + 0x1c0);
      if (*pfVar3 <= fVar1 && fVar1 != *pfVar3) {
        (**(code **)(*param_2 + 0x38))(param_2,*plVar4 + 0x1c0,1);
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != *(long **)(param_1 + 0x240));
  }
  return;
}

