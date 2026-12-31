// std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>>::operator=(std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>> const&)  Linux 0xde08c0

/* std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>
   > const&) */

vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> * __thiscall
std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
          (vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *this,vector *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar9 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)param_1;
  pvVar6 = *(void **)this;
  uVar8 = (long)puVar9 - (long)puVar5;
  uVar3 = ((long)uVar8 >> 2) * -0x3333333333333333;
  if ((ulong)((*(long *)(this + 0x10) - (long)pvVar6 >> 2) * -0x3333333333333333) < uVar3) {
    puVar2 = (undefined8 *)0x0;
    puVar10 = puVar2;
    if (uVar3 != 0) {
      if (0xccccccccccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar2 = ::operator_new(uVar8);
      pvVar6 = *(void **)this;
      puVar10 = puVar2;
    }
    for (; puVar5 != puVar9; puVar5 = (undefined8 *)((long)puVar5 + 0x14)) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[1];
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar5 + 2);
      }
      puVar2 = (undefined8 *)((long)puVar2 + 0x14);
    }
    if (pvVar6 != (void *)0x0) {
      ::operator_delete(pvVar6);
    }
    lVar4 = uVar8 + (long)puVar10;
    *(undefined8 **)this = puVar10;
    *(long *)(this + 0x10) = lVar4;
  }
  else {
    puVar2 = *(undefined8 **)(this + 8);
    lVar4 = (long)puVar2 - (long)pvVar6;
    uVar7 = (lVar4 >> 2) * -0x3333333333333333;
    if (uVar7 < uVar3) {
      if (0 < (long)uVar7) {
        lVar1 = 0;
        do {
          *(undefined8 *)((long)pvVar6 + lVar1) = *(undefined8 *)((long)puVar5 + lVar1);
          *(undefined8 *)((long)pvVar6 + lVar1 + 8) = *(undefined8 *)((long)puVar5 + lVar1 + 8);
          *(undefined4 *)((long)pvVar6 + lVar1 + 0x10) =
               *(undefined4 *)((long)puVar5 + lVar1 + 0x10);
          lVar1 = lVar1 + 0x14;
        } while (lVar4 != lVar1);
        puVar2 = *(undefined8 **)(this + 8);
        pvVar6 = *(void **)this;
        puVar9 = *(undefined8 **)(param_1 + 8);
        puVar5 = *(undefined8 **)param_1;
        lVar4 = (long)puVar2 - (long)pvVar6;
      }
      puVar5 = (undefined8 *)((long)puVar5 + lVar4);
      if (puVar5 != puVar9) {
        do {
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = *puVar5;
            puVar2[1] = puVar5[1];
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar5 + 2);
          }
          puVar5 = (undefined8 *)((long)puVar5 + 0x14);
          puVar2 = (undefined8 *)((long)puVar2 + 0x14);
        } while (puVar5 != puVar9);
        *(ulong *)(this + 8) = uVar8 + *(long *)this;
        return this;
      }
    }
    else {
      uVar7 = 0;
      if (0 < (long)uVar3) {
        do {
          *(undefined8 *)((long)pvVar6 + uVar7) = *(undefined8 *)((long)puVar5 + uVar7);
          *(undefined8 *)((long)pvVar6 + uVar7 + 8) = *(undefined8 *)((long)puVar5 + uVar7 + 8);
          *(undefined4 *)((long)pvVar6 + uVar7 + 0x10) =
               *(undefined4 *)((long)puVar5 + uVar7 + 0x10);
          uVar7 = uVar7 + 0x14;
        } while (uVar7 != uVar8);
        lVar4 = uVar7 + *(long *)this;
        goto LAB_00de0a02;
      }
    }
    lVar4 = uVar8 + (long)pvVar6;
  }
LAB_00de0a02:
  *(long *)(this + 8) = lVar4;
  return this;
}

