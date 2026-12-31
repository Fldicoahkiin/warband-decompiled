// void std::vector<rglBone_body, std::allocator<rglBone_body>>::_M_emplace_back_aux<rglBone_body>(rglBone_body&&)  Linux 0xf29800

/* void std::vector<rglBone_body, std::allocator<rglBone_body>
   >::_M_emplace_back_aux<rglBone_body>(rglBone_body&&) */

void __thiscall
std::vector<rglBone_body,std::allocator<rglBone_body>>::_M_emplace_back_aux<rglBone_body>
          (vector<rglBone_body,std::allocator<rglBone_body>> *this,rglBone_body *param_1)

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
  lVar4 = lVar1 >> 4;
  if (lVar4 * -0x5555555555555555 == 0) {
    uVar7 = 0x30;
  }
  else {
    uVar7 = lVar4 * 0x5555555555555556;
    if ((uVar7 < (ulong)(lVar4 * -0x5555555555555555)) || (0x555555555555555 < uVar7)) {
      uVar7 = 0xfffffffffffffff0;
    }
    else {
      if (uVar7 == 0) {
        puVar8 = (undefined8 *)0x30;
        lVar4 = 0;
        puVar2 = (undefined8 *)0x0;
        goto LAB_00f2986c;
      }
      uVar7 = lVar4 << 5;
    }
  }
  puVar2 = ::operator_new(uVar7);
  puVar6 = *(undefined8 **)(this + 8);
  puVar5 = *(undefined8 **)this;
  lVar4 = uVar7 + (long)puVar2;
  puVar8 = puVar2 + 6;
  lVar1 = (long)puVar6 - (long)puVar5;
LAB_00f2986c:
  puVar3 = (undefined8 *)(lVar1 + (long)puVar2);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)param_1;
    puVar3[1] = *(undefined8 *)(param_1 + 8);
    puVar3[2] = *(undefined8 *)(param_1 + 0x10);
    puVar3[3] = *(undefined8 *)(param_1 + 0x18);
    puVar3[4] = *(undefined8 *)(param_1 + 0x20);
    puVar3[5] = *(undefined8 *)(param_1 + 0x28);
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
      }
      puVar3 = puVar3 + 6;
      puVar8 = puVar8 + 6;
    } while (puVar3 != puVar6);
    puVar8 = puVar2 + ((((ulong)((long)puVar3 - (long)(puVar5 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
                       0xfffffffffffffff) * 3 + 3) * 2 + 6;
  }
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar2;
  *(undefined8 **)(this + 8) = puVar8;
  *(long *)(this + 0x10) = lVar4;
  return;
}

