// __ZNSt6vectorI18Window_change_infoSaIS0_EE12emplace_backIIS0_EEEvDpOT_  Linux 0x105f840

/* void std::vector<Window_change_info, std::allocator<Window_change_info>
   >::emplace_back<Window_change_info>(Window_change_info&&) */

void __thiscall
std::vector<Window_change_info,std::allocator<Window_change_info>>::emplace_back<Window_change_info>
          (vector<Window_change_info,std::allocator<Window_change_info>> *this,
          Window_change_info *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  
  puVar6 = *(undefined8 **)(this + 8);
  if (puVar6 != *(undefined8 **)(this + 0x10)) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = *(undefined8 *)param_1;
    }
    *(undefined8 **)(this + 8) = puVar6 + 1;
    return;
  }
  uVar3 = (long)puVar6 - *(long *)this >> 3;
  if (uVar3 == 0) {
    uVar8 = 8;
  }
  else {
    uVar2 = uVar3 * 2;
    if ((uVar2 < uVar3) || (0x1fffffffffffffff < uVar2)) {
      uVar8 = 0xfffffffffffffff8;
    }
    else {
      uVar8 = 0;
      puVar4 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_0105f8a6;
      uVar8 = uVar3 << 4;
    }
  }
  puVar4 = ::operator_new(uVar8);
  puVar6 = *(undefined8 **)(this + 8);
LAB_0105f8a6:
  puVar1 = *(undefined8 **)this;
  puVar5 = (undefined8 *)(((long)puVar6 - (long)puVar1) + (long)puVar4);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = *(undefined8 *)param_1;
  }
  if (puVar6 == puVar1) {
    puVar6 = puVar4;
  }
  else {
    puVar5 = puVar1;
    puVar7 = puVar4;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = *puVar5;
      }
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (puVar6 != puVar5);
    puVar6 = (undefined8 *)
             ((long)puVar4 + ((long)puVar6 - (long)(puVar1 + 1) & 0xfffffffffffffff8U) + 8);
  }
  if (puVar1 != (undefined8 *)0x0) {
    ::operator_delete(puVar1);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar6 + 1;
  *(ulong *)(this + 0x10) = uVar8 + (long)puVar4;
  return;
}

