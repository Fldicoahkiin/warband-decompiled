// void std::vector<directx_thread_call, std::allocator<directx_thread_call>>::_M_emplace_back_aux<directx_thread_call>(directx_thread_call&&)  Linux 0xdf9c40

/* void std::vector<directx_thread_call, std::allocator<directx_thread_call>
   >::_M_emplace_back_aux<directx_thread_call>(directx_thread_call&&) */

void __thiscall
std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
_M_emplace_back_aux<directx_thread_call>
          (vector<directx_thread_call,std::allocator<directx_thread_call>> *this,
          directx_thread_call *param_1)

{
  rglString *this_00;
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  
  puVar6 = *(undefined4 **)(this + 8);
  puVar4 = *(undefined4 **)this;
  lVar8 = (long)puVar6 - (long)puVar4;
  lVar5 = lVar8 >> 3;
  if (lVar5 * -0x2c8590b21642c859 == 0) {
    uVar7 = 0xb8;
    uVar10 = 1;
  }
  else {
    uVar1 = lVar5 * -0x590b21642c8590b2;
    if (uVar1 < (ulong)(lVar5 * -0x2c8590b21642c859)) {
      uVar7 = 0xffffffffffffff70;
      uVar10 = 0x1642c8590b21642;
    }
    else {
      uVar7 = 0xffffffffffffff70;
      uVar10 = 0x1642c8590b21642;
      if (uVar1 < 0x1642c8590b21643) {
        if (uVar1 == 0) {
          uVar10 = 0;
          puVar3 = (undefined4 *)0x0;
          goto LAB_00df9cb4;
        }
        uVar7 = lVar5 * 0x10;
        uVar10 = uVar1;
      }
    }
  }
  puVar3 = ::operator_new(uVar7);
  puVar6 = *(undefined4 **)(this + 8);
  puVar4 = *(undefined4 **)this;
  lVar8 = (long)puVar6 - (long)puVar4;
LAB_00df9cb4:
  puVar9 = (undefined4 *)(lVar8 + (long)puVar3);
  if (puVar9 != (undefined4 *)0x0) {
    *puVar9 = *(undefined4 *)param_1;
                    /* try { // try from 00df9ccb to 00df9ccf has its CatchHandler @ 00df9e1d */
    rglString::rglString((rglString *)(puVar9 + 2),(rglString *)(param_1 + 8));
    puVar6 = *(undefined4 **)(this + 8);
    puVar9[0x28] = *(undefined4 *)(param_1 + 0xa0);
    *(undefined8 *)(puVar9 + 0x2a) = *(undefined8 *)(param_1 + 0xa8);
    puVar4 = *(undefined4 **)this;
    puVar9[0x2c] = *(undefined4 *)(param_1 + 0xb0);
  }
  if (puVar6 == puVar4) {
    puVar9 = puVar3 + 0x2e;
  }
  else {
    puVar2 = puVar3;
    do {
      puVar9 = puVar2;
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *puVar4;
                    /* try { // try from 00df9d23 to 00df9d27 has its CatchHandler @ 00df9e1b */
        rglString::rglString((rglString *)(puVar9 + 2),(rglString *)(puVar4 + 2));
        puVar9[0x28] = puVar4[0x28];
        *(undefined8 *)(puVar9 + 0x2a) = *(undefined8 *)(puVar4 + 0x2a);
        puVar9[0x2c] = puVar4[0x2c];
      }
      puVar4 = puVar4 + 0x2e;
      puVar2 = puVar9 + 0x2e;
    } while (puVar4 != puVar6);
    puVar6 = *(undefined4 **)(this + 8);
    puVar4 = *(undefined4 **)this;
    puVar9 = puVar9 + 0x5c;
    if (puVar6 != puVar4) {
      do {
        this_00 = (rglString *)(puVar4 + 2);
        puVar4 = puVar4 + 0x2e;
        rglString::~rglString(this_00);
      } while (puVar6 != puVar4);
      puVar6 = *(undefined4 **)this;
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    ::operator_delete(puVar6);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)(this + 8) = puVar9;
  *(undefined4 **)(this + 0x10) = puVar3 + uVar10 * 0x2e;
  return;
}

