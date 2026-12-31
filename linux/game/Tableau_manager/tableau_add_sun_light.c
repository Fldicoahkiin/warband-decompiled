// Tableau_manager::tableau_add_sun_light(rglMatrix_frame const&, rglVec3 const&)  Linux 0x1057a50

/* Tableau_manager::tableau_add_sun_light(rglMatrix_frame const&, rglVec3 const&) */

void __thiscall
Tableau_manager::tableau_add_sun_light
          (Tableau_manager *this,rglMatrix_frame *param_1,rglVec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  void *__dest;
  long lVar12;
  void *__src;
  size_t __n;
  
  lVar4 = *(long *)(*(long *)(this + 0x18) + -8 +
                   (*(long *)(this + 0x20) - *(long *)(this + 0x18) >> 3) * 8);
  puVar10 = ::operator_new(0x7c);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar5 = *(undefined8 **)(lVar4 + 0x148);
  puVar6 = *(undefined8 **)(lVar4 + 0x150);
  puVar10[2] = 0;
  puVar10[3] = 0;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  puVar10[9] = 0;
  puVar10[10] = 0;
  puVar10[0xb] = 0;
  puVar10[0xd] = 0;
  puVar10[0xe] = 0;
  puVar10[0xf] = 0;
  puVar10[0x11] = 0;
  puVar10[0x12] = 0x3f800000;
  puVar10[0x13] = 0;
  puVar10[0x15] = 0;
  puVar10[0x16] = 0;
  puVar10[0x17] = 0x3f800000;
  puVar10[0x18] = 0;
  puVar10[0x19] = 0;
  puVar10[0x1a] = 0;
  puVar10[0x1b] = 0;
  puVar10[0x1c] = 0;
  puVar10[0x1d] = 0;
  puVar10[0x1e] = 0xffffffff;
  if (puVar5 == puVar6) {
    uVar11 = FUN_01029460(*(undefined8 *)(lVar4 + 0x140),puVar5,1);
    if (uVar11 == 0) {
      __dest = (void *)0x0;
      uVar11 = 0;
    }
    else {
      if (0x1fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      uVar11 = uVar11 << 3;
      __dest = ::operator_new(uVar11);
    }
    __src = *(void **)(lVar4 + 0x140);
    __n = *(long *)(lVar4 + 0x148) - (long)__src;
    if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
      *(undefined8 *)((long)__dest + __n) = puVar10;
      __src = *(void **)(lVar4 + 0x140);
      __n = *(long *)(lVar4 + 0x148) - (long)__src;
    }
    if ((long)__n >> 3 != 0) {
      __dest = memmove(__dest,__src,__n);
      __src = *(void **)(lVar4 + 0x140);
    }
    if (__src != (void *)0x0) {
      ::operator_delete(__src);
    }
    *(void **)(lVar4 + 0x140) = __dest;
    *(size_t *)(lVar4 + 0x148) = (long)__dest + __n + 8;
    *(ulong *)(lVar4 + 0x150) = uVar11 + (long)__dest;
  }
  else {
    lVar12 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = puVar10;
      lVar12 = *(long *)(lVar4 + 0x148);
    }
    *(long *)(lVar4 + 0x148) = lVar12 + 8;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  uVar8 = *(undefined8 *)param_2;
  fVar1 = *(float *)(param_1 + 0x38);
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar10 + 0x11) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(puVar10 + 0x13) = uVar7;
  *(undefined8 *)(puVar10 + 1) = uVar8;
  *(undefined8 *)(puVar10 + 3) = uVar9;
  *puVar10 = 2;
  *(undefined8 *)(puVar10 + 5) = uVar8;
  *(undefined8 *)(puVar10 + 7) = uVar9;
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x30);
  puVar10[0xb] = fVar1 - (float)puVar10[0x13] * 1000.0;
  puVar10[10] = fVar2 - (float)puVar10[0x12] * 1000.0;
  puVar10[9] = fVar3 - (float)puVar10[0x11] * 1000.0;
  return;
}

