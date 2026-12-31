// __ZNSt6vectorI17rglAIque_element2SaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_  Linux 0x10d7330

/* void std::vector<rglAIque_element2, std::allocator<rglAIque_element2>
   >::_M_emplace_back_aux<rglAIque_element2>(rglAIque_element2&&) */

void __thiscall
std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>::
_M_emplace_back_aux<rglAIque_element2>
          (vector<rglAIque_element2,std::allocator<rglAIque_element2>> *this,
          rglAIque_element2 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  
  puVar5 = *(undefined8 **)this;
  puVar6 = *(undefined8 **)(this + 8);
  lVar3 = (long)puVar6 - (long)puVar5;
  lVar2 = lVar3 >> 3;
  if (lVar2 * -0x5555555555555555 == 0) {
    uVar7 = 0x18;
  }
  else {
    uVar7 = lVar2 * 0x5555555555555556;
    if ((uVar7 < (ulong)(lVar2 * -0x5555555555555555)) || (0xaaaaaaaaaaaaaaa < uVar7)) {
      uVar7 = 0xfffffffffffffff0;
    }
    else {
      if (uVar7 == 0) {
        puVar8 = (undefined8 *)0x18;
        lVar2 = 0;
        puVar1 = (undefined8 *)0x0;
        goto LAB_010d739c;
      }
      uVar7 = lVar2 << 4;
    }
  }
  puVar1 = ::operator_new(uVar7);
  puVar6 = *(undefined8 **)(this + 8);
  puVar5 = *(undefined8 **)this;
  puVar8 = puVar1 + 3;
  lVar2 = uVar7 + (long)puVar1;
  lVar3 = (long)puVar6 - (long)puVar5;
LAB_010d739c:
  puVar4 = (undefined8 *)(lVar3 + (long)puVar1);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = *(undefined8 *)param_1;
    puVar4[1] = *(undefined8 *)(param_1 + 8);
    puVar4[2] = *(undefined8 *)(param_1 + 0x10);
  }
  if (puVar6 != puVar5) {
    puVar8 = puVar1;
    puVar4 = puVar5;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = *puVar4;
        puVar8[1] = puVar4[1];
        puVar8[2] = puVar4[2];
      }
      puVar4 = puVar4 + 3;
      puVar8 = puVar8 + 3;
    } while (puVar4 != puVar6);
    puVar8 = (undefined8 *)
             ((long)puVar1 + ((long)puVar4 - (long)(puVar5 + 3) & 0xfffffffffffffff8U) + 0x30);
  }
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar1;
  *(undefined8 **)(this + 8) = puVar8;
  *(long *)(this + 0x10) = lVar2;
  return;
}

