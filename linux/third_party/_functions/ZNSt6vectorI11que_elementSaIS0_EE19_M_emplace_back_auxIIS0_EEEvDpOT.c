// __ZNSt6vectorI11que_elementSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_  Linux 0xe7a0d0

/* void std::vector<que_element, std::allocator<que_element>
   >::_M_emplace_back_aux<que_element>(que_element&&) */

void __thiscall
std::vector<que_element,std::allocator<que_element>>::_M_emplace_back_aux<que_element>
          (vector<que_element,std::allocator<que_element>> *this,que_element *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  
  puVar6 = *(undefined8 **)this;
  puVar7 = *(undefined8 **)(this + 8);
  lVar3 = (long)puVar7 - (long)puVar6;
  lVar2 = lVar3 >> 2;
  if (lVar2 * -0x5555555555555555 == 0) {
    uVar8 = 0xc;
  }
  else {
    uVar8 = lVar2 * 0x5555555555555556;
    if ((uVar8 < (ulong)(lVar2 * -0x5555555555555555)) || (0x1555555555555555 < uVar8)) {
      uVar8 = 0xfffffffffffffffc;
    }
    else {
      if (uVar8 == 0) {
        lVar2 = 0xc;
        lVar9 = 0;
        puVar1 = (undefined8 *)0x0;
        goto LAB_00e7a13c;
      }
      uVar8 = lVar2 << 3;
    }
  }
  puVar1 = ::operator_new(uVar8);
  puVar7 = *(undefined8 **)(this + 8);
  puVar6 = *(undefined8 **)this;
  lVar2 = (long)puVar1 + 0xc;
  lVar9 = uVar8 + (long)puVar1;
  lVar3 = (long)puVar7 - (long)puVar6;
LAB_00e7a13c:
  puVar4 = (undefined8 *)(lVar3 + (long)puVar1);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = *(undefined8 *)param_1;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_1 + 8);
  }
  if (puVar7 != puVar6) {
    puVar4 = puVar1;
    puVar5 = puVar6;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar5;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
      }
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    } while (puVar5 != puVar7);
    lVar2 = (long)puVar1 + ((long)puVar5 - ((long)puVar6 + 0xc) & 0xfffffffffffffffcU) + 0x18;
  }
  if (puVar6 != (undefined8 *)0x0) {
    ::operator_delete(puVar6);
  }
  *(undefined8 **)this = puVar1;
  *(long *)(this + 8) = lVar2;
  *(long *)(this + 0x10) = lVar9;
  return;
}

