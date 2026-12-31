// void std::vector<rglAIque_element, std::allocator<rglAIque_element>>::_M_emplace_back_aux<rglAIque_element>(rglAIque_element&&)  Linux 0x10d6a50

/* void std::vector<rglAIque_element, std::allocator<rglAIque_element>
   >::_M_emplace_back_aux<rglAIque_element>(rglAIque_element&&) */

void __thiscall
std::vector<rglAIque_element,std::allocator<rglAIque_element>>::
_M_emplace_back_aux<rglAIque_element>
          (vector<rglAIque_element,std::allocator<rglAIque_element>> *this,rglAIque_element *param_1
          )

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar9 = *(undefined8 **)(this + 8);
  puVar8 = *(undefined8 **)this;
  lVar5 = (long)puVar9 - (long)puVar8;
  uVar3 = lVar5 >> 4;
  if (uVar3 == 0) {
    uVar3 = 0x10;
  }
  else {
    uVar2 = uVar3 * 2;
    if ((uVar2 < uVar3) || (0xfffffffffffffff < uVar2)) {
      uVar3 = 0xfffffffffffffff0;
    }
    else {
      if (uVar2 == 0) {
        puVar10 = (undefined8 *)0x10;
        lVar7 = 0;
        puVar4 = (undefined8 *)0x0;
        goto LAB_010d6ab2;
      }
      uVar3 = uVar3 << 5;
    }
  }
  puVar4 = ::operator_new(uVar3);
  puVar9 = *(undefined8 **)(this + 8);
  puVar8 = *(undefined8 **)this;
  puVar10 = puVar4 + 2;
  lVar7 = uVar3 + (long)puVar4;
  lVar5 = (long)puVar9 - (long)puVar8;
LAB_010d6ab2:
  puVar6 = (undefined8 *)(lVar5 + (long)puVar4);
  if (puVar6 != (undefined8 *)0x0) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    *puVar6 = *(undefined8 *)param_1;
    puVar6[1] = uVar1;
  }
  if (puVar9 != puVar8) {
    puVar10 = puVar4;
    puVar6 = puVar8;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar1 = puVar6[1];
        *puVar10 = *puVar6;
        puVar10[1] = uVar1;
      }
      puVar6 = puVar6 + 2;
      puVar10 = puVar10 + 2;
    } while (puVar6 != puVar9);
    puVar10 = (undefined8 *)
              ((long)puVar4 + ((long)puVar6 - (long)(puVar8 + 2) & 0xfffffffffffffff0U) + 0x20);
  }
  if (puVar8 != (undefined8 *)0x0) {
    ::operator_delete(puVar8);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar10;
  *(long *)(this + 0x10) = lVar7;
  return;
}

