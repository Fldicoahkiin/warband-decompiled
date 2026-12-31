// Terrain_generator::place_extra_flora_to_set(Placed_flora_set&, int, rglMatrix_frame const&, rglVec3 const&, int, bool)  Linux 0x1006410

/* Terrain_generator::place_extra_flora_to_set(Placed_flora_set&, int, rglMatrix_frame const&,
   rglVec3 const&, int, bool) */

void __thiscall
Terrain_generator::place_extra_flora_to_set
          (Terrain_generator *this,Placed_flora_set *param_1,int param_2,rglMatrix_frame *param_3,
          rglVec3 *param_4,int param_5,bool param_6)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  
  iVar2 = *(int *)param_1;
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 <= iVar2) {
    return;
  }
  pvVar5 = *(void **)(param_1 + 8);
  if (pvVar5 == (void *)0x0) {
    if (0xb2000000000000 < (ulong)(long)iVar7) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar5 = operator_new__((long)iVar7 * 0xb8);
    *(void **)(param_1 + 8) = pvVar5;
  }
  fVar1 = *(float *)(this + 0xf921b0);
  piVar6 = (int *)((long)pvVar5 + (long)iVar2 * 0xb8);
  piVar6[0x2c] = 0;
  *piVar6 = param_2;
  fVar9 = *(float *)(param_3 + 0x30) / fVar1;
  if (fVar9 <= 0.0) {
    fVar9 = fVar9 - 0.9999999;
  }
  iVar2 = (int)fVar9;
  if (iVar2 < 0) {
    fVar9 = *(float *)(param_3 + 0x34);
    iVar2 = 0;
  }
  else {
    fVar9 = *(float *)(param_3 + 0x34);
    if (*(int *)(this + 0xb60) <= iVar2) {
      iVar2 = *(int *)(this + 0xb60) + -1;
    }
  }
  fVar9 = fVar9 / fVar1;
  if (fVar9 <= 0.0) {
    fVar9 = fVar9 - 0.9999999;
  }
  iVar7 = (int)fVar9;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if (*(int *)(this + 0xb64) <= iVar7) {
    iVar7 = *(int *)(this + 0xb64) + -1;
  }
  piVar6[1] = iVar2;
  piVar6[2] = iVar7;
  lVar8 = (long)param_2 * 0xb8 + flora_kinds;
  piVar6[3] = 0;
  iVar2 = *(int *)(lVar8 + 0xa0);
  *(bool *)(piVar6 + 0x2d) = param_6;
  uVar3 = *(undefined8 *)param_4;
  piVar6[0x19] = (iVar2 * 0x1e + param_5) % iVar2;
  uVar4 = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(piVar6 + 0x15) = uVar3;
  uVar3 = *(undefined8 *)param_3;
  *(undefined8 *)(piVar6 + 0x17) = uVar4;
  *(undefined8 *)(piVar6 + 5) = uVar3;
  *(undefined8 *)(piVar6 + 7) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(piVar6 + 9) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(piVar6 + 0xb) = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(piVar6 + 0xd) = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(piVar6 + 0xf) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(piVar6 + 0x11) = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(piVar6 + 0x13) = *(undefined8 *)(param_3 + 0x38);
  *(int *)param_1 = *(int *)param_1 + 1;
  return;
}

