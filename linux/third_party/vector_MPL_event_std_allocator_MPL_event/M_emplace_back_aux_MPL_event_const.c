// void std::vector<MPL_event, std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event const&>(MPL_event const&)  Linux 0xe6a8f0

/* void std::vector<MPL_event, std::allocator<MPL_event> >::_M_emplace_back_aux<MPL_event
   const&>(MPL_event const&) */

void __thiscall
std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
          (vector<MPL_event,std::allocator<MPL_event>> *this,MPL_event *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  byte bVar12;
  
  bVar12 = 0;
  puVar8 = *(undefined8 **)(this + 8);
  puVar9 = *(undefined8 **)this;
  lVar5 = (long)puVar8 - (long)puVar9;
  lVar3 = lVar5 >> 3;
  if (lVar3 * -0xed7303b5cc0ed73 == 0) {
    uVar10 = 0x228;
  }
  else {
    uVar10 = lVar3 * -0x1dae6076b981dae6;
    if ((uVar10 < (ulong)(lVar3 * -0xed7303b5cc0ed73)) || (0x76b981dae6076b < uVar10)) {
      uVar10 = 0xfffffffffffffeb8;
    }
    else {
      if (uVar10 == 0) {
        puVar11 = (undefined8 *)0x228;
        lVar3 = 0;
        puVar1 = (undefined8 *)0x0;
        goto LAB_00e6a95f;
      }
      uVar10 = lVar3 * 0x10;
    }
  }
  puVar1 = ::operator_new(uVar10);
  puVar8 = *(undefined8 **)(this + 8);
  puVar9 = *(undefined8 **)this;
  puVar11 = puVar1 + 0x45;
  lVar3 = uVar10 + (long)puVar1;
  lVar5 = (long)puVar8 - (long)puVar9;
LAB_00e6a95f:
  if ((undefined8 *)(lVar5 + (long)puVar1) != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)(lVar5 + (long)puVar1);
    for (lVar2 = 0x45; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar6 = *(undefined8 *)param_1;
      param_1 = param_1 + (ulong)bVar12 * -0x10 + 8;
      puVar6 = puVar6 + (ulong)bVar12 * -2 + 1;
    }
  }
  if (puVar8 != puVar9) {
    puVar11 = puVar9;
    puVar6 = puVar1;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar4 = puVar11;
        puVar7 = puVar6;
        for (lVar5 = 0x45; lVar5 != 0; lVar5 = lVar5 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + (ulong)bVar12 * -2 + 1;
          puVar7 = puVar7 + (ulong)bVar12 * -2 + 1;
        }
      }
      puVar11 = puVar11 + 0x45;
      puVar6 = puVar6 + 0x45;
    } while (puVar11 != puVar8);
    puVar11 = puVar1 + ((((ulong)((long)puVar11 - (long)(puVar9 + 0x45)) >> 3) * 0x1128cfc4a33f128d
                        & 0x1fffffffffffffff) + 1) * 0x45 + 0x45;
  }
  if (puVar9 != (undefined8 *)0x0) {
    ::operator_delete(puVar9);
  }
  *(undefined8 **)this = puVar1;
  *(undefined8 **)(this + 8) = puVar11;
  *(long *)(this + 0x10) = lVar3;
  return;
}

