// std::vector<rglBm_face, std::allocator<rglBm_face>>::operator=(std::vector<rglBm_face, std::allocator<rglBm_face>> const&)  Linux 0xe46ca0

/* std::vector<rglBm_face, std::allocator<rglBm_face>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglBm_face, std::allocator<rglBm_face> > const&) */

vector<rglBm_face,std::allocator<rglBm_face>> * __thiscall
std::vector<rglBm_face,std::allocator<rglBm_face>>::operator=
          (vector<rglBm_face,std::allocator<rglBm_face>> *this,vector *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar6 = *(undefined8 **)param_1;
  pvVar8 = *(void **)this;
  uVar10 = (long)puVar1 - (long)puVar6;
  uVar3 = (long)uVar10 >> 5;
  if ((ulong)(*(long *)(this + 0x10) - (long)pvVar8 >> 5) < uVar3) {
    puVar2 = (undefined8 *)0x0;
    puVar7 = puVar2;
    if (uVar3 != 0) {
      if (0x7ffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar2 = ::operator_new(uVar10);
      pvVar8 = *(void **)this;
      puVar7 = puVar2;
    }
    for (; puVar6 != puVar1; puVar6 = puVar6 + 4) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = *puVar6;
        puVar2[1] = puVar6[1];
        puVar2[2] = puVar6[2];
        puVar2[3] = puVar6[3];
      }
      puVar2 = puVar2 + 4;
    }
    if (pvVar8 != (void *)0x0) {
      ::operator_delete(pvVar8);
    }
    lVar9 = (long)puVar7 + uVar10;
    *(undefined8 **)this = puVar7;
    *(long *)(this + 0x10) = lVar9;
  }
  else {
    puVar2 = *(undefined8 **)(this + 8);
    lVar9 = (long)puVar2 - (long)pvVar8;
    if ((ulong)(lVar9 >> 5) < uVar3) {
      lVar4 = 0;
      puVar7 = (undefined8 *)((long)puVar6 + lVar9);
      if (0 < lVar9 >> 5) {
        do {
          *(undefined8 *)((long)pvVar8 + lVar4) = *(undefined8 *)((long)puVar6 + lVar4);
          *(undefined8 *)((long)pvVar8 + lVar4 + 8) = *(undefined8 *)((long)puVar6 + lVar4 + 8);
          *(undefined8 *)((long)pvVar8 + lVar4 + 0x10) =
               *(undefined8 *)((long)puVar6 + lVar4 + 0x10);
          *(undefined8 *)((long)pvVar8 + lVar4 + 0x18) =
               *(undefined8 *)((long)puVar6 + lVar4 + 0x18);
          lVar4 = lVar4 + 0x20;
        } while (lVar9 != lVar4);
      }
      for (; puVar7 != puVar1; puVar7 = puVar7 + 4) {
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = *puVar7;
          puVar2[1] = puVar7[1];
          puVar2[2] = puVar7[2];
          puVar2[3] = puVar7[3];
        }
        puVar2 = puVar2 + 4;
      }
    }
    else {
      uVar5 = 0;
      if (0 < (long)uVar3) {
        do {
          *(undefined8 *)((long)pvVar8 + uVar5) = *(undefined8 *)((long)puVar6 + uVar5);
          *(undefined8 *)((long)pvVar8 + uVar5 + 8) = *(undefined8 *)((long)puVar6 + uVar5 + 8);
          *(undefined8 *)((long)pvVar8 + uVar5 + 0x10) =
               *(undefined8 *)((long)puVar6 + uVar5 + 0x10);
          *(undefined8 *)((long)pvVar8 + uVar5 + 0x18) =
               *(undefined8 *)((long)puVar6 + uVar5 + 0x18);
          uVar5 = uVar5 + 0x20;
        } while (uVar5 != uVar10);
        *(ulong *)(this + 8) = (long)pvVar8 + uVar5;
        return this;
      }
    }
    lVar9 = (long)pvVar8 + uVar10;
  }
  *(long *)(this + 8) = lVar9;
  return this;
}

