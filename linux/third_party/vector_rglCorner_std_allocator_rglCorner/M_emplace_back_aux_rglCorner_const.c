// void std::vector<rglCorner, std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner const&>(rglCorner const&)  Linux 0xde3560

/* void std::vector<rglCorner, std::allocator<rglCorner> >::_M_emplace_back_aux<rglCorner
   const&>(rglCorner const&) */

void __thiscall
std::vector<rglCorner,std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner_const&>
          (vector<rglCorner,std::allocator<rglCorner>> *this,rglCorner *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  
  puVar5 = *(undefined8 **)this;
  puVar6 = *(undefined8 **)(this + 8);
  lVar1 = (long)puVar6 - (long)puVar5;
  lVar4 = lVar1 >> 3;
  if (lVar4 * -0x71c71c71c71c71c7 == 0) {
    uVar7 = 0x48;
  }
  else {
    uVar7 = lVar4 * 0x1c71c71c71c71c72;
    if ((uVar7 < (ulong)(lVar4 * -0x71c71c71c71c71c7)) || (0x38e38e38e38e38e < uVar7)) {
      uVar7 = 0xfffffffffffffff0;
    }
    else {
      if (uVar7 == 0) {
        puVar8 = (undefined8 *)0x48;
        lVar4 = 0;
        puVar2 = (undefined8 *)0x0;
        goto LAB_00de35cc;
      }
      uVar7 = lVar4 << 4;
    }
  }
  puVar2 = ::operator_new(uVar7);
  puVar6 = *(undefined8 **)(this + 8);
  puVar5 = *(undefined8 **)this;
  lVar4 = uVar7 + (long)puVar2;
  puVar8 = puVar2 + 9;
  lVar1 = (long)puVar6 - (long)puVar5;
LAB_00de35cc:
  puVar3 = (undefined8 *)(lVar1 + (long)puVar2);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)param_1;
    puVar3[1] = *(undefined8 *)(param_1 + 8);
    puVar3[2] = *(undefined8 *)(param_1 + 0x10);
    puVar3[3] = *(undefined8 *)(param_1 + 0x18);
    puVar3[4] = *(undefined8 *)(param_1 + 0x20);
    puVar3[5] = *(undefined8 *)(param_1 + 0x28);
    puVar3[6] = *(undefined8 *)(param_1 + 0x30);
    puVar3[7] = *(undefined8 *)(param_1 + 0x38);
    puVar3[8] = *(undefined8 *)(param_1 + 0x40);
  }
  if (puVar6 != puVar5) {
    puVar8 = puVar2;
    puVar3 = puVar5;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = *puVar3;
        puVar8[1] = puVar3[1];
        puVar8[2] = puVar3[2];
        puVar8[3] = puVar3[3];
        puVar8[4] = puVar3[4];
        puVar8[5] = puVar3[5];
        puVar8[6] = puVar3[6];
        puVar8[7] = puVar3[7];
        puVar8[8] = puVar3[8];
      }
      puVar3 = puVar3 + 9;
      puVar8 = puVar8 + 9;
    } while (puVar3 != puVar6);
    puVar8 = (undefined8 *)
             ((long)puVar2 + ((long)puVar3 - (long)(puVar5 + 9) & 0xfffffffffffffff8U) + 0x90);
  }
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar2;
  *(undefined8 **)(this + 8) = puVar8;
  *(long *)(this + 0x10) = lVar4;
  return;
}

