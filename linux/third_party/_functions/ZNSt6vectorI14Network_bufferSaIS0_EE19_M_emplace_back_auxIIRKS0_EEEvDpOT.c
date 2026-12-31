// __ZNSt6vectorI14Network_bufferSaIS0_EE19_M_emplace_back_auxIIRKS0_EEEvDpOT_  Linux 0xe9d120

/* void std::vector<Network_buffer, std::allocator<Network_buffer>
   >::_M_emplace_back_aux<Network_buffer const&>(Network_buffer const&) */

void __thiscall
std::vector<Network_buffer,std::allocator<Network_buffer>>::
_M_emplace_back_aux<Network_buffer_const&>
          (vector<Network_buffer,std::allocator<Network_buffer>> *this,Network_buffer *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *__dest;
  void *pvVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  ulong local_48;
  
  puVar14 = *(undefined4 **)(this + 8);
  puVar8 = *(undefined4 **)this;
  lVar10 = (long)puVar14 - (long)puVar8;
  lVar9 = lVar10 >> 3;
  if (lVar9 * 0x70bf015390948f41 == 0) {
    uVar13 = 0x608;
    local_48 = 1;
  }
  else {
    local_48 = lVar9 * -0x1e81fd58ded6e17e;
    if (local_48 < (ulong)(lVar9 * 0x70bf015390948f41)) {
      uVar13 = 0xfffffffffffffca8;
      local_48 = 0x2a721291e81fd5;
    }
    else if (local_48 < 0x2a721291e81fd6) {
      if (local_48 == 0) {
        local_48 = 0;
        puVar6 = (undefined4 *)0x0;
        goto LAB_00e9d196;
      }
      uVar13 = lVar9 * 0x10;
    }
    else {
      uVar13 = 0xfffffffffffffca8;
      local_48 = 0x2a721291e81fd5;
    }
  }
  puVar6 = ::operator_new(uVar13);
  puVar14 = *(undefined4 **)(this + 8);
  puVar8 = *(undefined4 **)this;
  lVar10 = (long)puVar14 - (long)puVar8;
LAB_00e9d196:
  puVar11 = (undefined4 *)(lVar10 + (long)puVar6);
  if (puVar11 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = *(undefined8 *)(param_1 + 0x600);
    *puVar11 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 0x5fc);
    *(undefined8 *)(puVar11 + 0x180) = uVar1;
    puVar11[1] = iVar2;
    puVar11[0x17f] = uVar3;
    uVar4 = *(uint *)(param_1 + 0x5f8);
    puVar11[0x17e] = uVar4;
    iVar12 = (((int)uVar4 >> 3) + 1) - (uint)((uVar4 & 7) == 0);
    if (*(long *)(param_1 + 0x5e8) == 0) {
      *(undefined8 *)(puVar11 + 0x17a) = 0;
      pvVar7 = memcpy(puVar11 + 2,param_1 + 8,(long)iVar12);
      *(void **)(puVar11 + 0x17c) = pvVar7;
    }
    else {
                    /* try { // try from 00e9d1fe to 00e9d202 has its CatchHandler @ 00e9d3d6 */
      __dest = operator_new__((long)(iVar2 >> 3));
      pvVar7 = *(void **)(param_1 + 0x5e8);
      *(void **)(puVar11 + 0x17a) = __dest;
      pvVar7 = memcpy(__dest,pvVar7,(long)iVar12);
      puVar14 = *(undefined4 **)(this + 8);
      puVar8 = *(undefined4 **)this;
      *(void **)(puVar11 + 0x17c) = pvVar7;
    }
  }
  if (puVar14 == puVar8) {
    puVar11 = puVar6 + 0x182;
  }
  else {
    puVar5 = puVar6;
    do {
      puVar11 = puVar5;
      if (puVar11 != (undefined4 *)0x0) {
        uVar1 = *(undefined8 *)(puVar8 + 0x180);
        *puVar11 = *puVar8;
        iVar2 = puVar8[1];
        puVar11[1] = iVar2;
        puVar11[0x17f] = puVar8[0x17f];
        uVar4 = puVar8[0x17e];
        *(undefined8 *)(puVar11 + 0x180) = uVar1;
        puVar11[0x17e] = uVar4;
        iVar12 = (((int)uVar4 >> 3) + 1) - (uint)((uVar4 & 7) == 0);
        if (*(long *)(puVar8 + 0x17a) == 0) {
          *(undefined8 *)(puVar11 + 0x17a) = 0;
          pvVar7 = memcpy(puVar11 + 2,puVar8 + 2,(long)iVar12);
          *(void **)(puVar11 + 0x17c) = pvVar7;
        }
        else {
                    /* try { // try from 00e9d246 to 00e9d24a has its CatchHandler @ 00e9d3f7 */
          pvVar7 = operator_new__((long)(iVar2 >> 3));
          *(void **)(puVar11 + 0x17a) = pvVar7;
          pvVar7 = memcpy(pvVar7,*(void **)(puVar8 + 0x17a),(long)iVar12);
          *(void **)(puVar11 + 0x17c) = pvVar7;
        }
      }
      puVar8 = puVar8 + 0x182;
      puVar5 = puVar11 + 0x182;
    } while (puVar14 != puVar8);
    puVar14 = *(undefined4 **)(this + 8);
    puVar8 = *(undefined4 **)this;
    puVar11 = puVar11 + 0x304;
    if (puVar14 != puVar8) {
      do {
        if (*(void **)(puVar8 + 0x17a) != (void *)0x0) {
          ::operator_delete(*(void **)(puVar8 + 0x17a));
        }
        puVar8 = puVar8 + 0x182;
      } while (puVar14 != puVar8);
      puVar14 = *(undefined4 **)this;
    }
  }
  if (puVar14 != (undefined4 *)0x0) {
    ::operator_delete(puVar14);
  }
  *(undefined4 **)this = puVar6;
  *(undefined4 **)(this + 8) = puVar11;
  *(undefined4 **)(this + 0x10) = puVar6 + local_48 * 0x182;
  return;
}

