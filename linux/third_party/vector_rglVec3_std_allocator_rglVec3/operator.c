// std::vector<rglVec3, std::allocator<rglVec3>>::operator=(std::vector<rglVec3, std::allocator<rglVec3>> const&)  Linux 0xe46b30

/* std::vector<rglVec3, std::allocator<rglVec3> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglVec3,
   std::allocator<rglVec3> > const&) */

vector<rglVec3,std::allocator<rglVec3>> * __thiscall
std::vector<rglVec3,std::allocator<rglVec3>>::operator=
          (vector<rglVec3,std::allocator<rglVec3>> *this,vector *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long lVar10;
  ulong uVar11;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar7 = *(undefined8 **)param_1;
  pvVar9 = *(void **)this;
  uVar11 = (long)puVar1 - (long)puVar7;
  uVar4 = (long)uVar11 >> 4;
  if ((ulong)(*(long *)(this + 0x10) - (long)pvVar9 >> 4) < uVar4) {
    puVar3 = (undefined8 *)0x0;
    puVar8 = puVar3;
    if (uVar4 != 0) {
      if (0xfffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar3 = ::operator_new(uVar11);
      pvVar9 = *(void **)this;
      puVar8 = puVar3;
    }
    for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
      if (puVar3 != (undefined8 *)0x0) {
        uVar2 = puVar7[1];
        *puVar3 = *puVar7;
        puVar3[1] = uVar2;
      }
      puVar3 = puVar3 + 2;
    }
    if (pvVar9 != (void *)0x0) {
      ::operator_delete(pvVar9);
    }
    lVar10 = (long)puVar8 + uVar11;
    *(undefined8 **)this = puVar8;
    *(long *)(this + 0x10) = lVar10;
  }
  else {
    puVar3 = *(undefined8 **)(this + 8);
    lVar10 = (long)puVar3 - (long)pvVar9;
    if ((ulong)(lVar10 >> 4) < uVar4) {
      lVar5 = 0;
      puVar8 = (undefined8 *)((long)puVar7 + lVar10);
      if (0 < lVar10 >> 4) {
        do {
          uVar2 = *(undefined8 *)((long)puVar7 + lVar5 + 8);
          *(undefined8 *)((long)pvVar9 + lVar5) = *(undefined8 *)((long)puVar7 + lVar5);
          *(undefined8 *)((long)pvVar9 + lVar5 + 8) = uVar2;
          lVar5 = lVar5 + 0x10;
        } while (lVar10 != lVar5);
      }
      for (; puVar8 != puVar1; puVar8 = puVar8 + 2) {
        if (puVar3 != (undefined8 *)0x0) {
          uVar2 = puVar8[1];
          *puVar3 = *puVar8;
          puVar3[1] = uVar2;
        }
        puVar3 = puVar3 + 2;
      }
    }
    else {
      uVar6 = 0;
      if (0 < (long)uVar4) {
        do {
          uVar2 = *(undefined8 *)((long)puVar7 + uVar6 + 8);
          *(undefined8 *)((long)pvVar9 + uVar6) = *(undefined8 *)((long)puVar7 + uVar6);
          *(undefined8 *)((long)pvVar9 + uVar6 + 8) = uVar2;
          uVar6 = uVar6 + 0x10;
        } while (uVar6 != uVar11);
        *(ulong *)(this + 8) = (long)pvVar9 + uVar6;
        return this;
      }
    }
    lVar10 = (long)pvVar9 + uVar11;
  }
  *(long *)(this + 8) = lVar10;
  return this;
}

