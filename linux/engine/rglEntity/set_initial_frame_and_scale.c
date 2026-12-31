// rglEntity::set_initial_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)  Linux 0xdf2b20

/* rglEntity::set_initial_frame_and_scale(rglMatrix_frame const&, rglVec3 const&) */

void __thiscall
rglEntity::set_initial_frame_and_scale(rglEntity *this,rglMatrix_frame *param_1,rglVec3 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  *(undefined8 *)(this + 0x68) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x17c) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x184) = uVar2;
  *(float *)(this + 0x68) = *(float *)(this + 0x68) * *(float *)param_2;
  *(float *)(this + 0x6c) = *(float *)(this + 0x6c) * *(float *)param_2;
  *(float *)(this + 0x70) = *(float *)(this + 0x70) * *(float *)param_2;
  *(float *)(this + 0x78) = *(float *)(this + 0x78) * *(float *)(param_2 + 4);
  *(float *)(this + 0x7c) = *(float *)(this + 0x7c) * *(float *)(param_2 + 4);
  *(float *)(this + 0x80) = *(float *)(this + 0x80) * *(float *)(param_2 + 4);
  *(float *)(this + 0x88) = *(float *)(this + 0x88) * *(float *)(param_2 + 8);
  *(float *)(this + 0x8c) = *(float *)(this + 0x8c) * *(float *)(param_2 + 8);
  *(float *)(this + 0x90) = *(float *)(this + 0x90) * *(float *)(param_2 + 8);
  (**(code **)(*(long *)this + 0x28))(this);
  plVar3 = *(long **)(this + 0x128);
  plVar7 = *(long **)(this + 0x120);
  bVar6 = *(float *)param_2 * *(float *)(param_2 + 4) * *(float *)(param_2 + 8) < 0.0;
  if ((long)plVar3 - (long)plVar7 >> 3 != 0) {
    do {
      lVar4 = *plVar7;
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x170) != 2)) {
        *(uint *)(lVar4 + 0x170) = (uint)bVar6;
      }
      plVar7 = plVar7 + 1;
    } while (plVar3 != plVar7);
  }
  plVar3 = *(long **)(this + 0x110);
  plVar7 = *(long **)(this + 0x108);
  if ((long)plVar3 - (long)plVar7 >> 3 != 0) {
    do {
      lVar4 = *plVar7;
      if ((lVar4 != 0) && (iVar1 = *(int *)(lVar4 + 0xc0), 0 < iVar1)) {
        plVar9 = (long *)(lVar4 + 0x48);
        do {
          plVar5 = (long *)plVar9[1];
          plVar8 = (long *)*plVar9;
          if ((long)plVar5 - (long)plVar8 >> 3 != 0) {
            do {
              if (*(int *)(*plVar8 + 0x170) != 2) {
                *(uint *)(*plVar8 + 0x170) = (uint)bVar6;
              }
              plVar8 = plVar8 + 1;
            } while (plVar5 != plVar8);
          }
          plVar9 = plVar9 + 3;
        } while ((long *)(lVar4 + 0x60 + (ulong)(iVar1 - 1) * 0x18) != plVar9);
      }
      plVar7 = plVar7 + 1;
    } while (plVar3 != plVar7);
  }
  return;
}

